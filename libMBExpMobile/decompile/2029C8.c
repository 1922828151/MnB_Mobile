/*
 * func-name: _ZN8rglScene31clear_entities_lights_particlesEv
 * func-address: 0x2029c8
 * export-type: decompile
 * callers: 0x202c04, 0x30daa4
 * callees: 0x1dd1c4, 0x352e0c
 */

int __fastcall rglScene::clear_entities_lights_particles(rglScene *this)
{
  _DWORD *v2; // r5
  _DWORD *v3; // r0
  _DWORD *v4; // r5
  _DWORD *v5; // r0
  int v6; // r0
  int v7; // r1
  unsigned int v8; // r6
  void *v9; // r5
  int v10; // r1
  int v11; // r2
  unsigned int v12; // r5
  int v13; // r0
  int v14; // r0
  int v15; // r1
  unsigned int v16; // r6
  _DWORD *v17; // r5
  void *v18; // r0
  int result; // r0

  *((_DWORD *)this + 43) = *((_DWORD *)this + 42);
  v2 = (_DWORD *)*((_DWORD *)this + 36);
  v3 = (_DWORD *)*((_DWORD *)this + 37);
  if ( v2 < v3 )
  {
    do
    {
      *(_DWORD *)(*v2 + 316) = 0;
      if ( *v2 )
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v2 + 4))(*v2);
      v3 = (_DWORD *)*((_DWORD *)this + 37);
      ++v2;
    }
    while ( v2 < v3 );
    v2 = (_DWORD *)*((_DWORD *)this + 36);
  }
  if ( v3 != v2 )
    *((_DWORD *)this + 37) = v2;
  v4 = (_DWORD *)*((_DWORD *)this + 39);
  v5 = (_DWORD *)*((_DWORD *)this + 40);
  if ( v4 < v5 )
  {
    do
    {
      *(_DWORD *)(*v4 + 316) = 0;
      if ( *v4 )
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v4 + 4))(*v4);
      v5 = (_DWORD *)*((_DWORD *)this + 40);
      ++v4;
    }
    while ( v4 < v5 );
    v4 = (_DWORD *)*((_DWORD *)this + 39);
  }
  if ( v5 != v4 )
    *((_DWORD *)this + 40) = v4;
  v6 = *((_DWORD *)this + 48);
  v7 = *((_DWORD *)this + 49);
  if ( v7 != v6 )
  {
    v8 = 0;
    do
    {
      v9 = *(void **)(v6 + 4 * v8);
      if ( v9 )
      {
        rglLight::~rglLight(*(rglLight **)(v6 + 4 * v8));
        operator delete(v9);
        v6 = *((_DWORD *)this + 48);
        v7 = *((_DWORD *)this + 49);
      }
      ++v8;
    }
    while ( v8 < (v7 - v6) >> 2 );
    if ( (v7 - v6) >> 2 )
      *((_DWORD *)this + 49) = v6;
  }
  v10 = *((_DWORD *)this + 51);
  v11 = *((_DWORD *)this + 52);
  if ( v11 != v10 )
  {
    v12 = 0;
    do
    {
      v13 = *(_DWORD *)(v10 + 4 * v12);
      if ( v13 )
      {
        (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
        v10 = *((_DWORD *)this + 51);
        v11 = *((_DWORD *)this + 52);
      }
      ++v12;
    }
    while ( v12 < (v11 - v10) >> 2 );
    if ( (v11 - v10) >> 2 )
      *((_DWORD *)this + 52) = v10;
  }
  v14 = *((_DWORD *)this + 205);
  v15 = *((_DWORD *)this + 206);
  if ( v15 != v14 )
  {
    v16 = 0;
    do
    {
      v17 = *(_DWORD **)(v14 + 4 * v16);
      if ( v17 )
      {
        v18 = (void *)v17[3];
        if ( v18 )
          operator delete(v18);
        operator delete(v17);
        v14 = *((_DWORD *)this + 205);
        v15 = *((_DWORD *)this + 206);
      }
      ++v16;
    }
    while ( v16 < (v15 - v14) >> 2 );
    if ( (v15 - v14) >> 2 )
      *((_DWORD *)this + 206) = v14;
  }
  result = 0;
  *((_DWORD *)this + 208) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 45) = 1;
  return result;
}
