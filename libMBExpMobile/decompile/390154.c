/*
 * func-name: sub_390154
 * func-address: 0x390154
 * export-type: decompile
 * callers: none
 * callees: 0x351aa0
 */

void __noreturn sub_390154()
{
  _DWORD *v0; // r4
  int v1; // r5
  int v2; // r3

  v2 = *(_DWORD *)(v1 + 8);
  *v0 = v2;
  *(_DWORD *)((char *)v0 + *(_DWORD *)(v2 - 12)) = *(_DWORD *)(v1 + 12);
  v0[1] = 0;
  _cxa_end_cleanup();
}
