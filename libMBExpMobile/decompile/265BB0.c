/*
 * func-name: _ZN7MissionD2Ev
 * func-address: 0x265bb0
 * export-type: decompile
 * callers: 0x2505ac, 0x259078, 0x266230
 * callees: 0xdbcb4, 0x20df1c, 0x265e80, 0x265f24, 0x266084, 0x266178, 0x352dec, 0x352e0c
 */

void __fastcall Mission::~Mission(Mission *this)
{
  void *v2; // r0
  void *v3; // r0
  _DWORD *v4; // r5
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0
  int i; // r6
  void *v17; // r0
  void *v18; // r0
  void *v19; // r0
  _DWORD *v20; // r5
  void *v21; // r0
  void (__fastcall ***v22)(_DWORD); // r0
  void (__fastcall ***v23)(_DWORD); // r5
  void (__fastcall ***v24)(_DWORD); // r7

  Mission::clear_all(this, 0);
  rglProximity_map_point<Agent *>::~rglProximity_map_point((char *)this + 353800);
  rglString::~rglString((Mission *)((char *)this + 353512));
  v2 = (void *)*((_DWORD *)this + 12504);
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 12500);
  if ( v3 )
    operator delete(v3);
  rglStable_vector<Mission_object>::~rglStable_vector((char *)this + 49956);
  v4 = (_DWORD *)*((_DWORD *)this + 12484);
  if ( (unsigned int)v4 < *((_DWORD *)this + 12485) )
  {
    do
    {
      if ( *v4 )
        operator delete[]((void *)(*v4 - 8));
      *v4++ = 0;
    }
    while ( (unsigned int)v4 < *((_DWORD *)this + 12485) );
    v4 = (_DWORD *)*((_DWORD *)this + 12484);
  }
  *((_DWORD *)this + 12479) = 0;
  *((_DWORD *)this + 12480) = 0;
  *((_DWORD *)this + 12488) = 0;
  *((_DWORD *)this + 12487) = 0;
  if ( v4 )
    operator delete(v4);
  v5 = (void *)*((_DWORD *)this + 12481);
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_DWORD *)this + 12476);
  if ( v6 )
    operator delete(v6);
  Ground_paint::~Ground_paint((Mission *)((char *)this + 47540));
  v7 = (void *)*((_DWORD *)this + 11882);
  if ( v7 )
    operator delete(v7);
  v8 = (void *)*((_DWORD *)this + 11501);
  if ( v8 )
    operator delete(v8);
  v9 = (void *)*((_DWORD *)this + 11489);
  if ( v9 )
    operator delete(v9);
  v10 = (void *)*((_DWORD *)this + 11477);
  if ( v10 )
    operator delete(v10);
  v11 = (void *)*((_DWORD *)this + 11465);
  if ( v11 )
    operator delete(v11);
  v12 = (void *)*((_DWORD *)this + 11453);
  if ( v12 )
    operator delete(v12);
  v13 = (void *)*((_DWORD *)this + 11441);
  if ( v13 )
    operator delete(v13);
  v14 = (void *)*((_DWORD *)this + 11429);
  if ( v14 )
    operator delete(v14);
  v15 = (void *)*((_DWORD *)this + 11417);
  if ( v15 )
    operator delete(v15);
  for ( i = 0; i != 4016; i += 16 )
  {
    v17 = *(void **)((char *)this - i + 45620);
    if ( v17 )
      operator delete(v17);
  }
  v18 = (void *)*((_DWORD *)this + 27);
  if ( v18 )
    operator delete(v18);
  v19 = (void *)*((_DWORD *)this + 24);
  if ( v19 )
    operator delete(v19);
  v20 = (_DWORD *)*((_DWORD *)this + 19);
  if ( (unsigned int)v20 < *((_DWORD *)this + 20) )
  {
    do
    {
      if ( *v20 )
        operator delete[]((void *)(*v20 - 8));
      *v20++ = 0;
    }
    while ( (unsigned int)v20 < *((_DWORD *)this + 20) );
    v20 = (_DWORD *)*((_DWORD *)this + 19);
  }
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  if ( v20 )
    operator delete(v20);
  v21 = (void *)*((_DWORD *)this + 16);
  if ( v21 )
    operator delete(v21);
  v22 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 11);
  v23 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 12);
  if ( v22 != v23 )
  {
    do
    {
      v24 = v22 + 2114;
      (**v22)(v22);
      v22 = v24;
    }
    while ( v23 != v24 );
    v22 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 11);
  }
  if ( v22 )
    operator delete(v22);
  rglStable_vector<Agent>::~rglStable_vector((char *)this + 4);
}
