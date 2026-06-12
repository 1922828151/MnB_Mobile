/*
 * func-name: _ZN10Basic_gameD2Ev
 * func-address: 0x337384
 * export-type: decompile
 * callers: 0x241e68
 * callees: 0x121220, 0x20df1c, 0x352dec, 0x352e0c
 */

void __fastcall Basic_game::~Basic_game(Basic_game *this)
{
  _DWORD *v1; // r5
  _DWORD **v2; // r7
  void *v4; // r0
  _DWORD *v5; // r4
  Basic_game *v6; // r7
  _DWORD **v7; // r4
  _DWORD *v8; // r5
  void *v9; // r0
  _DWORD *v10; // r6
  Basic_game *v11; // r8
  _DWORD *v12; // r5
  _DWORD **v13; // r7
  _DWORD *v14; // t1
  void *v15; // r0
  _DWORD *v16; // r6
  void *v17; // r5
  char *v18; // r5
  char *v19; // r9
  int v20; // r10
  char *v21; // r8
  char *v22; // r6
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r0
  int v29; // r0
  rglString *v30; // r5
  rglString *v31; // r6
  _DWORD *v32; // r5
  void *v33; // r0
  _DWORD *v34; // r0
  _DWORD *v35; // r5
  _DWORD *v36; // r7
  void *v37; // r0
  _DWORD *v38; // r0
  _DWORD *v39; // r6
  _DWORD *v40; // r4
  void *v41; // r0
  _DWORD *v42; // r0
  _DWORD *v43; // r4
  void *v44; // r0
  void *v45; // r0
  void *v46; // r0
  void *v47; // r0
  int i; // r5
  void *v49; // r0
  _DWORD *v50; // [sp+4h] [bp-44h]
  _DWORD *v51; // [sp+8h] [bp-40h]
  _DWORD *v52; // [sp+Ch] [bp-3Ch]
  _DWORD *v53; // [sp+10h] [bp-38h]
  _DWORD *v54; // [sp+14h] [bp-34h]
  _DWORD *v55; // [sp+18h] [bp-30h]
  _DWORD *v56; // [sp+1Ch] [bp-2Ch]
  Basic_game *v57; // [sp+20h] [bp-28h]

  v2 = (_DWORD **)((char *)this + 30324);
  v1 = (_DWORD *)*((_DWORD *)this + 7581);
  if ( v1 != (_DWORD *)((char *)this + 30324) )
  {
    do
    {
      v4 = (void *)v1[2];
      if ( v4 )
        operator delete[](v4);
      v1 = (_DWORD *)*v1;
    }
    while ( v1 != v2 );
    v1 = *v2;
  }
  if ( v1 != v2 )
  {
    do
    {
      v5 = (_DWORD *)*v1;
      operator delete(v1);
      v1 = v5;
    }
    while ( v5 != v2 );
  }
  *v2 = v2;
  *((_DWORD *)this + 7582) = v2;
  v55 = (_DWORD *)((char *)this + 30328);
  v56 = v2;
  *((_DWORD *)this + 7584) = 0;
  v54 = (_DWORD *)((char *)this + 30336);
  v6 = this;
  v7 = (_DWORD **)((char *)this + 30340);
  v8 = (_DWORD *)*((_DWORD *)this + 7585);
  if ( v8 != (_DWORD *)((char *)this + 30340) )
  {
    do
    {
      v9 = (void *)v8[2];
      if ( v9 )
        operator delete[](v9);
      v8 = (_DWORD *)*v8;
    }
    while ( v8 != v7 );
    v8 = *v7;
  }
  if ( v8 != v7 )
  {
    do
    {
      v10 = (_DWORD *)*v8;
      operator delete(v8);
      v8 = v10;
    }
    while ( v10 != v7 );
  }
  *v7 = v7;
  *((_DWORD *)v6 + 7586) = v7;
  v53 = (_DWORD *)((char *)v6 + 30344);
  v11 = v6;
  *((_DWORD *)v6 + 7588) = 0;
  v52 = (_DWORD *)((char *)v6 + 30352);
  v14 = (_DWORD *)*((_DWORD *)v6 + 7589);
  v13 = (_DWORD **)((char *)v6 + 30356);
  v12 = v14;
  if ( v14 != v13 )
  {
    do
    {
      v15 = (void *)v12[2];
      if ( v15 )
        operator delete[](v15);
      v12 = (_DWORD *)*v12;
    }
    while ( v12 != v13 );
    v12 = *v13;
  }
  if ( v12 != v13 )
  {
    do
    {
      v16 = (_DWORD *)*v12;
      operator delete(v12);
      v12 = v16;
    }
    while ( v16 != v13 );
  }
  *v13 = v13;
  *((_DWORD *)v11 + 7590) = v13;
  v51 = (_DWORD *)((char *)v11 + 30360);
  *((_DWORD *)v11 + 7592) = 0;
  v50 = (_DWORD *)((char *)v11 + 30368);
  v17 = (void *)*((_DWORD *)v11 + 7567);
  if ( v17 )
  {
    rglScene::~rglScene(*((rglScene **)v11 + 7567));
    operator delete(v17);
    *((_DWORD *)v11 + 7567) = 0;
  }
  v18 = (char *)v11 + 29996;
  v19 = (char *)v11 + 29988;
  v20 = 0;
  v57 = v11;
  do
  {
    v21 = &v18[v20];
    v22 = &v18[v20 - 16];
    if ( *(_DWORD *)v22 )
    {
      (*(void (__fastcall **)(_DWORD))(**(_DWORD **)v22 + 4))(*(_DWORD *)v22);
      *(_DWORD *)v22 = 0;
    }
    v23 = *((_DWORD *)v21 - 3);
    if ( v23 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v23 + 4))(v23);
      *((_DWORD *)v21 - 3) = 0;
    }
    v24 = *(_DWORD *)&v19[v20];
    if ( v24 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v24 + 4))(v24);
      *(_DWORD *)&v19[v20] = 0;
    }
    v25 = *((_DWORD *)v21 - 1);
    if ( v25 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v25 + 4))(v25);
      *((_DWORD *)v21 - 1) = 0;
    }
    v26 = *(_DWORD *)&v18[v20];
    if ( v26 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v26 + 4))(v26);
      *(_DWORD *)&v18[v20] = 0;
    }
    v27 = *((_DWORD *)v21 + 1);
    if ( v27 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v27 + 4))(v27);
      *((_DWORD *)v21 + 1) = 0;
    }
    v28 = *((_DWORD *)v21 + 2);
    if ( v28 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v28 + 4))(v28);
      *((_DWORD *)v21 + 2) = 0;
    }
    v29 = *((_DWORD *)v21 + 3);
    if ( v29 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v29 + 4))(v29);
      *((_DWORD *)v21 + 3) = 0;
    }
    v20 += 32;
  }
  while ( v20 != 256 );
  v30 = (rglString *)*((_DWORD *)v57 + 7881);
  v31 = (rglString *)*((_DWORD *)v57 + 7882);
  if ( v30 != v31 )
  {
    do
    {
      rglString::~rglString(v30);
      v30 = (rglString *)((char *)v30 + 144);
    }
    while ( v31 != v30 );
    v30 = (rglString *)*((_DWORD *)v57 + 7881);
  }
  if ( v30 )
    operator delete(v30);
  rglString::~rglString((Basic_game *)((char *)v57 + 31168));
  rglString::~rglString((Basic_game *)((char *)v57 + 31024));
  rglString::~rglString((Basic_game *)((char *)v57 + 30880));
  rglString::~rglString((Basic_game *)((char *)v57 + 30736));
  rglString::~rglString((Basic_game *)((char *)v57 + 30556));
  v32 = *v13;
  if ( *v13 != v13 )
  {
    do
    {
      v33 = (void *)v32[2];
      if ( v33 )
        operator delete[](v33);
      v32 = (_DWORD *)*v32;
    }
    while ( v32 != v13 );
    v34 = *v13;
    if ( *v13 != v13 )
    {
      do
      {
        v35 = (_DWORD *)*v34;
        operator delete(v34);
        v34 = v35;
      }
      while ( v35 != v13 );
    }
  }
  *v13 = v13;
  *v51 = v13;
  *v50 = 0;
  v36 = *v7;
  if ( *v7 != v7 )
  {
    do
    {
      v37 = (void *)v36[2];
      if ( v37 )
        operator delete[](v37);
      v36 = (_DWORD *)*v36;
    }
    while ( v36 != v7 );
    v38 = *v7;
    if ( *v7 != v7 )
    {
      do
      {
        v39 = (_DWORD *)*v38;
        operator delete(v38);
        v38 = v39;
      }
      while ( v39 != v7 );
    }
  }
  *v7 = v7;
  *v53 = v7;
  *v52 = 0;
  v40 = (_DWORD *)*v56;
  if ( (_DWORD *)*v56 != v56 )
  {
    do
    {
      v41 = (void *)v40[2];
      if ( v41 )
        operator delete[](v41);
      v40 = (_DWORD *)*v40;
    }
    while ( v40 != v56 );
    v42 = (_DWORD *)*v56;
    if ( (_DWORD *)*v56 != v56 )
    {
      do
      {
        v43 = (_DWORD *)*v42;
        operator delete(v42);
        v42 = v43;
      }
      while ( v43 != v56 );
    }
  }
  *v56 = v56;
  *v55 = v56;
  *v54 = 0;
  v44 = (void *)*((_DWORD *)v57 + 7578);
  if ( v44 )
    operator delete(v44);
  v45 = (void *)*((_DWORD *)v57 + 7575);
  if ( v45 )
    operator delete(v45);
  v46 = (void *)*((_DWORD *)v57 + 7572);
  if ( v46 )
    operator delete(v46);
  v47 = (void *)*((_DWORD *)v57 + 7569);
  if ( v47 )
    operator delete(v47);
  for ( i = 0; i != -18432; i -= 144 )
    rglString::~rglString((Basic_game *)((char *)v57 + i + 29576));
  v49 = (void *)*((_DWORD *)v57 + 515);
  if ( v49 )
    operator delete(v49);
  rglString::~rglString((Basic_game *)((char *)v57 + 1916));
  rglString::~rglString((Basic_game *)((char *)v57 + 1728));
  rglString::~rglString((Basic_game *)((char *)v57 + 1584));
  rglString::~rglString((Basic_game *)((char *)v57 + 1440));
  rglString::~rglString((Basic_game *)((char *)v57 + 1296));
  rglString::~rglString((Basic_game *)((char *)v57 + 1152));
  rglString::~rglString((Basic_game *)((char *)v57 + 1008));
  rglString::~rglString((Basic_game *)((char *)v57 + 864));
  rglString::~rglString((Basic_game *)((char *)v57 + 720));
  rglString::~rglString((Basic_game *)((char *)v57 + 576));
  rglString::~rglString((Basic_game *)((char *)v57 + 432));
  rglString::~rglString((Basic_game *)((char *)v57 + 288));
  rglString::~rglString((Basic_game *)((char *)v57 + 144));
  rglString::~rglString(v57);
}
