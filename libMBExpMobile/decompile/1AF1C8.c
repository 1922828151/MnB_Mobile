/*
 * func-name: _ZN4Game15end_active_gameEv
 * func-address: 0x1af1c8
 * export-type: decompile
 * callers: 0x1aef20
 * callees: 0x1afac4, 0x1afb60, 0x1afbb8, 0x1afc28, 0x20df1c, 0x352dec, 0x352e0c
 */

int __fastcall Game::end_active_game(Game *this)
{
  int v1; // r1
  int v2; // r1
  int v3; // r0
  int v4; // r11
  int v5; // r4
  int v6; // r5
  int v7; // r6
  int v8; // r7
  int v9; // r8
  int v10; // r9
  int v11; // r10
  void *v12; // r0
  int v13; // r5
  int v14; // r0
  int v15; // r7
  int v16; // r5
  int v17; // r0
  int v18; // r7
  int v19; // r5
  int v20; // r0
  int v21; // r7
  int result; // r0
  int v23; // r8
  int v24; // r0
  int v25; // r6
  int v26; // r7
  int v27; // r4
  _DWORD *v28; // [sp+0h] [bp-30h]
  int v30; // [sp+8h] [bp-28h]

  *(&stru_19228.st_info + (_DWORD)this) = 0;
  v1 = *((_DWORD *)this + 20533);
  v28 = (_DWORD *)((char *)this + 82132);
  if ( v1 )
  {
    v30 = *((_DWORD *)this + 20533);
    v2 = *(_DWORD *)(v1 - 4);
    if ( v2 )
    {
      v3 = v30 + 4040 * v2;
      v4 = 0;
      v5 = 4040 * v2;
      v6 = v3 - 2472;
      v7 = v3 - 3604;
      v8 = v3 - 3748;
      v9 = v3 - 3892;
      v10 = v3 - 4036;
      v11 = v3 - 16;
      do
      {
        v12 = *(void **)(v11 + v4);
        if ( v12 )
          operator delete(v12);
        Note::~Note((Note *)(v6 + v4));
        rglString::~rglString((rglString *)(v7 + v4));
        rglString::~rglString((rglString *)(v8 + v4));
        rglString::~rglString((rglString *)(v9 + v4));
        rglString::~rglString((rglString *)(v10 + v4));
        v4 -= 4040;
      }
      while ( v5 + v4 );
    }
    operator delete[]((void *)(v30 - 8));
    *v28 = 0;
  }
  v13 = *((_DWORD *)this + 20554);
  if ( v13 )
  {
    v14 = *(_DWORD *)(v13 - 4);
    if ( v14 )
    {
      v15 = 17576 * v14;
      do
      {
        Site::~Site((Site *)(v13 - 17576 + v15));
        v15 -= 17576;
      }
      while ( v15 );
    }
    operator delete[]((void *)(v13 - 8));
    *((_DWORD *)this + 20554) = 0;
  }
  v16 = *(unsigned __int32 *)((char *)&stru_14118.st_size + (_DWORD)this);
  if ( v16 )
  {
    v17 = *(_DWORD *)(v16 - 4);
    if ( v17 )
    {
      v18 = 3228 * v17;
      do
      {
        Faction::~Faction((Faction *)(v16 - 3228 + v18));
        v18 -= 3228;
      }
      while ( v18 );
    }
    operator delete[]((void *)(v16 - 8));
    *(unsigned __int32 *)((char *)&stru_14118.st_size + (_DWORD)this) = 0;
  }
  v19 = *(_DWORD *)(&stru_14128.st_info + (_DWORD)this);
  if ( v19 )
  {
    v20 = *(_DWORD *)(v19 - 4);
    if ( v20 )
    {
      v21 = 3288 * v20;
      do
      {
        Quest::~Quest((Quest *)(v19 - 3288 + v21));
        v21 -= 3288;
      }
      while ( v21 );
    }
    operator delete[]((void *)(v19 - 8));
    *(_DWORD *)(&stru_14128.st_info + (_DWORD)this) = 0;
  }
  result = 82236;
  v23 = *((_DWORD *)this + 20559);
  if ( v23 )
  {
    v24 = *(_DWORD *)(v23 - 4);
    if ( v24 )
    {
      v25 = 0;
      v26 = 2808 * v24;
      v27 = v23 + 2808 * v24 - 2520;
      do
      {
        Note::~Note((Note *)(v27 + v25 + 144));
        rglString::~rglString((rglString *)(v27 + v25));
        rglString::~rglString((rglString *)(v27 + v25 - 144));
        rglString::~rglString((rglString *)(v27 + v25 - 288));
        v25 -= 2808;
      }
      while ( v26 + v25 );
    }
    operator delete[]((void *)(v23 - 8));
    result = 0;
    *((_DWORD *)this + 20559) = 0;
  }
  return result;
}
