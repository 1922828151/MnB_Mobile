/*
 * func-name: sub_5165C
 * func-address: 0x5165c
 * export-type: decompile
 * callers: 0x516b8
 * callees: none
 */

int __fastcall sub_5165C(int a1, int a2)
{
  unsigned int *v2; // r12
  int v3; // r0
  int v4; // r2
  unsigned int v5; // r3
  unsigned int v6; // r4

  *(_DWORD *)(a1 + 8) = a1 + 56;
  v2 = (unsigned int *)(a1 + 56 + 4 * a2);
  *(_DWORD *)(a1 + 4) = v2;
  if ( a2 > 0 )
  {
    v3 = a1 + 52;
    v4 = 0;
    v5 = ((unsigned int)&v2[a2 + 3] + 3) & 0xFFFFFFF0;
    do
    {
      ++v4;
      *(_DWORD *)(v3 + 4) = v5;
      v3 += 4;
      v6 = v5 + 2048;
      v5 += 6144;
      *v2++ = v6;
    }
    while ( v4 != a2 );
  }
  return 0;
}
