/*
 * func-name: sub_36D38
 * func-address: 0x36d38
 * export-type: decompile
 * callers: 0x36dec, 0x37bf8
 * callees: 0x3688c, 0xa87e0
 */

int __fastcall sub_36D38(int a1, int *a2, int a3)
{
  int result; // r0
  int v6; // r5
  int *v7; // r2
  int v8; // r12
  int v9; // r0
  bool v10; // zf

  if ( !a2 )
    return 37;
  v6 = a2[5];
  if ( v6 != a1 )
    return 40;
  v7 = (int *)a2[1];
  v8 = *a2;
  v9 = a2[8];
  a2[3] = -1;
  *v7 = v8;
  v10 = v9 == 0;
  result = *a2;
  *a2 = (int)a2;
  a2[2] = 0;
  *(_DWORD *)(result + 4) = v7;
  a2[1] = (int)a2;
  if ( v10 )
    result = sub_A87E0(_data_start[1], a2, "../src/fmod_soundi.cpp", 3218);
  if ( a3 )
    result = 0;
  *(_DWORD *)(v6 + 256) = *(_DWORD *)(a1 + 256) - 1;
  if ( !a3 )
  {
    sub_3688C(a1);
    return 0;
  }
  return result;
}
