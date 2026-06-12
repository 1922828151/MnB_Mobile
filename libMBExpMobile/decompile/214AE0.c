/*
 * func-name: _ZN14rglWidget_baseD2Ev
 * func-address: 0x214ae0
 * export-type: decompile
 * callers: 0x1336b0, 0x133704, 0x1385f0, 0x138688, 0x139d74, 0x139e0c, 0x13a7a8, 0x13a7b4, 0x13b648, 0x13b6d4, 0x13c72c, 0x13c738, 0x13c81c, 0x13c858, 0x13c900, 0x13c90c, 0x13c978, 0x13c984, 0x13c9d4, 0x13c9e0, 0x13ca68, 0x13caf4, 0x13cf84, 0x1b5884, 0x1b5930, 0x1b6508, 0x1b6514, 0x1b78bc, 0x1b78c8, 0x1b7df0, 0x1b7dfc, 0x1b8d20, 0x1b8dbc, 0x1ba57c, 0x1ba5f8, 0x1bb214, 0x1bb290, 0x1bc5c8, 0x1bc670, 0x1bde54, 0x214ac8, 0x21dde4, 0x21de70, 0x21df04, 0x21df90, 0x21e048, 0x21e054, 0x21e06c, 0x21e128, 0x21f2c0, 0x2741c0, 0x2741fc, 0x2747b0, 0x27483c, 0x28b89c, 0x2a97b0, 0x2a9858, 0x2e6544, 0x2e6550, 0x2f6c24, 0x3076f0, 0x3076fc, 0x30782c, 0x3078b8
 * callees: 0x20df1c, 0x20e1a0, 0x214e94
 */

void __fastcall rglWidget_base::~rglWidget_base(rglWidget_base *this)
{
  int v2; // r7
  int v3; // r1
  int v4; // r3
  int v5; // r3
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0

  *(_DWORD *)this = off_3D36A8;
  if ( *((_DWORD *)this + 94) == 2 )
  {
    qword_3E6C78 = rgl_cur_msec[dword_3E6C70];
    if ( dword_3E6C6C )
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
    v2 = 0;
    dword_3EA8E4 = -1;
    dword_3EA8E8 = -15724528;
    do
    {
      rglString::operator=(&rgl_window_manager[v2 + 900], "");
      v2 += 36;
    }
    while ( v2 != 2880 );
    dword_3E9F6C = 0;
    dword_3E9F70 = -1124744561;
    dword_3E9F68 = 0;
    dword_3E6C6C = 0;
    dword_3EA908 = 0;
  }
  if ( (rglWidget_base *)dword_3E6C5C == this )
    rglWindow_manager::set_active_widget_to_highlight((rglWindow_manager *)rgl_window_manager, 0);
  v3 = dword_7BAB74;
  v4 = dword_7BAB74;
  if ( dword_7BAB74 == dword_7BAB78 )
    v4 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
  if ( *(int *)(v4 - 4) >= 0 )
  {
    v5 = dword_7BAB74;
    if ( dword_7BAB74 == dword_7BAB78 )
      v5 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
    if ( *(int *)(v5 - 4) <= 31 )
    {
      if ( dword_7BAB74 == dword_7BAB78 )
        v3 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
      v6 = *(_DWORD *)&game_screen[4 * *(_DWORD *)(v3 - 4) + 4];
      if ( v6 && *(rglWidget_base **)(v6 + 320) == this )
        *(_DWORD *)(v6 + 320) = 0;
    }
  }
  v7 = *((_DWORD *)this + 112);
  if ( v7 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
    *((_DWORD *)this + 112) = 0;
  }
  v8 = *((_DWORD *)this + 113);
  if ( v8 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
    *((_DWORD *)this + 113) = 0;
  }
  v9 = *((_DWORD *)this + 114);
  if ( v9 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
    *((_DWORD *)this + 114) = 0;
  }
  v10 = *((_DWORD *)this + 115);
  if ( v10 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
    *((_DWORD *)this + 115) = 0;
  }
  v11 = *((_DWORD *)this + 116);
  if ( v11 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v11 + 4))(v11);
    *((_DWORD *)this + 116) = 0;
  }
  v12 = *((_DWORD *)this + 117);
  if ( v12 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
    *((_DWORD *)this + 117) = 0;
  }
  v13 = *((_DWORD *)this + 118);
  if ( v13 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
    *((_DWORD *)this + 118) = 0;
  }
  v14 = *((_DWORD *)this + 119);
  if ( v14 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
    *((_DWORD *)this + 119) = 0;
  }
  v15 = *((_DWORD *)this + 120);
  if ( v15 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
    *((_DWORD *)this + 120) = 0;
  }
  v16 = *((_DWORD *)this + 121);
  if ( v16 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 4))(v16);
    *((_DWORD *)this + 121) = 0;
  }
  rglString::~rglString((rglWidget_base *)((char *)this + 504));
  rglString::~rglString((rglWidget_base *)((char *)this + 232));
}
