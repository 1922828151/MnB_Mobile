/*
 * func-name: _ZN14Server_network13add_auth_codeERKi
 * func-address: 0x22bf64
 * export-type: decompile
 * callers: 0x1426f0
 * callees: none
 */

int __fastcall Server_network::add_auth_code(int this, const int *a2)
{
  int v2; // r2
  int v3; // r1

  *(_DWORD *)(this + 4 * *(_DWORD *)(this + 92) + 52) = *a2;
  v2 = *(_DWORD *)(this + 92);
  v3 = v2 + 1;
  if ( v2 > 8 )
    v3 = 0;
  *(_DWORD *)(this + 92) = v3;
  return this;
}
