/*
 * func-name: sub_38CE28
 * func-address: 0x38ce28
 * export-type: decompile
 * callers: 0x38ce40
 * callees: 0x351aa0
 */

void __noreturn sub_38CE28()
{
  _DWORD *v0; // r4
  int v1; // r5
  int v2; // r3

  v2 = *(_DWORD *)(v1 + 4);
  *v0 = v2;
  *(_DWORD *)((char *)v0 + *(_DWORD *)(v2 - 12)) = *(_DWORD *)(v1 + 8);
  _cxa_end_cleanup();
}
