/*
 * func-name: _ZN17rglDynamic_entity12do_collisionEv
 * func-address: 0x206c30
 * export-type: decompile
 * callers: none
 * callees: 0xaf758, 0x2081fc, 0x352e0c
 */

void __fastcall rglDynamic_entity::do_collision(rglDynamic_entity *this)
{
  int v2; // r5
  _DWORD *v3; // r7
  int v4; // r8
  int v5; // r9
  float *v6; // r6
  float *v7; // r0
  int v8; // r5
  int v9; // r6
  __int64 v10; // r6
  _DWORD *v11; // r5
  __int64 v12; // [sp+10h] [bp-8040h] BYREF
  int v13; // [sp+18h] [bp-8038h]
  int v14; // [sp+20h] [bp-8030h] BYREF
  int v15; // [sp+24h] [bp-802Ch] BYREF
  _DWORD v16[8202]; // [sp+28h] [bp-8028h] BYREF

  v2 = *((_DWORD *)this + 1);
  v14 = 1;
  v15 = 0;
  v3 = (_DWORD *)*((_DWORD *)this + 5);
  if ( v3 )
  {
    do
    {
      v4 = v3[3];
      v5 = *(_DWORD *)(*(_DWORD *)(v2 + 40) + 4 * v3[2]);
      v6 = (float *)(*(int (__fastcall **)(rglDynamic_entity *))(*(_DWORD *)this + 68))(this);
      v7 = (float *)(*(int (__fastcall **)(rglDynamic_entity *))(*(_DWORD *)this + 64))(this);
      rglGrid_node::merge_intersecting_bodies(v5 + 36 * v4, v6, v7, &v14, 2130182, (int)v16, &v15);
      v3 = (_DWORD *)*v3;
    }
    while ( v3 );
    v8 = v15;
    if ( v15 >= 1 )
    {
      v9 = 0;
      do
        (*(void (__fastcall **)(rglDynamic_entity *, _DWORD))(*(_DWORD *)this + 152))(this, v16[v9++]);
      while ( v9 < v8 );
    }
  }
  v12 = 0;
  v13 = 0;
  rglScene_map::get_intersecting_entities(*((_DWORD *)this + 1), this, 7, 1, &v12);
  v10 = v12;
  if ( (unsigned int)v12 < HIDWORD(v12) )
  {
    v11 = (_DWORD *)v12;
    do
    {
      if ( (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v11 + 112))(*v11) == 1 )
        (*(void (__fastcall **)(rglDynamic_entity *, _DWORD))(*(_DWORD *)this + 148))(this, *v11);
      ++v11;
    }
    while ( (unsigned int)v11 < HIDWORD(v10) );
  }
  if ( (_DWORD)v10 )
    operator delete((void *)v10);
}
