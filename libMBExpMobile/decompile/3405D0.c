/*
 * func-name: sub_3405D0
 * func-address: 0x3405d0
 * export-type: decompile
 * callers: 0x340754, 0x3412f4
 * callees: 0x51c7c, 0x343dd8, 0x34aefc
 */

int __fastcall sub_3405D0(int *a1)
{
  int v1; // r4
  int v3; // r2
  int v4; // r3
  __int64 v5; // r6
  int v6; // r1
  int v8; // r3
  int v9; // r2
  const char *v10; // r0
  __int64 v11; // [sp+0h] [bp-20h]

  v1 = *a1;
  v3 = *(_DWORD *)(*a1 + 34244);
  if ( !v3 )
    return 0;
  v4 = *(_DWORD *)(v1 + 492);
  if ( v4 == 1 || v4 == 5 )
    return 0;
  v5 = *(_QWORD *)(v3 + 40);
  if ( *((_BYTE *)a1 + 419) )
  {
    v11 = 0;
    v6 = 0;
    goto LABEL_6;
  }
  switch ( v4 )
  {
    case 3:
      v11 = *(_QWORD *)(v3 + 8);
      LOBYTE(v6) = 0;
      if ( (_DWORD)v11 == -1 )
        goto LABEL_33;
      goto LABEL_26;
    case 4:
      v11 = *(_QWORD *)(v1 + 400);
      LOBYTE(v6) = 0;
      if ( (_DWORD)v11 == -1 )
      {
LABEL_33:
        if ( HIDWORD(v11) == -1 )
          LOBYTE(v6) = 1;
      }
LABEL_26:
      v6 = (unsigned __int8)v6;
      break;
    case 2:
      v11 = *(_QWORD *)(v1 + 280);
      if ( v11 == -1 )
      {
        v10 = *(const char **)(v1 + 272);
        v6 = 1;
        if ( v10 )
        {
          v11 = strlen(v10);
          v6 = 0;
        }
      }
      else
      {
        v6 = 0;
      }
      break;
    default:
      v6 = 1;
      v11 = -1;
      break;
  }
LABEL_6:
  *((_BYTE *)a1 + 420) = 0;
  if ( v11 > v5 || v6 )
  {
    v8 = *(_DWORD *)(v1 + 34120);
    if ( v8 == 8 || (v9 = *(_DWORD *)(v1 + 34104), v9 == 8) || v8 == 32 || v9 == 32 )
    {
      if ( v11 - v5 <= 1999 || a1[140] )
      {
        if ( *((_BYTE *)a1 + 419) )
          return 0;
        *((_BYTE *)a1 + 420) = 1;
        Curl_infof(v1, "Rewind stream after send\n");
        return 0;
      }
      if ( *((_BYTE *)a1 + 404) )
        return 0;
      Curl_infof(v1, "NTLM send, close instead of sending %lld bytes\n", v11 - v5);
    }
    *((_BYTE *)a1 + 404) = 1;
    *(_DWORD *)(v1 + 24) = 0;
    *(_DWORD *)(v1 + 28) = 0;
  }
  if ( !v5 )
    return 0;
  return Curl_readrewind(a1);
}
