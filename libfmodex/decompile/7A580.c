/*
 * func-name: sub_7A580
 * func-address: 0x7a580
 * export-type: decompile
 * callers: 0x7c4ac, 0x7c7f0
 * callees: none
 */

int __fastcall sub_7A580(int a1, _DWORD *a2, __int16 a3, __int16 a4)
{
  bool v4; // cc
  int v5; // r6
  _DWORD *v6; // r3
  int i; // r2
  int v8; // r12
  int v9; // r5
  int v10; // r5

  *(_WORD *)(a1 + 36) = a3;
  v4 = a3 <= a4;
  *(_WORD *)(a1 + 38) = a4;
  v5 = *(__int16 *)(a1 + 36);
  v6 = (_DWORD *)a1;
  if ( !v4 )
    *(_WORD *)(a1 + 38) = a3;
  for ( i = 0; i != 6; ++i )
  {
    if ( v5 > i )
    {
      v8 = *(__int16 *)(a1 + 38);
      v6[10] = *a2;
      v8 *= 4;
      v9 = *a2 + v8;
      *a2 = v9;
      v6[16] = v9;
      v10 = *a2 + v8;
      *a2 = v10;
      v6[22] = v10;
      *a2 += v8;
    }
    else
    {
      v6[10] = 0;
      v6[16] = 0;
      v6[22] = 0;
    }
    ++v6;
  }
  return 0;
}
