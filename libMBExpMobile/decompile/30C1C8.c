/*
 * func-name: _ZN4Game10load_stateER12rglIO_Stream
 * func-address: 0x30c1c8
 * export-type: decompile
 * callers: 0x309db8
 * callees: 0x1be0e8, 0x2131cc, 0x313a68, 0x313ed8, 0x314118, 0x314278, 0x314384, 0x3144d0, 0x31463c, 0x315250, 0x315598, 0x315788, 0x3164b4, 0x316654
 */

int __fastcall Game::load_state(Game *this, rglIO_Stream *a2)
{
  int v4; // r0
  unsigned int v5; // r2
  int v6; // r5
  int v7; // r6
  int v8; // r2
  int v9; // r6
  int v10; // r7
  int v11; // r2
  int i; // r6
  int v13; // r7
  int v14; // r1
  _DWORD *v15; // r1
  int v16; // t1
  int v17; // r2
  _DWORD *v18; // r7
  int v19; // r0
  unsigned int v20; // r3
  int v21; // r8
  int v22; // r10
  int v23; // r2
  int v24; // r6
  int v25; // r7
  Game *state_of_tracks; // r0
  Game *state_of_troops; // r0
  __int64 v29; // [sp+8h] [bp-38h] BYREF
  int v30; // [sp+14h] [bp-2Ch] BYREF
  int v31[10]; // [sp+18h] [bp-28h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, __int64 *))(*(_DWORD *)a2 + 72))(a2, &v29);
  qword_7B18B8 = v29;
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 1800);
  if ( file_version_no > 1136 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &dword_451150);
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &dword_451154);
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &dword_451144);
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &dword_451148);
    (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &dword_45114C);
  }
  Game::load_state_of_game(this, a2);
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, v31);
  v4 = v31[0];
  v5 = (dword_7B2118 - dword_7B2114) >> 3;
  if ( v5 >= v31[0] )
  {
    if ( v5 > v31[0] )
      dword_7B2118 = dword_7B2114 + 8 * v31[0];
  }
  else
  {
    std::vector<long long>::_M_default_append((int)&dword_7B2114, v31[0] - v5);
    v4 = v31[0];
  }
  if ( v4 >= 1 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, dword_7B2114 + v6);
      v6 += 8;
      ++v7;
    }
    while ( v7 < v31[0] );
  }
  Trigger_list::load_state((Game *)((char *)this + 82108), a2);
  Simple_trigger_list::load_state((Game *)((char *)this + 82120), a2);
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, v31);
  v8 = *(unsigned __int32 *)((char *)&stru_14138.st_name + (_DWORD)this);
  if ( v31[0] > v8 )
    rgl_error("Load error: Number of quests in file: %d, exceeds %d", v31[0], v8);
  if ( v31[0] >= 1 )
  {
    v9 = 0;
    v10 = 0;
    do
    {
      Quest::load_state((Quest *)(*((_DWORD *)this + 20557) + v9), a2);
      v9 += 3288;
      ++v10;
    }
    while ( v10 < v31[0] );
  }
  Game::load_state_of_info_pages(this, a2);
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v30);
  v11 = *(unsigned __int32 *)((char *)&stru_14128.st_value + (_DWORD)this);
  if ( v30 > v11 )
    rgl_error("Load error: Number of scenes in file: %d, exceeds %d", v30, v11);
  if ( v30 >= 1 )
  {
    for ( i = 0; i < v30; ++i )
    {
      v13 = *((_DWORD *)this + 20554);
      (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, v31);
      v14 = v13 + 17576 * i;
      v16 = *(_DWORD *)(v14 + 17420);
      v15 = (_DWORD *)(v14 + 17420);
      v18 = v15 - 1;
      v17 = *(v15 - 1);
      v19 = v31[0];
      v20 = (v16 - v17) >> 3;
      if ( v20 >= v31[0] )
      {
        if ( v20 > v31[0] )
          *v15 = v17 + 8 * v31[0];
      }
      else
      {
        std::vector<long long>::_M_default_append((int)v18, v31[0] - v20);
        v19 = v31[0];
      }
      v21 = 0;
      v22 = 0;
      if ( v19 >= 1 )
      {
        do
        {
          (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, *v18 + v21);
          v21 += 8;
          ++v22;
        }
        while ( v22 < v31[0] );
      }
    }
  }
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, v31);
  v23 = v31[0];
  if ( v31[0] > *((_DWORD *)this + 20553) )
    rgl_error("Load error: Number of factions in file: %d, exceeds %d", v31[0], *((_DWORD *)this + 20553));
  if ( v31[0] >= 1 )
  {
    v24 = 0;
    v25 = 0;
    do
    {
      Faction::load_state((Faction *)(*((_DWORD *)this + 20552) + v24), a2, v23);
      v23 = v31[0];
      ++v25;
      v24 += 3228;
    }
    while ( v25 < v31[0] );
  }
  state_of_tracks = (Game *)Game::load_state_of_tracks(this, a2);
  Game::load_state_of_party_templates(state_of_tracks, a2);
  Game::load_state_of_parties(this, a2);
  rglStable_vector<Map_event>::read((char *)this + 1960, a2, 0);
  state_of_troops = (Game *)Game::load_state_of_troops(this, a2);
  Game::load_state_of_items(state_of_troops, a2);
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 72))(
    a2,
    *(_DWORD *)(&stru_140C8.st_info + (_DWORD)this)
  + 4040 * *(_DWORD *)(&stru_140C8.st_info + (_DWORD)this - 80376)
  + 1504);
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 72))(
    a2,
    *(_DWORD *)(&stru_140C8.st_info + (_DWORD)this)
  + 4040 * *(_DWORD *)(&stru_140C8.st_info + (_DWORD)this - 80376)
  + 1512);
  (*(void (__fastcall **)(rglIO_Stream *, unsigned __int8 *))(*(_DWORD *)a2 + 64))(
    a2,
    &stru_140C8.st_info + (_DWORD)this - 80364);
  (*(void (__fastcall **)(rglIO_Stream *, unsigned __int8 *))(*(_DWORD *)a2 + 64))(
    a2,
    &stru_140C8.st_info + (_DWORD)this - 80356);
  (*(void (__fastcall **)(rglIO_Stream *, unsigned __int8 *))(*(_DWORD *)a2 + 64))(
    a2,
    &stru_140C8.st_info + (_DWORD)this - 80360);
  return (*(int (__fastcall **)(rglIO_Stream *, unsigned __int8 *))(*(_DWORD *)a2 + 64))(
           a2,
           &stru_140C8.st_info + (_DWORD)this - 80352);
}
