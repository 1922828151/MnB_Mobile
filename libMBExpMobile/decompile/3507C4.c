/*
 * func-name: Curl_base64_decode
 * func-address: 0x3507c4
 * export-type: decompile
 * callers: none
 * callees: 0x350744
 */

int __fastcall Curl_base64_decode(_BYTE *a1, char **a2, int *a3)
{
  unsigned int v3; // r3
  int v5; // r2
  int v6; // r5
  unsigned int v8; // r2
  int v9; // r11
  unsigned int v10; // r2
  unsigned int v11; // r9
  int result; // r0
  int v13; // r7
  char *v14; // r8
  char *v15; // r7
  char *v16; // r4
  int v17; // r6
  char *v18; // r0
  int v19; // r3
  int v20; // [sp+4h] [bp-34h]
  _BYTE v21[44]; // [sp+Ch] [bp-2Ch] BYREF

  v3 = 0;
  *a2 = 0;
  *a3 = 0;
  v5 = (unsigned __int8)*a1;
  v6 = (int)a1;
  if ( !*a1 || v5 == 61 )
  {
    v3 = 0;
  }
  else
  {
    while ( 1 )
    {
      v5 = (unsigned __int8)a1[++v3];
      if ( !a1[v3] )
        break;
      if ( v5 == 61 )
        goto LABEL_10;
    }
  }
  if ( v5 == 61 )
  {
LABEL_10:
    v8 = v3 + 1;
    v9 = 1;
    if ( a1[v3 + 1] == 61 )
    {
      v8 = v3 + 2;
      v9 = 2;
    }
  }
  else
  {
    v8 = v3;
    v9 = 0;
  }
  v10 = v8 >> 2;
  v11 = v10;
  result = 0;
  if ( v10 )
  {
    v13 = 3 * v10;
    v20 = 3 * v10 - v9;
    v14 = (char *)Curl_cmalloc(v20 + 4);
    result = 27;
    if ( v14 )
    {
      *a2 = v14;
      if ( v11 != 1 )
      {
        v15 = &v14[v13 - 3];
        v16 = v14;
        v17 = v6;
        do
        {
          v18 = v16;
          v16 += 3;
          sub_350744(v18, v17);
          v17 += 4;
        }
        while ( v16 != v15 );
        v14 += 3 * v11 - 3;
        v6 += 4 * (v11 - 1);
      }
      sub_350744(v21, v6);
      v19 = 0;
      do
      {
        v14[v19] = v21[v19];
        ++v19;
      }
      while ( v19 != 3 - v9 );
      v14[v19] = 0;
      result = 0;
      *a3 = v20;
    }
  }
  return result;
}
