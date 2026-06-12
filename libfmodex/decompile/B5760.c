/*
 * func-name: sub_B5760
 * func-address: 0xb5760
 * export-type: decompile
 * callers: 0xb7610, 0xb7a08
 * callees: 0x12938
 */

void *__fastcall sub_B5760(int *a1)
{
  _DWORD *v1; // r3
  void *result; // r0
  int v4; // r2
  int v5; // r3

  v1 = (_DWORD *)a1[1];
  *v1 = 0;
  v1[1] = 0;
  v1[2] = 0;
  v1[3] = 0;
  v1[4] = 0;
  v1[5] = 0;
  v1[6] = 0;
  v1[7] = 0;
  v1[13] = 0;
  result = memset(v1 + 152, 0, 0x200u);
  v4 = *a1;
  v5 = a1[1];
  *(_DWORD *)(v5 + 1124) = 0;
  *(_DWORD *)(v5 + 608) = 1;
  *(_DWORD *)(v4 + 24) = 0;
  return result;
}
