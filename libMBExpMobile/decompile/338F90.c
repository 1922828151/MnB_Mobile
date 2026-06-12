/*
 * func-name: sub_338F90
 * func-address: 0x338f90
 * export-type: decompile
 * callers: 0x338470
 * callees: 0x5104c, 0x514d8, 0x51760, 0x518e0
 */

ssize_t __fastcall sub_338F90(int a1, int a2)
{
  char v4; // r1
  int v5; // r0
  ssize_t result; // r0
  int *v7; // r0
  char buf; // [sp+7h] [bp-11h] BYREF

  _android_log_print();
  v4 = 7;
  if ( a2 )
    v4 = 6;
  v5 = *(_DWORD *)(*(_DWORD *)(a1 + 28) + 80);
  buf = v4;
  result = write(v5, &buf, 1u);
  if ( result != 1 )
  {
    v7 = (int *)_errno();
    strerror(*v7);
    return _android_log_print();
  }
  return result;
}
