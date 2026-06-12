/*
 * func-name: _ZN14Network_player17reset_packet_dataEv
 * func-address: 0x154218
 * export-type: decompile
 * callers: 0x1543cc
 * callees: 0x154ac0, 0x20df1c
 */

int __fastcall Network_player::reset_packet_data(Network_player *this)
{
  int v2; // r6
  int v3; // r0
  _DWORD *v4; // r7
  int *v5; // r11
  _DWORD **v6; // r5
  unsigned int v7; // r4
  _DWORD *v8; // r2
  _DWORD *v9; // r1
  _DWORD *v10; // r0
  int v11; // r5
  int v12; // r6
  int v13; // r7
  int v14; // r5
  int v15; // r6
  int v16; // r7
  int result; // r0

  v2 = 0;
  *((_DWORD *)this + 15483) = 0;
  *((_DWORD *)this + 15484) = 0;
  *((_BYTE *)this + 61952) = 0;
  *((_DWORD *)this + 15519) = *((_DWORD *)this + 15518);
  *((_DWORD *)this + 15522) = *((_DWORD *)this + 15521);
  *((_DWORD *)this + 15525) = 0;
  *((_DWORD *)this + 15524) = 0;
  *((_DWORD *)this + 15486) = *((_DWORD *)this + 15485);
  v4 = (_DWORD *)((char *)this + 62120);
  v3 = *((_DWORD *)this + 15530);
  v5 = v4 - 1;
  if ( v3 != *(v4 - 1) )
  {
    v6 = (_DWORD **)((char *)this + 62108);
    v3 = *(v4 - 1);
    v7 = 0;
    do
    {
      v8 = *v6;
      v9 = (_DWORD *)(v3 + v2);
      if ( *v6 == *((_DWORD **)this + 15528) )
      {
        std::vector<Packet_contents_rec *>::_M_emplace_back_aux<Packet_contents_rec * const&>((char *)this + 62104, v9);
      }
      else
      {
        v10 = 0;
        if ( v8 )
        {
          *v8 = *v9;
          v10 = *v6;
        }
        *v6 = v10 + 1;
      }
      v3 = *v5;
      v2 += 4;
      ++v7;
    }
    while ( v7 < (*v4 - *v5) >> 2 );
  }
  *v4 = v3;
  v11 = *((_DWORD *)this + 15478);
  v12 = *((_DWORD *)this + 15477);
  if ( v11 != v12 )
  {
    v13 = *((_DWORD *)this + 15477);
    do
    {
      rglString::~rglString((rglString *)(v13 + 12));
      v13 += 192;
    }
    while ( v11 != v13 );
  }
  *((_DWORD *)this + 15478) = v12;
  v14 = *((_DWORD *)this + 15481);
  v15 = *((_DWORD *)this + 15480);
  if ( v14 != v15 )
  {
    v16 = *((_DWORD *)this + 15480);
    do
    {
      rglString::~rglString((rglString *)(v16 + 12));
      v16 += 192;
    }
    while ( v14 != v16 );
  }
  result = 0;
  *((_DWORD *)this + 15481) = v15;
  *((_DWORD *)this + 15575) = 0;
  *((_DWORD *)this + 15574) = 0;
  *((_DWORD *)this + 15549) = 0x80000000;
  *((_DWORD *)this + 15548) = 1;
  *((_DWORD *)this + 15559) = 0;
  *((_DWORD *)this + 15558) = 0;
  return result;
}
