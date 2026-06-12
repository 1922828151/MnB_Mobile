/*
 * func-name: _ZN15CD3DApplication27Initialize3DEnvironment_ImpEv
 * func-address: 0xcb2d0
 * export-type: decompile
 * callers: 0x25a1a4
 * callees: none
 */

int __fastcall CD3DApplication::Initialize3DEnvironment_Imp(CD3DApplication *this)
{
  int result; // r0

  (*(void (__fastcall **)(CD3DApplication *))(*(_DWORD *)this + 16))(this);
  *((_BYTE *)this + 25) = 1;
  (*(void (__fastcall **)(CD3DApplication *))(*(_DWORD *)this + 20))(this);
  result = 0;
  *((_BYTE *)this + 26) = 1;
  return result;
}
