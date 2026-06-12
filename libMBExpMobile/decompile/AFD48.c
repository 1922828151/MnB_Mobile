/*
 * func-name: _ZNK10rglCapsule13create_objectEv
 * func-address: 0xafd48
 * export-type: decompile
 * callers: none
 * callees: 0x352b90
 */

int __fastcall rglCapsule::create_object(rglCapsule *this)
{
  int result; // r0

  result = operator new(0x88u);
  *(_DWORD *)(result + 4) = -1;
  *(_DWORD *)(result + 8) = 8;
  *(_DWORD *)(result + 12) = -1;
  *(_DWORD *)(result + 16) = 100000000;
  *(_DWORD *)(result + 20) = 100000000;
  *(_DWORD *)(result + 24) = -100000000;
  *(_DWORD *)(result + 28) = -100000000;
  *(_DWORD *)(result + 52) = 0;
  *(_DWORD *)(result + 56) = 0;
  *(_DWORD *)(result + 60) = 0;
  *(_QWORD *)(result + 32) = 0;
  *(_QWORD *)(result + 40) = 0;
  *(_DWORD *)result = off_3D1938;
  return result;
}
