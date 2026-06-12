/*
 * func-name: sub_B74C0
 * func-address: 0xb74c0
 * export-type: decompile
 * callers: 0xb7508, 0xb8dac
 * callees: 0xb11d8
 */

bool __fastcall sub_B74C0(int a1)
{
  int v1; // r3
  int v3; // r0
  int v4; // r2
  _BOOL4 result; // r0

  v1 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(v1 + 3616) = 0;
  *(_QWORD *)(v1 + 240) = 0;
  v3 = sub_B11D8(*(_DWORD **)(v1 + 60));
  if ( v3 )
    v4 = 2;
  else
    v4 = 8;
  result = v3 != 0;
  **(_DWORD **)a1 = v4;
  return result;
}
