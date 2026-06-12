/*
 * func-name: _ZN9rglEntity10set_shadowEi
 * func-address: 0x1d9760
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglEntity::set_shadow(int this, int a2)
{
  *(_DWORD *)(this + 296) = *(_DWORD *)(this + 296) & 0xFFFFFFFC | a2;
  return this;
}
