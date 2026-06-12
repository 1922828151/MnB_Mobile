/*
 * func-name: sub_95118
 * func-address: 0x95118
 * export-type: decompile
 * callers: none
 * callees: 0x989a4
 */

int __fastcall sub_95118(_DWORD *a1, int a2)
{
  int result; // r0
  int v5; // r2
  int v6; // r3
  int v7; // r1
  int v8; // r12

  result = sub_989A4();
  if ( !result )
  {
    v5 = *(_DWORD *)(a2 + 128);
    v6 = -1;
    v7 = a1[5];
    a1[79] = 0;
    a1[78] = 0;
    v8 = *(_DWORD *)(v7 + 1372);
    a1[68] = -1;
    a1[74] = -1;
    a1[88] = -1;
    if ( !v5 )
      v6 = *(_DWORD *)(v7 + 1948);
    a1[21] = v8;
    if ( v5 )
      a1[89] = v5;
    else
      a1[89] = v6;
  }
  return result;
}
