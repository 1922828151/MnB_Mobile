/*
 * func-name: sub_339094
 * func-address: 0x339094
 * export-type: decompile
 * callers: 0x338470
 * callees: 0x5104c, 0x514d8, 0x51760, 0x518e0
 */

ssize_t __fastcall sub_339094(int a1)
{
  int v2; // r0
  ssize_t result; // r0
  int *v4; // r0
  char buf; // [sp+7h] [bp-11h] BYREF

  _android_log_print();
  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 28) + 80);
  buf = 3;
  result = write(v2, &buf, 1u);
  if ( result != 1 )
  {
    v4 = (int *)_errno();
    strerror(*v4);
    return _android_log_print();
  }
  return result;
}
