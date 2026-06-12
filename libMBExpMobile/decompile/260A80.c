/*
 * func-name: _ZN4Game10save_stateER12rglIO_Stream
 * func-address: 0x260a80
 * export-type: decompile
 * callers: 0x260014
 * callees: 0x2616d4, 0x261b90, 0x2620cc, 0x2622d0, 0x262f8c, 0x263110
 */

int __fastcall Game::save_state(Game *this, rglIO_Stream *a2)
{
  void (__fastcall *v4)(rglIO_Stream *, _DWORD *); // r2
  int v5; // r0
  int v6; // r5
  unsigned int v7; // r6
  int v8; // r6
  int v9; // r7
  int v10; // r5
  int v11; // r6
  int v12; // r7
  int v13; // r6
  int v14; // r7
  int v15; // r4
  _DWORD *v16; // r10
  int v17; // r0
  int v18; // r9
  int v19; // r7
  int v20; // r5
  int v21; // r8
  int v22; // r6
  signed __int32 v23; // r7
  int v24; // r6
  int *v25; // r6
  int v26; // t1
  void (__fastcall *v27)(rglIO_Stream *, _DWORD *); // r2
  int v28; // r0
  int v29; // r8
  unsigned int v30; // r9
  int *v31; // r5
  int v32; // r2
  int v33; // r7
  int v34; // r4
  Elf32_Sym *v35; // r5
  void (__fastcall *v36)(rglIO_Stream *, _DWORD *); // r2
  unsigned __int32 v37; // r6
  unsigned __int32 st_name; // r0
  int v39; // r0
  int v40; // r0
  int v41; // r0
  int v42; // r10
  int v43; // r6
  _DWORD *v44; // r6
  int v45; // t1
  int *v46; // r7
  void (__fastcall *v47)(rglIO_Stream *, _DWORD *); // r2
  int v48; // r0
  int v49; // r5
  unsigned int v50; // r4
  int v51; // r7
  int v52; // r4
  int v53; // r5
  _DWORD *v54; // r6
  int v55; // r10
  int v56; // r7
  int *v57; // r7
  int v58; // t1
  void (__fastcall *v59)(rglIO_Stream *, _DWORD *); // r2
  int v60; // r0
  int v61; // r5
  unsigned int v62; // r4
  Game *v64; // [sp+0h] [bp-38h]
  _DWORD *v65; // [sp+4h] [bp-34h]
  __int64 v66; // [sp+8h] [bp-30h] BYREF
  _DWORD v67[10]; // [sp+10h] [bp-28h] BYREF

  v66 = qword_7B18B8;
  (*(void (__fastcall **)(rglIO_Stream *, __int64 *))(*(_DWORD *)a2 + 36))(a2, &v66);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 1800);
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &dword_451150);
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &dword_451154);
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &dword_451144);
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &dword_451148);
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &dword_45114C);
  Game::save_state_of_game(this, a2);
  v4 = *(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 28);
  v67[0] = (dword_7B2118 - dword_7B2114) >> 3;
  v4(a2, v67);
  v5 = dword_7B2114;
  if ( dword_7B2118 != dword_7B2114 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, v5 + v6);
      v6 += 8;
      ++v7;
      v5 = dword_7B2114;
    }
    while ( v7 < (dword_7B2118 - dword_7B2114) >> 3 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82108);
  if ( *((int *)this + 20527) >= 1 )
  {
    v8 = 0;
    v9 = 368;
    do
    {
      v10 = *((_DWORD *)this + 20528) + v9;
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v10 - 356);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, v10 - 32);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, v10 - 16);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, v10);
      v9 += 376;
      ++v8;
    }
    while ( v8 < *((_DWORD *)this + 20527) );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82120);
  if ( *((int *)this + 20530) >= 1 )
  {
    v11 = 0;
    v12 = 168;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, *((_DWORD *)this + 20531) + v12);
      v12 += 176;
      ++v11;
    }
    while ( v11 < *((_DWORD *)this + 20530) );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82232);
  if ( *((int *)this + 20558) >= 1 )
  {
    v13 = 0;
    v14 = 0;
    do
    {
      Quest::save_state((Quest *)(*((_DWORD *)this + 20557) + v13), a2);
      v13 += 3288;
      ++v14;
    }
    while ( v14 < *((_DWORD *)this + 20558) );
  }
  v65 = (_DWORD *)((char *)this + 82240);
  (*(void (__fastcall **)(rglIO_Stream *))(*(_DWORD *)a2 + 24))(a2);
  v64 = this;
  if ( *((int *)this + 20560) >= 1 )
  {
    v15 = 0;
    v16 = (_DWORD *)((char *)this + 82236);
    do
    {
      v17 = *v16 + 2808 * v15;
      v18 = 0;
      v19 = v17 + 2804;
      v20 = v17 + 496;
      v21 = v17 + 432;
      v22 = v17 + 2800;
      do
      {
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 12))(a2, v20);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v21 + v18);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v22);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 40))(a2, v19);
        v18 += 4;
        v20 += 144;
      }
      while ( v18 != 64 );
      ++v15;
    }
    while ( v15 < *v65 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)&stru_14128.st_value + (_DWORD)v64);
  if ( *(int *)((char *)&stru_14128.st_value + (_DWORD)v64) >= 1 )
  {
    v23 = 0;
    do
    {
      v24 = *((_DWORD *)v64 + 20554) + 17576 * v23;
      v26 = *(_DWORD *)(v24 + 17416);
      v25 = (int *)(v24 + 17416);
      v27 = *(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 28);
      v67[0] = (v25[1] - v26) >> 3;
      v27(a2, v67);
      v28 = *v25;
      v29 = 0;
      v30 = 0;
      if ( v25[1] != *v25 )
      {
        do
        {
          (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, v28 + v29);
          v28 = *v25;
          v29 += 8;
          ++v30;
        }
        while ( v30 < (v25[1] - *v25) >> 3 );
      }
      ++v23;
    }
    while ( v23 < *(signed __int32 *)((char *)&stru_14128.st_value + (_DWORD)v64) );
  }
  v31 = (int *)(&stru_14118.st_info + (_DWORD)v64);
  (*(void (__fastcall **)(rglIO_Stream *, unsigned __int8 *))(*(_DWORD *)a2 + 24))(
    a2,
    &stru_14118.st_info + (_DWORD)v64);
  v32 = *(_DWORD *)(&stru_14118.st_info + (_DWORD)v64);
  if ( v32 >= 1 )
  {
    v33 = 0;
    v34 = 0;
    do
    {
      Faction::save_state((Faction *)(*((_DWORD *)v64 + 20552) + v33), a2, v32);
      v32 = *v31;
      ++v34;
      v33 += 3228;
    }
    while ( v34 < *v31 );
  }
  v35 = (Elf32_Sym *)((char *)&stru_14138 + (_DWORD)v64 + 16);
  v36 = *(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 28);
  v67[0] = -373475417 * ((signed __int32)(v35->st_name - *(_DWORD *)(&stru_14138.st_info + (_DWORD)v64)) >> 2);
  v36(a2, v67);
  v37 = *(_DWORD *)(&stru_14138.st_info + (_DWORD)v64);
  st_name = v35->st_name;
  while ( v37 < st_name )
  {
    v39 = (*(int (__fastcall **)(rglIO_Stream *, unsigned __int32))(*(_DWORD *)a2 + 44))(a2, v37);
    v40 = (*(int (__fastcall **)(int, unsigned __int32))(*(_DWORD *)v39 + 44))(v39, v37 + 4);
    (*(void (__fastcall **)(int, unsigned __int32))(*(_DWORD *)v40 + 44))(v40, v37 + 8);
    (*(void (__fastcall **)(rglIO_Stream *, unsigned __int32))(*(_DWORD *)a2 + 44))(a2, v37 + 16);
    v41 = (*(int (__fastcall **)(rglIO_Stream *, unsigned __int32))(*(_DWORD *)a2 + 44))(a2, v37 + 20);
    (*(void (__fastcall **)(int, unsigned __int32))(*(_DWORD *)v41 + 24))(v41, v37 + 24);
    st_name = v35->st_name;
    v37 += 92;
  }
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &num_party_templates);
  if ( num_party_templates >= 1 )
  {
    v42 = 0;
    do
    {
      v43 = party_templates + 432 * v42;
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v43 + 308);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v43 + 312);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v43 + 316);
      v45 = *(_DWORD *)(v43 + 420);
      v44 = (_DWORD *)(v43 + 420);
      v46 = v44 - 1;
      v47 = *(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 28);
      v67[0] = (v45 - *(v44 - 1)) >> 3;
      v47(a2, v67);
      v48 = *(v44 - 1);
      v49 = 0;
      v50 = 0;
      if ( *v44 != v48 )
      {
        do
        {
          (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, v48 + v49);
          v48 = *v46;
          v49 += 8;
          ++v50;
        }
        while ( v50 < (*v44 - *v46) >> 3 );
      }
      ++v42;
    }
    while ( v42 < num_party_templates );
  }
  Game::save_state_of_parties(v64, a2);
  rglStable_vector<Map_event>::write((char *)v64 + 1960, a2);
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, (int)v64 + 82136);
  v51 = 42;
  if ( *((int *)v64 + 20534) < 1 )
  {
    v54 = &skills[110];
  }
  else
  {
    v52 = 0;
    v53 = 0;
    do
    {
      Troop::save_state((Troop *)(*((_DWORD *)v64 + 20533) + v52), a2);
      v52 += 4040;
      ++v53;
      v54 = &skills[110];
    }
    while ( v53 < *((_DWORD *)v64 + 20534) );
  }
  do
  {
    (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 24))(a2, v54);
    v54 += 113;
    --v51;
  }
  while ( v51 );
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &num_item_kinds);
  if ( num_item_kinds >= 1 )
  {
    v55 = 0;
    do
    {
      v56 = item_kinds + 3120 * v55;
      v58 = *(_DWORD *)(v56 + 500);
      v57 = (int *)(v56 + 500);
      v59 = *(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 28);
      v67[0] = (v57[1] - v58) >> 3;
      v59(a2, v67);
      v60 = *v57;
      v61 = 0;
      v62 = 0;
      if ( v57[1] != *v57 )
      {
        do
        {
          (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, v60 + v61);
          v60 = *v57;
          v61 += 8;
          ++v62;
        }
        while ( v62 < (v57[1] - *v57) >> 3 );
      }
      ++v55;
    }
    while ( v55 < num_item_kinds );
  }
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 36))(
    a2,
    *((_DWORD *)v64 + 20533) + 4040 * *((_DWORD *)v64 + 439) + 1504);
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 36))(
    a2,
    *((_DWORD *)v64 + 20533) + 4040 * *((_DWORD *)v64 + 439) + 1512);
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, (int)v64 + 1768);
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, (int)v64 + 1776);
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, (int)v64 + 1772);
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, (int)v64 + 1780);
  return 0;
}
