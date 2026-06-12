/*
 * func-name: _ZN15CD3DApplicationC2Ev
 * func-address: 0xcacdc
 * export-type: decompile
 * callers: 0x54060, 0x24eb5c
 * callees: 0xcc88c
 */

void __fastcall CD3DApplication::CD3DApplication(CD3DApplication *this)
{
  *(_DWORD *)this = &off_3D1C58;
  dword_3D95C8 = (int)this;
  *((_BYTE *)this + 13) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 20) = 1;
  *((_BYTE *)this + 12) = 0;
  *((_BYTE *)this + 26) = 0;
  *((_BYTE *)this + 25) = 0;
  *((_BYTE *)this + 22) = 0;
  *((_BYTE *)this + 21) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_BYTE *)this + 23) = 0;
  *((_BYTE *)this + 27) = 1;
  *((_BYTE *)this + 28) = 0;
  *((_BYTE *)this + 142) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 50) = 0;
  *((_BYTE *)this + 46) = 0;
  *((_BYTE *)this + 49) = 0;
  *((_BYTE *)this + 52) = 0;
  *((_BYTE *)this + 51) = 0;
  *((_BYTE *)this + 45) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_BYTE *)this + 47) = 0;
  *((_DWORD *)this + 60) = 400;
  *((_DWORD *)this + 61) = 300;
  *((_BYTE *)this + 249) = 0;
  DXUtil_Timer_Init();
  (*(void (__fastcall **)(CD3DApplication *, int))(*(_DWORD *)this + 64))(this, 1);
  *((_BYTE *)this + 248) = 1;
}
