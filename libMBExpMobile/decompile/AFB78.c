/*
 * func-name: _ZNK10rglCapsule4copyEv
 * func-address: 0xafb78
 * export-type: decompile
 * callers: none
 * callees: 0x51b44, 0x352b90
 */

int __fastcall rglCapsule::copy(rglCapsule *this)
{
  int v2; // r4
  __int64 v3; // d18
  __int64 v4; // d19
  __int64 v5; // d20
  __int64 v6; // d21
  __int64 v7; // d23
  __int64 v8; // d16
  __int64 v9; // d17

  v2 = operator new(0x88u);
  v3 = *(_QWORD *)((char *)this + 36);
  v4 = *(_QWORD *)((char *)this + 44);
  v5 = *(_QWORD *)((char *)this + 20);
  v6 = *(_QWORD *)((char *)this + 28);
  v7 = *(_QWORD *)((char *)this + 60);
  v8 = *(_QWORD *)((char *)this + 4);
  v9 = *(_QWORD *)((char *)this + 12);
  *(_QWORD *)(v2 + 52) = *(_QWORD *)((char *)this + 52);
  *(_QWORD *)(v2 + 60) = v7;
  *(_QWORD *)(v2 + 36) = v3;
  *(_QWORD *)(v2 + 44) = v4;
  *(_QWORD *)(v2 + 20) = v5;
  *(_QWORD *)(v2 + 28) = v6;
  *(_QWORD *)(v2 + 4) = v8;
  *(_QWORD *)(v2 + 12) = v9;
  *(_DWORD *)v2 = off_3D1938;
  qmemcpy((void *)(v2 + 68), (char *)this + 68, 0x44u);
  return v2;
}
