/*
 * func-name: sub_B1208
 * func-address: 0xb1208
 * export-type: decompile
 * callers: 0xb5af8
 * callees: none
 */

int __fastcall sub_B1208(_DWORD *a1)
{
  unsigned int v1; // r4
  unsigned int v2; // r3
  unsigned int v3; // r2
  int v4; // r12

  v1 = a1[5];
  if ( v1 && (v2 = a1[7], v1 > v2) )
  {
    v3 = a1[6];
    do
    {
      v4 = *(_DWORD *)(*a1 + 4 * a1[4]) >> (24 - v2);
      v2 += 8;
      v3 = dword_F949C[(unsigned __int8)v4 ^ (v3 >> 8)] ^ (unsigned __int16)((_WORD)v3 << 8);
    }
    while ( v1 > v2 );
    a1[7] = v2;
    a1[6] = v3;
  }
  else
  {
    return (unsigned __int16)a1[6];
  }
  return (unsigned __int16)v3;
}
