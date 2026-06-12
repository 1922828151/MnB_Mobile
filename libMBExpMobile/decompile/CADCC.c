/*
 * func-name: _ZN15CD3DApplication7Create2EPv
 * func-address: 0xcadcc
 * export-type: decompile
 * callers: none
 * callees: 0xcae08, 0xcc8d0
 */

int __fastcall CD3DApplication::Create2(CD3DApplication *this, void *a2)
{
  CD3DApplication *v3; // r0

  DXUtil_Timer(1);
  v3 = (CD3DApplication *)(*(int (__fastcall **)(CD3DApplication *))(*(_DWORD *)this + 12))(this);
  CD3DApplication::Initialize3DEnvironment(v3);
  return 0;
}
