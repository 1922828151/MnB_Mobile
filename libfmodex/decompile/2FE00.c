/*
 * func-name: sub_2FE00
 * func-address: 0x2fe00
 * export-type: decompile
 * callers: 0x300dc
 * callees: none
 */

int __fastcall sub_2FE00(int a1, int a2, int a3, int a4)
{
  int v4; // r8
  unsigned __int8 *v5; // r1
  unsigned __int8 *v6; // r1
  int v7; // r8
  int v8; // r0
  int v10; // r5
  int v11; // r6
  int v12; // r4
  int v13; // r12
  int v14; // r12

  v4 = *(_DWORD *)(a1 + 44);
  if ( v4 == 1 )
    return 0;
  v5 = *(unsigned __int8 **)(a1 + 40);
  if ( (*v5 | (v5[1] << 8) | (v5[2] << 16) | (v5[3] << 24)) != a3
    || (v5[4] | (v5[5] << 8) | (v5[6] << 16) | (v5[7] << 24)) != a4 )
  {
    v6 = v5 + 61;
    v7 = v4 - 2;
    v8 = 0;
    while ( v8++ != v7 )
    {
      v10 = v6[6];
      v11 = *v6 | (v6[1] << 8) | (v6[2] << 16) | (v6[3] << 24);
      v12 = v6[7];
      v13 = v6[4] | (v6[5] << 8);
      v6 += 61;
      v14 = v13 | (v10 << 16) | (v12 << 24);
      if ( v11 == a3 && v14 == a4 )
        return 1;
    }
    return 0;
  }
  return 1;
}
