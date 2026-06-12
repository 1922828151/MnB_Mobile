/*
 * func-name: sub_338EF8
 * func-address: 0x338ef8
 * export-type: decompile
 * callers: 0x338470
 * callees: 0x5104c, 0x514d8, 0x51760, 0x518e0
 */

ssize_t __fastcall sub_338EF8(int a1)
{
  int v1; // r5
  int v2; // r0
  ssize_t result; // r0
  int *v4; // r0
  char buf; // [sp+7h] [bp-11h] BYREF

  v1 = *(_DWORD *)(a1 + 28);
  _android_log_print();
  v2 = *(_DWORD *)(v1 + 80);
  buf = 9;
  result = write(v2, &buf, 1u);
  if ( result != 1 )
  {
    v4 = (int *)_errno();
    strerror(*v4);
    return _android_log_print();
  }
  return result;
}
