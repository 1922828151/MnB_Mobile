/*
 * func-name: sub_34F398
 * func-address: 0x34f398
 * export-type: decompile
 * callers: none
 * callees: 0x51058, 0x51c7c, 0x33d8dc, 0x33de80, 0x343618, 0x343948, 0x3439ec, 0x343a88, 0x348a74, 0x34a728
 */

int __fastcall sub_34F398(int *a1, _BYTE *a2)
{
  int v3; // r8
  int v4; // r10
  const char *v5; // r4
  char *v6; // r5
  size_t v7; // r0
  const char *v8; // r0
  const char *v9; // r0
  int v10; // r4
  signed int v11; // r6
  int v13; // r3
  size_t v14; // r0
  char *v15; // r11
  char *v16; // r5
  int v17; // [sp+10h] [bp-30h] BYREF
  size_t n; // [sp+14h] [bp-2Ch] BYREF

  v3 = a1[76];
  v4 = *a1;
  v5 = *(const char **)(*a1 + 34212);
  *a2 = 1;
  if ( strlen(v5) > 2 )
  {
    v6 = (char *)(v5 + 2);
    v7 = strlen(v5 + 2);
    if ( v7 )
    {
      v8 = &v5[v7];
      do
      {
        while ( v5[2] != 63 )
        {
          if ( ++v5 == v8 )
            goto LABEL_8;
        }
        *((_BYTE *)v5++ + 2) = 9;
      }
      while ( v5 != v8 );
    }
LABEL_8:
    v9 = curl_easy_unescape(v4, v6, 0, &v17);
    v10 = 27;
    v16 = (char *)v9;
    if ( !v9 )
      return v10;
    v14 = strlen(v9);
    v15 = v16;
  }
  else
  {
    v14 = 0;
    v15 = 0;
    v16 = "";
  }
  v11 = curlx_uztosz(v14);
  while ( 1 )
  {
    v10 = Curl_write((int)a1, v3, (int)v16, v11, (int *)&n);
    if ( v10 )
    {
      Curl_failf(v4, "Failed sending Gopher request");
      if ( !v15 )
        return v10;
      goto LABEL_16;
    }
    v10 = Curl_client_write((int)a1, 2, v16, n);
    if ( v10 )
    {
      if ( !v15 )
        return v10;
LABEL_16:
      free(v15);
      return v10;
    }
    v11 -= n;
    if ( v11 <= 0 )
      break;
    v16 += n;
    Curl_socket_ready(-1, v3, 100);
  }
  v13 = (int)v15;
  if ( v15 )
    free(v15);
  v10 = Curl_sendf(v3, a1, (int)"\r\n", v13);
  if ( v10 )
  {
    Curl_failf(v4, "Failed sending Gopher request");
  }
  else
  {
    v10 = Curl_client_write((int)a1, 2, "\r\n", 2u);
    if ( !v10 )
      Curl_setup_transfer(a1, 0, -1, 0, v4 + 56, -1, 0);
  }
  return v10;
}
