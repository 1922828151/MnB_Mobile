/*
 * func-name: sub_345510
 * func-address: 0x345510
 * export-type: decompile
 * callers: 0x3454b4, 0x345e18
 * callees: none
 */

int sub_345510()
{
  int v0; // r4
  int v1; // r8
  int v2; // r9
  int v3; // r0

  if ( *(_DWORD *)(v0 + 1000) )
  {
    (**(void (***)(void))(v1 + v2))();
    *(_DWORD *)(v0 + 1000) = 0;
  }
  v3 = (**(int (__fastcall ***)(int))(v1 + v2))(v0);
  return sub_345534(v3);
}
