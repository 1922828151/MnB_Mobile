/*
 * func-name: sub_6CB24
 * func-address: 0x6cb24
 * export-type: decompile
 * callers: 0x6cb78
 * callees: 0x122fc, 0x127f4
 */

int __fastcall sub_6CB24(_DWORD *a1, int a2, unsigned int a3, int a4)
{
  unsigned int v4; // r1

  v4 = a3;
  if ( a4 != 8 )
    v4 = *(_DWORD *)(a1[8] + 276)
       * ((unsigned int)(a3 * (unsigned __int64)*(unsigned int *)(a1[8] + 268) / *(unsigned int *)(a1[8] + 272))
        / *(_DWORD *)(a1[8] + 276));
  return sub_A483C(a1[68], v4 + a1[51], 0);
}
