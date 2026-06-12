/*
 * func-name: _ZN13Face_instanceD2Ev
 * func-address: 0x269534
 * export-type: decompile
 * callers: 0x242140, 0x24c8a8, 0x2691a4
 * callees: 0x20df1c, 0x2699a0, 0x352dec, 0x352e0c
 */

void __fastcall Face_instance::~Face_instance(Face_instance *this)
{
  int v2; // r8
  int v3; // r0
  int v4; // r5
  int v5; // r1
  int v6; // r9
  int v7; // r6
  int v8; // r7
  int v9; // r4
  void *v10; // r0
  int v11; // r4
  int v12; // r0
  int v13; // r5
  int v14; // r0
  unsigned int v15; // r6
  unsigned int v16; // r8
  int v17; // r4
  int v18; // r0
  int *v19; // r4
  int v20; // t1
  int v21; // r1
  int *v22; // r7
  int v23; // r2
  void *v24; // r5
  int v25; // r0
  unsigned int v26; // r6
  unsigned int v27; // r8
  int v28; // r4
  int v29; // r0
  int *v30; // r4
  int v31; // t1
  int v32; // r1
  int *v33; // r7
  int v34; // r2
  void *v35; // r5
  int v36; // r0
  unsigned int v37; // r6
  unsigned int v38; // r8
  int v39; // r4
  int v40; // r0
  int *v41; // r4
  int v42; // t1
  int v43; // r1
  int *v44; // r7
  int v45; // r2
  void *v46; // r5
  rglString *v47; // r5
  rglString *v48; // r4
  void *v49; // r0
  rglString *v50; // r5
  rglString *v51; // r4
  rglString *v52; // r5
  rglString *v53; // r4
  void *v54; // r0
  rglString *v55; // r5
  rglString *v56; // r4
  void *v57; // r0
  rglString *v58; // r5
  rglString *v59; // r4
  void *v60; // r0
  rglString *v61; // r5
  rglString *v62; // r4
  void *v63; // r0

  v2 = *((_DWORD *)this + 80);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 - 4);
    if ( v3 )
    {
      v4 = 0;
      v5 = v2 + 308 * v3;
      v6 = 308 * v3;
      v7 = v5 - 308;
      v8 = v5 - 4;
      v9 = v5 - 164;
      do
      {
        v10 = *(void **)(v8 + v4);
        if ( v10 )
          operator delete[](v10);
        rglString::~rglString((rglString *)(v9 + v4));
        rglString::~rglString((rglString *)(v7 + v4));
        v4 -= 308;
      }
      while ( v6 + v4 );
    }
    operator delete[]((void *)(v2 - 8));
  }
  v11 = *((_DWORD *)this + 81);
  if ( v11 )
  {
    v12 = *(_DWORD *)(v11 - 4);
    if ( v12 )
    {
      v13 = 156 * v12;
      do
      {
        rglString::~rglString((rglString *)(v11 - 156 + v13));
        v13 -= 156;
      }
      while ( v13 );
    }
    operator delete[]((void *)(v11 - 8));
  }
  v14 = *((_DWORD *)this + 82);
  if ( *((_DWORD *)this + 83) != v14 )
  {
    v15 = 0;
    do
    {
      v16 = 0;
      v17 = v14 + 156 * v15;
      v20 = *(_DWORD *)(v17 + 144);
      v19 = (int *)(v17 + 144);
      v18 = v20;
      v22 = v19 + 1;
      v21 = v19[1];
      v23 = v21;
      if ( v21 != v20 )
      {
        do
        {
          v24 = *(void **)(v18 + 4 * v16);
          if ( v24 )
          {
            Vertex_map_rec::~Vertex_map_rec(*(Vertex_map_rec **)(v18 + 4 * v16));
            operator delete(v24);
            *(_DWORD *)(*v19 + 4 * v16) = 0;
            v18 = *v19;
            v21 = *v22;
          }
          ++v16;
          v23 = v18;
        }
        while ( v16 < (v21 - v18) >> 2 );
      }
      *v22 = v23;
      ++v15;
      v14 = *((_DWORD *)this + 82);
    }
    while ( v15 < -1762037865 * ((*((_DWORD *)this + 83) - v14) >> 2) );
  }
  v25 = *((_DWORD *)this + 85);
  if ( *((_DWORD *)this + 86) != v25 )
  {
    v26 = 0;
    do
    {
      v27 = 0;
      v28 = v25 + 156 * v26;
      v31 = *(_DWORD *)(v28 + 144);
      v30 = (int *)(v28 + 144);
      v29 = v31;
      v33 = v30 + 1;
      v32 = v30[1];
      v34 = v32;
      if ( v32 != v31 )
      {
        do
        {
          v35 = *(void **)(v29 + 4 * v27);
          if ( v35 )
          {
            Vertex_map_rec::~Vertex_map_rec(*(Vertex_map_rec **)(v29 + 4 * v27));
            operator delete(v35);
            *(_DWORD *)(*v30 + 4 * v27) = 0;
            v29 = *v30;
            v32 = *v33;
          }
          ++v27;
          v34 = v29;
        }
        while ( v27 < (v32 - v29) >> 2 );
      }
      *v33 = v34;
      ++v26;
      v25 = *((_DWORD *)this + 85);
    }
    while ( v26 < -1762037865 * ((*((_DWORD *)this + 86) - v25) >> 2) );
  }
  v36 = *((_DWORD *)this + 88);
  if ( *((_DWORD *)this + 89) != v36 )
  {
    v37 = 0;
    do
    {
      v38 = 0;
      v39 = v36 + 156 * v37;
      v42 = *(_DWORD *)(v39 + 144);
      v41 = (int *)(v39 + 144);
      v40 = v42;
      v44 = v41 + 1;
      v43 = v41[1];
      v45 = v43;
      if ( v43 != v42 )
      {
        do
        {
          v46 = *(void **)(v40 + 4 * v38);
          if ( v46 )
          {
            Vertex_map_rec::~Vertex_map_rec(*(Vertex_map_rec **)(v40 + 4 * v38));
            operator delete(v46);
            *(_DWORD *)(*v41 + 4 * v38) = 0;
            v40 = *v41;
            v43 = *v44;
          }
          ++v38;
          v45 = v40;
        }
        while ( v38 < (v43 - v40) >> 2 );
      }
      *v44 = v45;
      ++v37;
      v36 = *((_DWORD *)this + 88);
    }
    while ( v37 < -1762037865 * ((*((_DWORD *)this + 89) - v36) >> 2) );
  }
  v47 = (rglString *)*((_DWORD *)this + 169);
  v48 = (rglString *)*((_DWORD *)this + 170);
  if ( v47 != v48 )
  {
    do
    {
      v49 = (void *)*((_DWORD *)v47 + 39);
      if ( v49 )
        operator delete(v49);
      rglString::~rglString(v47);
      v47 = (rglString *)((char *)v47 + 300);
    }
    while ( v48 != v47 );
    v47 = (rglString *)*((_DWORD *)this + 169);
  }
  if ( v47 )
    operator delete(v47);
  v50 = (rglString *)*((_DWORD *)this + 166);
  v51 = (rglString *)*((_DWORD *)this + 167);
  if ( v50 != v51 )
  {
    do
    {
      rglString::~rglString(v50);
      v50 = (rglString *)((char *)v50 + 144);
    }
    while ( v51 != v50 );
    v50 = (rglString *)*((_DWORD *)this + 166);
  }
  if ( v50 )
    operator delete(v50);
  v52 = (rglString *)*((_DWORD *)this + 163);
  v53 = (rglString *)*((_DWORD *)this + 164);
  if ( v52 != v53 )
  {
    do
    {
      rglString::~rglString(v52);
      v52 = (rglString *)((char *)v52 + 144);
    }
    while ( v53 != v52 );
    v52 = (rglString *)*((_DWORD *)this + 163);
  }
  if ( v52 )
    operator delete(v52);
  v54 = (void *)*((_DWORD *)this + 91);
  if ( v54 )
    operator delete(v54);
  v55 = (rglString *)*((_DWORD *)this + 88);
  v56 = (rglString *)*((_DWORD *)this + 89);
  if ( v55 != v56 )
  {
    do
    {
      v57 = (void *)*((_DWORD *)v55 + 36);
      if ( v57 )
        operator delete(v57);
      rglString::~rglString(v55);
      v55 = (rglString *)((char *)v55 + 156);
    }
    while ( v56 != v55 );
    v55 = (rglString *)*((_DWORD *)this + 88);
  }
  if ( v55 )
    operator delete(v55);
  v58 = (rglString *)*((_DWORD *)this + 85);
  v59 = (rglString *)*((_DWORD *)this + 86);
  if ( v58 != v59 )
  {
    do
    {
      v60 = (void *)*((_DWORD *)v58 + 36);
      if ( v60 )
        operator delete(v60);
      rglString::~rglString(v58);
      v58 = (rglString *)((char *)v58 + 156);
    }
    while ( v59 != v58 );
    v58 = (rglString *)*((_DWORD *)this + 85);
  }
  if ( v58 )
    operator delete(v58);
  v61 = (rglString *)*((_DWORD *)this + 82);
  v62 = (rglString *)*((_DWORD *)this + 83);
  if ( v61 != v62 )
  {
    do
    {
      v63 = (void *)*((_DWORD *)v61 + 36);
      if ( v63 )
        operator delete(v63);
      rglString::~rglString(v61);
      v61 = (rglString *)((char *)v61 + 156);
    }
    while ( v62 != v61 );
    v61 = (rglString *)*((_DWORD *)this + 82);
  }
  if ( v61 )
    operator delete(v61);
  rglString::~rglString((Face_instance *)((char *)this + 168));
  rglString::~rglString(this);
}
