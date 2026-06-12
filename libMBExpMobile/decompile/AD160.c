/*
 * func-name: _ZN7rglMesh11create_copyEv
 * func-address: 0xad160
 * export-type: decompile
 * callers: 0xacf50, 0xd6e20, 0xde4e0, 0xe0730, 0xe6180, 0xea1d4, 0x10d364, 0x11b4f4, 0x12f06c, 0x131a78, 0x132384, 0x1328a4, 0x1341cc, 0x1344a8, 0x13477c, 0x139a5c, 0x197e68, 0x1982e4, 0x1987e8, 0x199430, 0x19be74, 0x1afeb4, 0x1b3024, 0x1b5fc0, 0x1b9e44, 0x1bb104, 0x1c8cfc, 0x1d0c50, 0x1d94e4, 0x1d9d7c, 0x1f75d4, 0x1f85c0, 0x1fd924, 0x1fda74, 0x1fdbc4, 0x1fdd18, 0x215a38, 0x215e18, 0x2163e8, 0x2167dc, 0x216f44, 0x217ab8, 0x2184a8, 0x218960, 0x2194d0, 0x21a850, 0x21e67c, 0x26a898, 0x26c03c, 0x26c880, 0x272ee4, 0x273558, 0x2738e4, 0x273a4c, 0x274a68, 0x2794ac, 0x279f54, 0x27aa1c, 0x27adc0, 0x27e064, 0x27f6b4, 0x27fbb0, 0x2816d0, 0x28c008, 0x28dfd4, 0x290b2c, 0x293808, 0x2987c8, 0x298e08, 0x29c8b0, 0x29ef00, 0x29f534, 0x2a889c, 0x2a91b4, 0x2a9a18, 0x2af904, 0x2b2a90, 0x2b4d20, 0x2b54ac, 0x2bee04, 0x2bf210, 0x2c0464, 0x2db46c, 0x2e5cf4, 0x2e61b8, 0x2e65ec, 0x2e6790, 0x2e8180, 0x2fad9c, 0x3011f4, 0x307464, 0x307b2c, 0x308d3c, 0x30daa4, 0x317bfc, 0x318a24, 0x318fdc, 0x31ac84, 0x31b624, 0x31d234, 0x31daec
 * callees: 0xacce0, 0x1ddd78, 0x20e0d8, 0x352b90
 */

int __fastcall rglMesh::create_copy(rglMesh *this)
{
  int v2; // r4
  rglMesh *v3; // r1
  int v4; // r0
  __int64 v5; // d16
  __int64 v6; // d17
  __int64 v7; // d18
  __int64 v8; // d19
  __int64 v9; // d20
  __int64 v10; // d21
  __int64 v11; // d16
  __int64 v12; // d17
  __int64 v13; // d18
  __int64 v14; // d19
  __int64 v15; // d20
  __int64 v16; // d21
  __int64 v17; // d23

  v2 = operator new(0x310u);
  rglMesh::rglMesh((rglMesh *)v2);
  v3 = (rglMesh *)*((_DWORD *)this + 40);
  if ( !v3 )
    v3 = this;
  rglMesh::set_base_mesh((rglMesh *)v2, v3);
  v4 = *((_DWORD *)this + 77);
  *(_DWORD *)(v2 + 308) = v4;
  if ( v4 )
    ++*(_DWORD *)(v4 + 364);
  *(_DWORD *)(v2 + 312) = *((_DWORD *)this + 78);
  *(_DWORD *)(v2 + 324) = *((_DWORD *)this + 81);
  *(_DWORD *)(v2 + 328) = *((_DWORD *)this + 82);
  *(_BYTE *)(v2 + 401) = 0;
  *(_BYTE *)(v2 + 400) = 0;
  rglString::operator=(v2 + 4, (char *)this + 4);
  *(_DWORD *)(v2 + 724) = *((_DWORD *)this + 181);
  v5 = *((_QWORD *)this + 95);
  v6 = *((_QWORD *)this + 96);
  v7 = *((_QWORD *)this + 93);
  v8 = *((_QWORD *)this + 94);
  v9 = *((_QWORD *)this + 91);
  v10 = *((_QWORD *)this + 92);
  *(_DWORD *)(v2 + 776) = *((_DWORD *)this + 194);
  *(_QWORD *)(v2 + 760) = v5;
  *(_QWORD *)(v2 + 768) = v6;
  *(_QWORD *)(v2 + 744) = v7;
  *(_QWORD *)(v2 + 752) = v8;
  *(_QWORD *)(v2 + 728) = v9;
  *(_QWORD *)(v2 + 736) = v10;
  *(_BYTE *)(v2 + 780) = 0;
  *(_DWORD *)(v2 + 336) = *((_DWORD *)this + 84);
  *(_DWORD *)(v2 + 508) = *((_DWORD *)this + 127);
  v11 = *(_QWORD *)((char *)this + 476);
  v12 = *(_QWORD *)((char *)this + 484);
  v13 = *(_QWORD *)((char *)this + 460);
  v14 = *(_QWORD *)((char *)this + 468);
  v15 = *(_QWORD *)((char *)this + 444);
  v16 = *(_QWORD *)((char *)this + 452);
  v17 = *(_QWORD *)((char *)this + 500);
  *(_QWORD *)(v2 + 492) = *(_QWORD *)((char *)this + 492);
  *(_QWORD *)(v2 + 500) = v17;
  *(_QWORD *)(v2 + 476) = v11;
  *(_QWORD *)(v2 + 484) = v12;
  *(_QWORD *)(v2 + 460) = v13;
  *(_QWORD *)(v2 + 468) = v14;
  *(_QWORD *)(v2 + 444) = v15;
  *(_QWORD *)(v2 + 452) = v16;
  return v2;
}
