/*
 * func-name: _ZN16Multiplayer_dataC2Ev
 * func-address: 0x140210
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x1404e0, 0x140eac, 0x20ddcc, 0x20e1a0
 */

void __fastcall Multiplayer_data::Multiplayer_data(Multiplayer_data *this)
{
  _QWORD *v2; // r0
  char *v3; // r6
  int v4; // r2
  int v5; // r0
  _QWORD *v6; // r0
  _QWORD *v7; // r0
  _QWORD *v8; // r0
  _QWORD *v9; // r0
  _QWORD *v10; // r0
  _QWORD *v11; // r0

  v2 = (_QWORD *)((char *)this + 16);
  v3 = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = -1;
  *v2 = 0;
  v2[1] = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  rglString::rglString((Multiplayer_data *)((char *)this + 48));
  *((_DWORD *)this + 57) = -1;
  *(_QWORD *)((char *)this + 212) = 0;
  *(_QWORD *)((char *)this + 220) = 0;
  *((_DWORD *)this + 62) = -1;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_DWORD *)this + 67) = -1;
  *(_QWORD *)((char *)this + 252) = 0;
  *(_QWORD *)((char *)this + 260) = 0;
  *((_DWORD *)this + 72) = -1;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  do
  {
    Network_player::Network_player((Network_player *)&v3[(_DWORD)this + 296]);
    v3 += 66008;
  }
  while ( v3 != (char *)&unk_FBCCF0 );
  *(_DWORD *)((char *)&unk_FBCE50 + (_DWORD)this) = 0;
  v4 = rgl_cur_msec[0];
  *(_DWORD *)((char *)&unk_FBCE5C + (_DWORD)this) = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)((char *)&unk_FBCE58 + (_DWORD)this) = v4;
  *(_DWORD *)((char *)&unk_FBCE60 + (_DWORD)this) = 0;
  v5 = rgl_cur_msec[0];
  *(_DWORD *)((char *)&unk_FBCE6C + (_DWORD)this) = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)((char *)&unk_FBCE68 + (_DWORD)this) = v5;
  v6 = (_QWORD *)((char *)&unk_FBCE90 + (_DWORD)this);
  *v6 = 0;
  v6[1] = 0;
  v7 = (_QWORD *)((char *)&unk_FBCE80 + (_DWORD)this);
  *v7 = 0;
  v7[1] = 0;
  v8 = (_QWORD *)((char *)&unk_FBCE70 + (_DWORD)this);
  *v8 = 0;
  v8[1] = 0;
  rglString::rglString((rglString *)((char *)&unk_FBCEA0 + (_DWORD)this));
  rglString::rglString((rglString *)((char *)&unk_FBCF30 + (_DWORD)this));
  rglString::rglString((rglString *)((char *)&unk_FBCFC0 + (_DWORD)this));
  rglString::rglString((rglString *)((char *)&unk_FBD050 + (_DWORD)this));
  *(_DWORD *)((char *)&unk_FBD0F8 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_FBD194 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_FBD190 + (_DWORD)this) = 0;
  v9 = (_QWORD *)((char *)&unk_FBD180 + (_DWORD)this);
  *v9 = 0;
  v9[1] = 0;
  v10 = (_QWORD *)((char *)&unk_FBD170 + (_DWORD)this);
  *v10 = 0;
  v10[1] = 0;
  v11 = (_QWORD *)((char *)&unk_FBD160 + (_DWORD)this);
  *v11 = 0;
  v11[1] = 0;
  rglString::rglString((rglString *)((char *)&unk_FBD1A8 + (_DWORD)this));
  *(_DWORD *)((char *)&unk_FBD0E4 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_FBCE18 + (_DWORD)this) = -1;
  *(_DWORD *)((char *)&unk_FBCE28 + (_DWORD)this) = -1;
  *(_DWORD *)((char *)&unk_FBCE1C + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_FBCE20 + (_DWORD)this) = 0;
  *((_DWORD *)this + 48) = -1;
  *((_DWORD *)this + 51) = 20;
  *((_DWORD *)this + 52) = 20;
  *(_DWORD *)((char *)&unk_FBD15C + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_FBD158 + (_DWORD)this) = &loc_F6950;
  *((_BYTE *)this + 44) = 0;
  rglString::operator=((int)this + 48, "");
  *(_DWORD *)((char *)&unk_FBCE2C + (_DWORD)this) = *(_DWORD *)((char *)&unk_FBCE18 + (_DWORD)this);
  *(_DWORD *)((char *)&unk_FBCE30 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_FBCE34 + (_DWORD)this) = *(_DWORD *)((char *)&unk_FBCE28 + (_DWORD)this);
  *(_DWORD *)((char *)&unk_FBCE38 + (_DWORD)this) = -1;
  *(_DWORD *)((char *)&unk_FBCE3C + (_DWORD)this) = -1;
  byte_FBCE40[(_DWORD)this] = 0;
  Multiplayer_data::reset(this);
}
