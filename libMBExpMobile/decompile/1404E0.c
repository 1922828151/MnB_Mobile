/*
 * func-name: _ZN16Multiplayer_data5resetEv
 * func-address: 0x1404e0
 * export-type: decompile
 * callers: 0x140210, 0x142330, 0x143770
 * callees: 0x1543cc
 */

int __fastcall Multiplayer_data::reset(Multiplayer_data *this)
{
  Network_player *v2; // r5
  int v3; // r6
  int v4; // r1
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r2
  int v9; // r2
  int v10; // r2
  int result; // r0

  v2 = (Multiplayer_data *)((char *)this + 296);
  v3 = 250;
  *(_DWORD *)((char *)&unk_FBCE24 + (_DWORD)this) = 0;
  do
  {
    Network_player::reset(v2);
    v2 = (Network_player *)((char *)&stru_101D8 + (_DWORD)v2);
    --v3;
  }
  while ( v3 );
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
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
  v4 = *(_DWORD *)((char *)&unk_FBCE74 + (_DWORD)this - 4);
  if ( *(_DWORD *)((char *)&unk_FBCE74 + (_DWORD)this) != v4 )
    *(_DWORD *)((char *)&unk_FBCE74 + (_DWORD)this) = v4;
  v5 = *(_DWORD *)((char *)&unk_FBCE8C + (_DWORD)this - 4);
  if ( *(_DWORD *)((char *)&unk_FBCE8C + (_DWORD)this) != v5 )
    *(_DWORD *)((char *)&unk_FBCE8C + (_DWORD)this) = v5;
  v6 = *(_DWORD *)((char *)&unk_FBCE80 + (_DWORD)this - 4);
  if ( *(_DWORD *)((char *)&unk_FBCE80 + (_DWORD)this) != v6 )
    *(_DWORD *)((char *)&unk_FBCE80 + (_DWORD)this) = v6;
  v7 = *(_DWORD *)((char *)&unk_FBCE98 + (_DWORD)this - 4);
  if ( *(_DWORD *)((char *)&unk_FBCE98 + (_DWORD)this) != v7 )
    *(_DWORD *)((char *)&unk_FBCE98 + (_DWORD)this) = v7;
  *(_DWORD *)((char *)&unk_FBD0E0 + (_DWORD)this) = 65500;
  *(_DWORD *)((char *)&unk_FBD0F8 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_FBD164 + (_DWORD)this) = *(_DWORD *)((char *)&unk_FBD160 + (_DWORD)this);
  *(_DWORD *)((char *)&unk_FBD170 + (_DWORD)this) = *(_DWORD *)((char *)&unk_FBD16C + (_DWORD)this);
  *(_DWORD *)((char *)&unk_FBD17C + (_DWORD)this) = *(_DWORD *)((char *)&unk_FBD178 + (_DWORD)this);
  v8 = *(_DWORD *)((char *)&unk_FBD188 + (_DWORD)this);
  *(_DWORD *)((char *)&unk_FBD18C + (_DWORD)this) = *(_DWORD *)((char *)&unk_FBD184 + (_DWORD)this);
  *(_DWORD *)((char *)&unk_FBD190 + (_DWORD)this) = v8;
  *((_DWORD *)this + 10) = 0;
  *(_DWORD *)((char *)&unk_FBCE44 + (_DWORD)this) = -1082130432;
  *(_DWORD *)((char *)&unk_FBCE48 + (_DWORD)this) = -1082130432;
  v9 = rgl_cur_msec[*(_DWORD *)((char *)&unk_FBCE50 + (_DWORD)this)];
  *(_DWORD *)((char *)&unk_FBCE5C + (_DWORD)this) = HIDWORD(rgl_cur_msec[*(_DWORD *)((char *)&unk_FBCE50 + (_DWORD)this)]);
  *(_DWORD *)((char *)&unk_FBCE58 + (_DWORD)this) = v9;
  v10 = rgl_cur_msec[*(_DWORD *)((char *)&unk_FBCE60 + (_DWORD)this)];
  *(_DWORD *)((char *)&unk_FBCE6C + (_DWORD)this) = HIDWORD(rgl_cur_msec[*(_DWORD *)((char *)&unk_FBCE60 + (_DWORD)this)]);
  *(_DWORD *)((char *)&unk_FBCE68 + (_DWORD)this) = v10;
  byte_FBD238[(_DWORD)this] = 0;
  *(_DWORD *)((char *)&unk_FBD1A4 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_FBD1A0 + (_DWORD)this) = 0;
  result = -1;
  *(_DWORD *)((char *)&unk_FBD19C + (_DWORD)this) = -1;
  *(_DWORD *)((char *)&unk_FBD198 + (_DWORD)this) = -1;
  return result;
}
