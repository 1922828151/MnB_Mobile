/*
 * func-name: _ZN15CD3DApplication13ForceWindowedEv
 * func-address: 0xcb628
 * export-type: decompile
 * callers: none
 * callees: 0xcae08, 0xcb30c
 */

int __fastcall CD3DApplication::ForceWindowed(CD3DApplication *this)
{
  CD3DApplication *v2; // r0

  if ( !*((_BYTE *)this + 20) )
  {
    *((_BYTE *)this + 20) = 1;
    (*(void (__fastcall **)(CD3DApplication *, int))(*(_DWORD *)this + 64))(this, 1);
    v2 = (CD3DApplication *)CD3DApplication::Cleanup3DEnvironment(this);
    CD3DApplication::Initialize3DEnvironment(v2);
    (*(void (__fastcall **)(CD3DApplication *, _DWORD))(*(_DWORD *)this + 64))(this, 0);
  }
  return 0;
}
