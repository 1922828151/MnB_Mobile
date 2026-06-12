/*
 * func-name: _ZN16Multiplayer_dataD2Ev
 * func-address: 0x336be4
 * export-type: decompile
 * callers: 0x242028
 * callees: 0x20df1c, 0x263e50, 0x336d98, 0x352e0c
 */

void __fastcall Multiplayer_data::~Multiplayer_data(Multiplayer_data *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  int v10; // r6
  Network_player *v11; // r5
  rglString *v12; // r5
  rglString *v13; // r6

  rglString::~rglString((rglString *)((char *)&unk_FBD1A8 + (_DWORD)this));
  v2 = *(void **)((char *)&unk_FBD184 + (_DWORD)this);
  if ( v2 )
    operator delete(v2);
  v3 = *(void **)((char *)&unk_FBD178 + (_DWORD)this);
  if ( v3 )
    operator delete(v3);
  v4 = *(void **)((char *)&unk_FBD16C + (_DWORD)this);
  if ( v4 )
    operator delete(v4);
  v5 = *(void **)((char *)&unk_FBD160 + (_DWORD)this);
  if ( v5 )
    operator delete(v5);
  rglString::~rglString((rglString *)((char *)&unk_FBD050 + (_DWORD)this));
  rglString::~rglString((rglString *)((char *)&unk_FBCFC0 + (_DWORD)this));
  rglString::~rglString((rglString *)((char *)&unk_FBCF30 + (_DWORD)this));
  rglString::~rglString((rglString *)((char *)&unk_FBCEA0 + (_DWORD)this));
  v6 = *(void **)((char *)&unk_FBCE94 + (_DWORD)this);
  if ( v6 )
    operator delete(v6);
  v7 = *(void **)((char *)&unk_FBCE88 + (_DWORD)this);
  if ( v7 )
    operator delete(v7);
  v8 = *(void **)((char *)&unk_FBCE7C + (_DWORD)this);
  if ( v8 )
    operator delete(v8);
  v9 = *(void **)((char *)&unk_FBCE70 + (_DWORD)this);
  if ( v9 )
    operator delete(v9);
  v10 = -16502000;
  v11 = (Network_player *)((char *)&unk_FACC40 + (_DWORD)this);
  do
  {
    Network_player::~Network_player(v11);
    v10 += (int)&stru_101D8;
    v11 = (Network_player *)((char *)v11 - 66008);
  }
  while ( v10 );
  rglString::~rglString((Multiplayer_data *)((char *)this + 48));
  std::vector<Server_info>::~vector((int)this + 28);
  std::vector<Server_info>::~vector((int)this + 16);
  v12 = (rglString *)*((_DWORD *)this + 1);
  v13 = (rglString *)*((_DWORD *)this + 2);
  if ( v12 != v13 )
  {
    do
    {
      std::vector<Server_info>::~vector((int)v12 + 196);
      std::vector<Server_info>::~vector((int)v12 + 184);
      rglString::~rglString(v12);
      v12 = (rglString *)((char *)v12 + 248);
    }
    while ( v13 != v12 );
    v12 = (rglString *)*((_DWORD *)this + 1);
  }
  if ( v12 )
    operator delete(v12);
}
