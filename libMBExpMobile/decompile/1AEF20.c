/*
 * func-name: _ZN4GameD2Ev
 * func-address: 0x1aef20
 * export-type: decompile
 * callers: 0x1555e0, 0x2505ac, 0x259078, 0x274fd4, 0x27c070, 0x30887c
 * callees: 0x1af1c8, 0x1af434, 0x1af688, 0x20df1c, 0x352dec, 0x352e0c
 */

void __fastcall Game::~Game(Game *this)
{
  void *v2; // r0
  int v3; // r6
  rglString *v4; // r5
  void *v5; // r0
  int v6; // r6
  int v7; // r0
  int v8; // r7
  void **v9; // r5
  int v10; // r5
  int v11; // r0
  int v12; // r6
  int v13; // r7
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0

  if ( *((_BYTE *)this + 102964) )
    Game::end_active_game(this);
  rglString::~rglString((Game *)((char *)this + 104460));
  rglString::~rglString((Game *)((char *)this + 104316));
  rglString::~rglString((Game *)((char *)this + 104172));
  rglString::~rglString((Game *)((char *)this + 104028));
  rglString::~rglString((Game *)((char *)this + 103884));
  rglString::~rglString((Game *)((char *)this + 103708));
  v2 = (void *)*((_DWORD *)this + 25906);
  if ( v2 )
    operator delete(v2);
  rglString::~rglString((Game *)((char *)this + 103128));
  rglString::~rglString((Game *)((char *)this + 102980));
  v3 = -7200;
  v4 = (Game *)((char *)this + 90164);
  do
  {
    rglString::~rglString(v4);
    v4 = (rglString *)((char *)v4 - 144);
    v3 += 144;
  }
  while ( v3 );
  rglString::~rglString((Game *)((char *)this + 82856));
  rglString::~rglString((Game *)((char *)this + 82584));
  rglString::~rglString((Game *)((char *)this + 82440));
  rglString::~rglString((Game *)((char *)this + 82256));
  v5 = (void *)*((_DWORD *)this + 20561);
  if ( v5 )
    operator delete(v5);
  v6 = *(unsigned __int32 *)((char *)&stru_140C8.st_value + (_DWORD)this);
  if ( v6 )
  {
    v7 = *(_DWORD *)(v6 - 4);
    if ( v7 )
    {
      v8 = -176 * v7;
      v9 = (void **)(v6 + 176 * v7 - 172);
      do
      {
        if ( *v9 )
          operator delete[](*v9);
        rglString::~rglString((rglString *)(v9 + 3));
        v8 += 176;
        v9 -= 44;
      }
      while ( v8 );
    }
    operator delete[]((void *)(v6 - 8));
    *(unsigned __int32 *)((char *)&stru_140C8.st_value + (_DWORD)this) = 0;
  }
  v10 = *((_DWORD *)this + 20528);
  if ( v10 )
  {
    v11 = *(_DWORD *)(v10 - 4);
    if ( v11 )
    {
      v12 = -376 * v11;
      v13 = v10 + 376 * v11 - 360;
      do
      {
        v14 = *(void **)(v13 + 156);
        if ( v14 )
          operator delete[](v14);
        rglString::~rglString((rglString *)(v13 + 168));
        if ( *(_DWORD *)v13 )
          operator delete[](*(void **)v13);
        rglString::~rglString((rglString *)(v13 + 12));
        v12 += 376;
        v13 -= 376;
      }
      while ( v12 );
    }
    operator delete[]((void *)(v10 - 8));
  }
  rglHash_vector<Party>::~rglHash_vector((char *)this + 2000);
  rglStable_vector<Map_event>::~rglStable_vector((char *)this + 1960);
  v15 = (void *)*((_DWORD *)this + 487);
  if ( v15 )
    operator delete(v15);
  rglString::~rglString((Game *)((char *)this + 1804));
  rglString::~rglString((Game *)((char *)this + 1592));
  rglString::~rglString((Game *)((char *)this + 1448));
  rglString::~rglString((Game *)((char *)this + 1304));
  rglString::~rglString((Game *)((char *)this + 1160));
  rglString::~rglString((Game *)((char *)this + 1016));
  rglString::~rglString((Game *)((char *)this + 872));
  rglString::~rglString((Game *)((char *)this + 728));
  rglString::~rglString((Game *)((char *)this + 584));
  rglString::~rglString((Game *)((char *)this + 440));
  v16 = (void *)*((_DWORD *)this + 78);
  if ( v16 )
    operator delete(v16);
  rglString::~rglString((Game *)((char *)this + 160));
  rglString::~rglString((Game *)((char *)this + 8));
}
