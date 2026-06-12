/*
 * func-name: sub_339810
 * func-address: 0x339810
 * export-type: decompile
 * callers: 0x339874
 * callees: 0x5104c, 0x514d8, 0x51760, 0x518e0
 */

ssize_t __fastcall sub_339810(int a1, char a2)
{
  ssize_t result; // r0
  int *v3; // r0
  char buf; // [sp+7h] [bp-9h] BYREF

  buf = a2;
  result = write(a1, &buf, 1u);
  if ( result != 1 )
  {
    v3 = (int *)_errno();
    strerror(*v3);
    return _android_log_print();
  }
  return result;
}
