/*
 * func-name: sub_3541C0
 * func-address: 0x3541c0
 * export-type: decompile
 * callers: none
 * callees: 0x351aa0, 0x383c60
 */

void __noreturn sub_3541C0()
{
  int v0; // r4
  int v1; // r5

  *(_DWORD *)(v1 + 4) = *(_DWORD *)(v0 + 3356) + 8;
  sub_383C60(v1 + 4);
  _cxa_end_cleanup();
}
