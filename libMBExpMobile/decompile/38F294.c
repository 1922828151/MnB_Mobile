/*
 * func-name: sub_38F294
 * func-address: 0x38f294
 * export-type: decompile
 * callers: 0x38f2b4
 * callees: 0x351aa0
 */

void __noreturn sub_38F294()
{
  _DWORD *v0; // r4
  int v1; // r5
  int v2; // r3

  v2 = *(_DWORD *)(v1 + 4);
  *v0 = v2;
  *(_DWORD *)((char *)v0 + *(_DWORD *)(v2 - 12)) = *(_DWORD *)(v1 + 8);
  v0[1] = 0;
  _cxa_end_cleanup();
}
