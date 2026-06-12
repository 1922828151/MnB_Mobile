/*
 * func-name: _ZN14Network_playerD2Ev
 * func-address: 0x336d98
 * export-type: decompile
 * callers: 0x336be4
 * callees: 0x20df1c, 0x336f98, 0x352e0c
 */

void __fastcall Network_player::~Network_player(Network_player *this)
{
  void *v2; // r0
  _DWORD *v3; // r5
  _DWORD *v4; // r7
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  int v12; // r5
  int v13; // r7
  int v14; // r5
  int v15; // r7
  void *v16; // r0
  char *v17; // r5
  int i; // r7
  void *v19; // r0
  int j; // r5
  void *v21; // r0

  v2 = (void *)*((_DWORD *)this + 15541);
  if ( v2 )
    operator delete(v2);
  v3 = (_DWORD *)*((_DWORD *)this + 15538);
  v4 = (_DWORD *)*((_DWORD *)this + 15539);
  if ( v3 != v4 )
  {
    do
    {
      v5 = (void *)v3[377];
      if ( v5 )
      {
        operator delete(v5);
        v3[377] = 0;
      }
      v3 += 384;
    }
    while ( v4 != v3 );
    v3 = (_DWORD *)*((_DWORD *)this + 15538);
  }
  if ( v3 )
    operator delete(v3);
  v6 = (void *)*((_DWORD *)this + 15535);
  if ( v6 )
    operator delete(v6);
  v7 = (void *)*((_DWORD *)this + 15532);
  if ( v7 )
    operator delete(v7);
  rglRecycled_vector<Packet_contents_rec>::~rglRecycled_vector((char *)this + 62104);
  v8 = (void *)*((_DWORD *)this + 15521);
  if ( v8 )
    operator delete(v8);
  v9 = (void *)*((_DWORD *)this + 15518);
  if ( v9 )
    operator delete(v9);
  v10 = (void *)*((_DWORD *)this + 15515);
  if ( v10 )
    operator delete(v10);
  v11 = (void *)*((_DWORD *)this + 15485);
  if ( v11 )
    operator delete(v11);
  v12 = *((_DWORD *)this + 15480);
  v13 = *((_DWORD *)this + 15481);
  if ( v12 != v13 )
  {
    do
    {
      rglString::~rglString((rglString *)(v12 + 12));
      v12 += 192;
    }
    while ( v13 != v12 );
    v12 = *((_DWORD *)this + 15480);
  }
  if ( v12 )
    operator delete((void *)v12);
  v14 = *((_DWORD *)this + 15477);
  v15 = *((_DWORD *)this + 15478);
  if ( v14 != v15 )
  {
    do
    {
      rglString::~rglString((rglString *)(v14 + 12));
      v14 += 192;
    }
    while ( v15 != v14 );
    v14 = *((_DWORD *)this + 15477);
  }
  if ( v14 )
    operator delete((void *)v14);
  v16 = (void *)*((_DWORD *)this + 15474);
  if ( v16 )
    operator delete(v16);
  rglString::~rglString((Network_player *)((char *)this + 61700));
  rglString::~rglString((Network_player *)((char *)this + 61556));
  v17 = (char *)this + 61516;
  for ( i = 0; i != 30720; i += 1536 )
  {
    v19 = *(void **)&v17[-i];
    if ( v19 )
    {
      operator delete(v19);
      *(_DWORD *)&v17[-i] = 0;
    }
  }
  for ( j = -30788; j != -68; j += 1536 )
  {
    v21 = *(void **)((char *)this - j);
    if ( v21 )
    {
      operator delete(v21);
      *(_DWORD *)((char *)this - j) = 0;
    }
  }
}
