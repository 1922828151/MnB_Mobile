/*
 * func-name: sub_479F0
 * func-address: 0x479f0
 * export-type: decompile
 * callers: 0x4900c
 * callees: none
 */

int __fastcall sub_479F0(int a1, int a2, unsigned int *a3)
{
  int v3; // r3
  int v4; // r3
  int v5; // r0
  int v6; // r4
  unsigned int v7; // r3
  unsigned int v8; // r12

  v3 = *(_DWORD *)(a1 + 372);
  *a3 = 0;
  if ( *(_DWORD *)(v3 + 4 * a2) )
  {
    v4 = *(_DWORD *)(a1 + 356);
    v5 = 8;
    v6 = *(_DWORD *)(v4 + 4 * a2);
    while ( 1 )
    {
      v7 = *(_DWORD *)(v6 + v5);
      v8 = (v7 >> 1) & 0xFFFFFF;
      v5 += 4 + v8;
      if ( v7 >> 25 == 4 )
      {
        *a3 = v8 / 0x104;
        return 0;
      }
      if ( v7 >> 25 == 5 )
        break;
      if ( (v7 & 1) == 0 )
        return 0;
    }
    *a3 = v8 >> 2;
  }
  return 0;
}
