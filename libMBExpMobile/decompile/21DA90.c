/*
 * func-name: _ZN17rglWindow_manager9clear_allEv
 * func-address: 0x21da90
 * export-type: decompile
 * callers: 0x122c38, 0x12e458, 0x12f040, 0x12f06c, 0x22078c, 0x220e08, 0x26c834, 0x26c880, 0x274a3c, 0x2794ac, 0x2798d8, 0x279f54, 0x27a2e4, 0x27aa1c, 0x27ad94, 0x27adc0, 0x27f5ec, 0x27f6b4, 0x27fa20, 0x27fbb0, 0x27ff18, 0x2806ac, 0x280c10, 0x2816d0, 0x28b9fc, 0x28c008, 0x28dfa4, 0x28dfd4, 0x290ae8, 0x290b2c, 0x2937c4, 0x293808, 0x299ca4, 0x299cd0, 0x29c87c, 0x29c8b0, 0x29f508, 0x29f534, 0x2a99e4, 0x2a9a18, 0x2af8c0, 0x2af904, 0x2b5458, 0x2b54ac, 0x2c0384, 0x2c0464, 0x2e676c, 0x2e6790, 0x2e8140, 0x2e8180, 0x2fad2c, 0x2fad9c, 0x307afc, 0x307b2c, 0x308d18, 0x308d3c, 0x317b50, 0x317bfc, 0x318fac, 0x318fdc, 0x31daa0, 0x31daec
 * callees: 0xab188, 0x20e1a0, 0x352e0c
 */

int __fastcall rglWindow_manager::clear_all(rglWindow_manager *this)
{
  unsigned int v2; // r5
  int v3; // r2
  int v4; // r3
  __int64 *v5; // r0
  int v6; // r2
  bool v7; // cf
  int v8; // r0
  int v9; // r2
  int v10; // r2
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r0
  void *v15; // r5
  int v16; // r7
  int v17; // r0
  int v18; // r0
  char v19; // r0
  int result; // r0

  v2 = 0;
  byte_7B9358 = 1;
  *((_BYTE *)this + 54444) = 1;
  *((_BYTE *)this + 54445) = 1;
  *((_DWORD *)this + 671) = 1061158912;
  *((_DWORD *)this + 3) = 0;
  v3 = rgl_cur_msec[*((_DWORD *)this + 672)];
  v4 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 672)]);
  *((_DWORD *)this + 674) = v3 - 100000;
  *((_DWORD *)this + 675) = v4 - !__CFADD__(v3, -100000);
  v5 = &rgl_cur_msec[*((_DWORD *)this + 676)];
  v6 = *((_DWORD *)v5 + 1);
  v7 = __CFADD__(*(_DWORD *)v5, -100000);
  *((_DWORD *)this + 678) = *(_DWORD *)v5 - 100000;
  *((_DWORD *)this + 679) = v6 - !v7;
  v8 = rgl_cur_msec[*((_DWORD *)this + 680)];
  v9 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 680)]);
  *((_DWORD *)this + 682) = v8 - 100000;
  *((_DWORD *)this + 683) = v9 - !__CFADD__(v8, -100000);
  v10 = rgl_cur_msec[*((_DWORD *)this + 698)];
  v11 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 698)]);
  *((_DWORD *)this + 700) = v10 - 100000;
  *((_DWORD *)this + 701) = v11 - !__CFADD__(v10, -100000);
  *(_QWORD *)((char *)this + 2772) = 0;
  v12 = *(_DWORD *)this;
  v13 = *((_DWORD *)this + 1);
  if ( v13 != *(_DWORD *)this )
  {
    do
    {
      v14 = *(_DWORD *)(v12 + 4 * v2);
      if ( v14 )
      {
        (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
        *(_DWORD *)(*(_DWORD *)this + 4 * v2) = 0;
        v12 = *(_DWORD *)this;
        v13 = *((_DWORD *)this + 1);
      }
      ++v2;
    }
    while ( v2 < (v13 - v12) >> 2 );
    if ( v12 != v13 )
      *((_DWORD *)this + 1) = v12;
  }
  v15 = (void *)*((_DWORD *)this + 689);
  if ( v15 )
  {
    rglMeta_mesh::~rglMeta_mesh(*((rglMeta_mesh **)this + 689));
    operator delete(v15);
    *((_DWORD *)this + 689) = 0;
  }
  v16 = 0;
  *((_DWORD *)this + 689) = 0;
  *((_QWORD *)this + 350) = rgl_cur_msec[*((_DWORD *)this + 698)];
  v17 = *((_DWORD *)this + 697);
  if ( v17 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 4))(v17);
  *((_DWORD *)this + 4567) = -1;
  *((_DWORD *)this + 4568) = -15724528;
  do
  {
    rglString::operator=((rglWindow_manager *)((char *)this + v16 + 3600), "");
    v16 += 144;
  }
  while ( v16 != 11520 );
  *((_DWORD *)this + 3961) = 0;
  *((_DWORD *)this + 3962) = -1124744561;
  *((_DWORD *)this + 3960) = 0;
  *((_DWORD *)this + 697) = 0;
  *((_DWORD *)this + 4576) = 0;
  v18 = *((_DWORD *)this + 702);
  if ( v18 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 4))(v18);
  *((_DWORD *)this + 702) = 0;
  *((_DWORD *)this + 4577) = 0;
  *((_BYTE *)this + 18313) = 0;
  *((_DWORD *)this + 4487) = 0;
  *((_DWORD *)this + 4291) = 0;
  v19 = dword_45124C;
  if ( dword_45124C )
    v19 = 1;
  *((_BYTE *)this + 18320) = v19;
  *((_BYTE *)this + 18321) = 0;
  *((_BYTE *)this + 18322) = 0;
  *((_DWORD *)this + 135) = 0;
  *((_BYTE *)this + 18323) = 1;
  result = -1082130432;
  *((_BYTE *)this + 2753) = 1;
  *((_DWORD *)this + 690) = -1082130432;
  *((_DWORD *)this + 695) = 1065353216;
  return result;
}
