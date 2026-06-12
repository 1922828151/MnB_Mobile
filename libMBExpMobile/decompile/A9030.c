/*
 * func-name: _ZN5Agent19set_group_no_clientERKi
 * func-address: 0xa9030
 * export-type: decompile
 * callers: 0xc6864
 * callees: none
 */

int __fastcall Agent::set_group_no_client(int this, const int *a2)
{
  *(_DWORD *)(this + 1092) = *a2;
  return this;
}
