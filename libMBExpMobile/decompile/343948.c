/*
 * func-name: Curl_sendf
 * func-address: 0x343948
 * export-type: decompile
 * callers: 0x3485c0, 0x34f398
 * callees: 0x51c7c, 0x343618, 0x3436c0, 0x349be4
 */

int __fastcall Curl_sendf(int a1, int *a2, int a3, int a4)
{
  int v6; // r8
  int v7; // r6
  const char *v8; // r0
  size_t v9; // r4
  char *i; // r5
  int v11; // r3
  char *ptr; // [sp+Ch] [bp-3Ch]
  int v14[13]; // [sp+14h] [bp-34h] BYREF

  v14[11] = a3;
  v14[12] = a4;
  v6 = *a2;
  v7 = 27;
  v8 = (const char *)curl_mvaprintf(a3);
  ptr = (char *)v8;
  if ( v8 )
  {
    v14[0] = 0;
    v9 = strlen(v8);
    for ( i = ptr; ; i += v11 )
    {
      v7 = Curl_write((int)a2, a1, (int)i, v9, v14);
      if ( v7 )
        break;
      if ( *(_BYTE *)(v6 + 640) )
      {
        Curl_debug(v6, 4u, i, v14[0], (int)a2);
        v11 = v14[0];
        if ( v14[0] == v9 )
          break;
      }
      else
      {
        v11 = v14[0];
        if ( v14[0] == v9 )
          break;
      }
      v9 -= v11;
    }
    Curl_cfree(ptr);
  }
  return v7;
}
