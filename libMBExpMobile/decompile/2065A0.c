/*
 * func-name: _ZN7rglBone9add_lightEP8rglLight
 * func-address: 0x2065a0
 * export-type: decompile
 * callers: none
 * callees: 0x1dd1c4, 0x352e0c
 */

void __fastcall rglBone::add_light(rglBone *this, rglLight *a2)
{
  int *v3; // r1
  int v4; // r6
  void *v5; // r5
  int *v6; // r1
  int v7; // r1
  int *v8; // r0
  int v9; // r6
  void *v10; // r5

  v3 = (int *)*((_DWORD *)this + 120);
  if ( *((int **)this + 121) == v3 )
  {
    v6 = (int *)*((_DWORD *)this + 123);
    if ( *((int **)this + 124) == v6 || (v7 = *v6, v8 = *(int **)(v7 + 52), *(int **)(v7 + 56) == v8) )
    {
      if ( a2 )
      {
        rglLight::~rglLight(a2);
        operator delete(a2);
      }
    }
    else
    {
      v9 = *v8;
      v10 = *(void **)(*v8 + 420);
      if ( v10 )
      {
        rglLight::~rglLight(*(rglLight **)(*v8 + 420));
        operator delete(v10);
      }
      *(_DWORD *)(v9 + 420) = a2;
    }
  }
  else
  {
    v4 = *v3;
    v5 = *(void **)(*v3 + 420);
    if ( v5 )
    {
      rglLight::~rglLight(*(rglLight **)(*v3 + 420));
      operator delete(v5);
    }
    *(_DWORD *)(v4 + 420) = a2;
  }
}
