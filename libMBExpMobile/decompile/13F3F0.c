/*
 * func-name: _ZN16Multiplayer_data16init_for_new_mapEv
 * func-address: 0x13f3f0
 * export-type: decompile
 * callers: 0x122c38, 0x142330, 0x27a344, 0x2c3f78
 * callees: 0x153ca4, 0x20df1c
 */

_BYTE *__fastcall Multiplayer_data::init_for_new_map(Multiplayer_data *this)
{
  Multiplayer_data *v1; // r7
  int i; // r8
  char *v3; // r9
  int v4; // r0
  int v5; // r11
  int v6; // r4
  int v7; // r6
  _BYTE *result; // r0

  v1 = this;
  for ( i = 0; i != 250; ++i )
  {
    v3 = (char *)v1 + i * (_DWORD)&stru_101D8;
    v3[62249] = 0;
    v3[62608] = 0;
    *((_DWORD *)v3 + 15563) = -1;
    v3[62256] = 0;
    *((_DWORD *)v3 + 15565) = 2;
    *((_DWORD *)v3 + 15566) = -1;
    *((_DWORD *)v3 + 15567) = 0;
    *((_DWORD *)v3 + 15568) = 0;
    *((_DWORD *)v3 + 15569) = 0;
    *((_WORD *)v3 + 31268) = 0;
    *((_WORD *)v3 + 31269) = 0;
    *((_WORD *)v3 + 31270) = 0;
    *((_DWORD *)v3 + 15624) = 0;
    *((_DWORD *)v3 + 15625) = 0;
    *((_DWORD *)v3 + 15626) = 0;
    *((_DWORD *)v3 + 15629) = 0;
    *((_DWORD *)v3 + 15628) = 0;
    *((_DWORD *)v3 + 15630) = 0;
    Network_player::reset_bought_item_ids((Network_player *)(v3 + 296));
    *((_DWORD *)v3 + 15590) = *((_DWORD *)v3 + 15589);
    v4 = *((_DWORD *)v3 + 15548);
    *((_DWORD *)v3 + 15549) = v4;
    v5 = *((_DWORD *)v3 + 15552);
    v6 = *((_DWORD *)v3 + 15551);
    v7 = v6;
    if ( v5 != v6 )
    {
      do
      {
        rglString::~rglString((rglString *)(v7 + 12));
        v7 += 192;
      }
      while ( v5 != v7 );
      v4 = *((_DWORD *)v3 + 15548);
    }
    v1 = this;
    *((_DWORD *)v3 + 15552) = v6;
    *((_DWORD *)v3 + 15549) = v4;
  }
  off_1777B54 = (_UNKNOWN *)dword_1777B50;
  unk_1777B6C = unk_1777B68;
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
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    *(_DWORD *)((char *)&unk_FBCE1C + (_DWORD)this) = *(_DWORD *)((char *)&unk_FBCE20 + (_DWORD)this);
  *((_DWORD *)this + 57) = *(_DWORD *)((char *)&unk_FBCE38 + (_DWORD)this);
  *((_DWORD *)this + 62) = *(_DWORD *)((char *)&unk_FBCE3C + (_DWORD)this);
  *(_DWORD *)((char *)&unk_FBCE18 + (_DWORD)this) = *(_DWORD *)((char *)&unk_FBCE2C + (_DWORD)this);
  *(_DWORD *)((char *)&unk_FBCE1C + (_DWORD)this) = *(_DWORD *)((char *)&unk_FBCE30 + (_DWORD)this);
  *(_DWORD *)((char *)&unk_FBCE28 + (_DWORD)this) = *(_DWORD *)((char *)&unk_FBCE34 + (_DWORD)this);
  result = byte_FBCE40;
  byte_FBCE40[(_DWORD)this] = 0;
  return result;
}
