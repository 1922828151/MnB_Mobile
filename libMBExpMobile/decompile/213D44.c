/*
 * func-name: _ZN14rglWidget_base12open_tooltipEv
 * func-address: 0x213d44
 * export-type: decompile
 * callers: none
 * callees: 0x20e1a0, 0x213f84, 0x2144e4
 */

int __fastcall rglWidget_base::open_tooltip(rglWidget_base *this)
{
  int result; // r0
  int v3; // r7
  bool v4; // zf
  int i; // r0
  int v6; // r1
  int v7; // r0
  int v8; // r0
  float v9; // s4
  float *v10; // r1
  float v11; // s6
  unsigned int v12; // r0
  unsigned int v13; // r2
  float v14; // s0
  float v15; // s2
  float v16[8]; // [sp+8h] [bp-20h] BYREF

  result = (unsigned __int8)byte_7B9359;
  if ( !byte_7B9359 )
  {
    *((_DWORD *)this + 94) = 2;
    byte_3EA8EC = 1;
    dword_3E6C78 = rgl_cur_msec[dword_3E6C70];
    dword_3E6C7C = HIDWORD(rgl_cur_msec[dword_3E6C70]);
    if ( dword_3E6C6C )
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
    v3 = 900;
    dword_3EA8E4 = -1;
    dword_3EA8E8 = -15724528;
    do
    {
      rglString::operator=(&rgl_window_manager[v3], "");
      v4 = v3 == 3744;
      v3 += 36;
    }
    while ( !v4 );
    dword_3E9F6C = 0;
    dword_3E9F70 = -1124744561;
    dword_3E9F68 = 0;
    dword_3E6C6C = 0;
    dword_3EA908 = 0;
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (rglWidget_base *)((char *)this + 232),
      0.02,
      0xFFFFFFFF,
      1);
    for ( i = dword_3E6C6C; !*(_BYTE *)(i + 401); i = *(_DWORD *)(i + 160) )
      ;
    v6 = *(_DWORD *)(i + 364);
    v7 = *(_DWORD *)(i + 368);
    if ( v7 == v6 )
    {
      v14 = 10000000.0;
      v15 = 10000000.0;
    }
    else
    {
      v8 = v7 - v6;
      v9 = 10000000.0;
      v10 = (float *)(v6 + 4);
      v11 = 10000000.0;
      v12 = -1431655765 * (v8 >> 3);
      v13 = 0;
      do
      {
        v14 = *v10;
        ++v13;
        v15 = *(v10 - 1);
        v10 += 6;
        if ( v9 < v14 )
          v14 = v9;
        v9 = v14;
        if ( v11 < v15 )
          v15 = v11;
        v11 = v15;
      }
      while ( v13 < v12 );
    }
    v16[0] = (float)(*(float *)&dword_3E6198 - v15) + 0.01;
    v16[1] = (float)(*(float *)&dword_3E619C - v14) + 0.01;
    return rglWindow_manager::set_overlay_mesh_position(rgl_window_manager, v16, 0);
  }
  return result;
}
