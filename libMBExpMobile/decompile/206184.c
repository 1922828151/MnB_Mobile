/*
 * func-name: _ZN19rglStrategic_entityD2Ev
 * func-address: 0x206184
 * export-type: decompile
 * callers: 0x2035ec, 0x2035f8
 * callees: 0x50dac, 0x1bd2bc, 0x1d9cb4, 0x1dd1c4, 0x1f6d60, 0x206340, 0x352e0c
 */

void __fastcall rglStrategic_entity::~rglStrategic_entity(rglStrategic_entity *this)
{
  void *v2; // r5
  void *v3; // r5
  void *v4; // r0
  int v5; // r1
  _DWORD *v6; // r0
  _BYTE *v7; // r1
  unsigned int v8; // r6
  _DWORD *v9; // r5
  void *v10; // r0
  int v11; // r7
  rglLight **v12; // r0
  rglLight **v13; // r1
  rglLight **v14; // r5
  rglLight *v15; // r6

  *(_DWORD *)this = off_3D3448;
  v2 = (void *)*((_DWORD *)this + 174);
  if ( v2 )
  {
    rglSkeleton::~rglSkeleton(*((rglSkeleton **)this + 174));
    operator delete(v2);
    *((_DWORD *)this + 174) = 0;
  }
  v3 = (void *)*((_DWORD *)this + 165);
  if ( v3 )
  {
    rglRender_context::~rglRender_context(*((rglRender_context **)this + 165));
    operator delete(v3);
    *((_DWORD *)this + 165) = 0;
  }
  v4 = (void *)*((_DWORD *)this + 166);
  if ( v4 )
  {
    operator delete(v4);
    *((_DWORD *)this + 166) = 0;
  }
  v5 = *((_DWORD *)this + 164);
  if ( v5 )
  {
    rglResource_manager::return_render_target_material((int)rgl_rm, v5);
    *((_DWORD *)this + 164) = 0;
  }
  v6 = (_DWORD *)*((_DWORD *)this + 170);
  v7 = (_BYTE *)*((_DWORD *)this + 171);
  if ( v7 == (_BYTE *)v6 )
  {
    v6 = (_DWORD *)*((_DWORD *)this + 171);
  }
  else
  {
    v8 = 0;
    do
    {
      v9 = (_DWORD *)v6[v8];
      if ( v9 )
      {
        v10 = (void *)v9[3];
        if ( v10 )
          operator delete(v10);
        operator delete(v9);
        v6 = (_DWORD *)*((_DWORD *)this + 170);
        v7 = (_BYTE *)*((_DWORD *)this + 171);
      }
      ++v8;
    }
    while ( v8 < (v7 - (_BYTE *)v6) >> 2 );
  }
  if ( *((_DWORD *)this + 169) )
  {
    v11 = *((_DWORD *)this + 1);
    v12 = *(rglLight ***)(v11 + 192);
    while ( 1 )
    {
      v13 = *(rglLight ***)(v11 + 196);
      if ( v12 >= v13 )
        break;
      v14 = v12 + 1;
      v15 = *v12;
      if ( *v12++ == *((rglLight **)this + 169) )
      {
        if ( v15 )
        {
          rglLight::~rglLight(v15);
          operator delete(v15);
          v11 = *((_DWORD *)this + 1);
          v13 = *(rglLight ***)(v11 + 196);
        }
        if ( v13 != v14 )
        {
          memmove(v14 - 1, v14, (char *)v13 - (char *)v14);
          v14 = *(rglLight ***)(v11 + 196);
        }
        *(_DWORD *)(v11 + 196) = v14 - 1;
        break;
      }
    }
    *((_DWORD *)this + 169) = 0;
    v6 = (_DWORD *)*((_DWORD *)this + 170);
  }
  *((_DWORD *)this + 83) = 0;
  if ( v6 )
    operator delete(v6);
  rglEntity::~rglEntity(this);
}
