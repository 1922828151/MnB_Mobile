/*
 * func-name: sub_350744
 * func-address: 0x350744
 * export-type: decompile
 * callers: 0x3507c4
 * callees: 0x33de5c
 */

int __fastcall sub_350744(_BYTE *a1, int a2)
{
  unsigned int v3; // r4
  int i; // r7
  int v5; // r6
  const char *v6; // r3
  const char *j; // r3
  int result; // r0

  v3 = 0;
  for ( i = 0; i != 4; ++i )
  {
    v5 = *(unsigned __int8 *)(a2 + i);
    v6 = 0;
    if ( v5 == 65 )
    {
LABEL_13:
      v3 = (unsigned int)&v6[64 * v3];
    }
    else
    {
      for ( j = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"; j[1]; ++j )
      {
        if ( *((unsigned __int8 *)j + 1) == v5 )
        {
          v6 = &j[1 - (_DWORD)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"];
          goto LABEL_13;
        }
      }
      v6 = &j[1 - (_DWORD)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"];
      if ( !*(_BYTE *)(a2 + i) )
        goto LABEL_13;
      if ( v5 == 61 )
        v3 <<= 6;
    }
  }
  a1[2] = curlx_ultouc(v3);
  a1[1] = curlx_ultouc(v3 >> 8);
  result = curlx_ultouc(HIWORD(v3));
  *a1 = result;
  return result;
}
