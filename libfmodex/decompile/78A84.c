/*
 * func-name: sub_78A84
 * func-address: 0x78a84
 * export-type: decompile
 * callers: 0x78b10
 * callees: 0xa59a4
 */

int __fastcall sub_78A84(_DWORD *a1, int a2, int a3)
{
  _DWORD *v3; // r4
  int v5; // r3
  int result; // r0
  int v7; // r3

  v3 = *(_DWORD **)(*(_DWORD *)(a2 + 132) + 4 * a3);
  v5 = v3[16];
  if ( !v5 )
  {
    v5 = *(_DWORD *)(v3[37] + 64);
    if ( !v5 )
      return 33;
  }
  if ( !*(_DWORD *)(a1[309] + 32) )
    return 33;
  if ( (v3[7] & 0x200) == 0 )
    return 25;
  (*(void (__fastcall **)(int, _DWORD))(v5 + 116))(v5 + 28, v3[38]);
  sub_A59A4(a1 + 113, a1[5], v3[11], 0);
  v7 = v3[86];
  result = 0;
  a1[226] = 0;
  a1[227] = v7;
  return result;
}
