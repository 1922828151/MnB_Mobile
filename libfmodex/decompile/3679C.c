/*
 * func-name: sub_3679C
 * func-address: 0x3679c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3679C(int a1, float a2)
{
  int v2; // r0
  float v3; // s15
  int (__fastcall *v4)(int, int); // r3
  int v5; // r0
  int v6; // r1

  v2 = *(_DWORD *)(a1 + 64);
  v3 = a2;
  if ( !v2 )
    return 25;
  v4 = *(int (__fastcall **)(int, int))(v2 + 188);
  if ( !v4 )
    return 25;
  v5 = v2 + 28;
  if ( a2 < 0.01 )
    v3 = 0.01;
  if ( v3 <= 100.0 )
    v6 = LODWORD(v3);
  else
    v6 = 1120403456;
  return v4(v5, v6);
}
