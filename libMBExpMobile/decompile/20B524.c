/*
 * func-name: _ZN16rglSound_manager5resetEv
 * func-address: 0x20b524
 * export-type: decompile
 * callers: 0x2505ac
 * callees: none
 */

int __fastcall rglSound_manager::reset(int this)
{
  int v1; // r3
  int v2; // r2
  int v3; // r4

  *(_DWORD *)(this + 4056) = 0;
  *(_BYTE *)(this + 4140) = 0;
  *(_DWORD *)(this + 4064) = 0;
  v1 = 914;
  *(_DWORD *)(this + 4160) = -1;
  *(_BYTE *)(this + 4168) = 0;
  *(_DWORD *)(this + 4060) = 0;
  *(_BYTE *)(this + 4141) = 0;
  *(_DWORD *)(this + 4068) = 0;
  *(_DWORD *)(this + 4164) = -1;
  *(_BYTE *)(this + 4169) = 0;
  *(_DWORD *)(this + 28) = 0;
  *(_DWORD *)(this + 4172) = 0;
  *(_BYTE *)(this + 4208) = 0;
  v2 = 0;
  *(_DWORD *)(this + 32) = -1;
  *(_DWORD *)(this + 36) = 0;
  *(_DWORD *)(this + 40) = -1;
  do
  {
    v3 = this + v2;
    v2 += 36;
    *(_DWORD *)(v3 + 44) = 0;
    *(_DWORD *)(v3 + 48) = -1;
    *(_QWORD *)(v3 + 52) = 0;
    *(_QWORD *)(v3 + 60) = 0;
    *(_DWORD *)(v3 + 72) = 1065353216;
    *(_DWORD *)(v3 + 76) = 0;
    *(_DWORD *)(this + 4 * v1++) = 0;
  }
  while ( v2 != 3600 );
  return this;
}
