/*
 * func-name: _ZNK9rglSphere4copyEv
 * func-address: 0xae244
 * export-type: decompile
 * callers: none
 * callees: 0x352b90
 */

int __fastcall rglSphere::copy(rglSphere *this)
{
  int result; // r0
  __int64 v3; // d18
  __int64 v4; // d19
  __int64 v5; // d20
  __int64 v6; // d21
  __int64 v7; // d16
  __int64 v8; // d17
  __int64 v9; // d23
  __int64 v10; // d16
  __int64 v11; // d17
  __int64 v12; // d18
  __int64 v13; // d19

  result = operator new(0x68u);
  v3 = *(_QWORD *)((char *)this + 36);
  v4 = *(_QWORD *)((char *)this + 44);
  v5 = *(_QWORD *)((char *)this + 20);
  v6 = *(_QWORD *)((char *)this + 28);
  v7 = *(_QWORD *)((char *)this + 4);
  v8 = *(_QWORD *)((char *)this + 12);
  v9 = *(_QWORD *)((char *)this + 60);
  *(_QWORD *)(result + 52) = *(_QWORD *)((char *)this + 52);
  *(_QWORD *)(result + 60) = v9;
  *(_QWORD *)(result + 36) = v3;
  *(_QWORD *)(result + 44) = v4;
  *(_QWORD *)(result + 20) = v5;
  *(_QWORD *)(result + 28) = v6;
  *(_QWORD *)(result + 4) = v7;
  *(_QWORD *)(result + 12) = v8;
  *(_DWORD *)result = off_3D18D8;
  v10 = *(_QWORD *)((char *)this + 84);
  v11 = *(_QWORD *)((char *)this + 92);
  v12 = *(_QWORD *)((char *)this + 68);
  v13 = *(_QWORD *)((char *)this + 76);
  *(_DWORD *)(result + 100) = *((_DWORD *)this + 25);
  *(_QWORD *)(result + 84) = v10;
  *(_QWORD *)(result + 92) = v11;
  *(_QWORD *)(result + 68) = v12;
  *(_QWORD *)(result + 76) = v13;
  return result;
}
