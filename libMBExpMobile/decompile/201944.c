/*
 * func-name: _ZN12rglScene_map13insert_entityEP9rglEntity
 * func-address: 0x201944
 * export-type: decompile
 * callers: 0x201654
 * callees: 0x20337c
 */

float *__fastcall rglScene_map::insert_entity(rglScene_map *this, rglEntity *a2)
{
  float *v4; // r0
  int v5; // r8
  int v6; // r6
  float v7; // s0
  float v8; // s0
  float *result; // r0
  int v10; // r4
  int v11; // r10
  float v12; // s0
  float v13; // s0
  bool v14; // cc
  int v15; // r7

  v4 = (float *)(*(int (__fastcall **)(rglEntity *))(*(_DWORD *)a2 + 68))(a2);
  v5 = 0;
  v6 = 0;
  v7 = (float)(*v4 - *((float *)this + 4)) / *((float *)this + 8);
  if ( v7 > 0.0 )
  {
    v6 = *((_DWORD *)this + 2) - 1;
    if ( v7 < (float)v6 )
      v6 = (int)v7 + 1;
  }
  v8 = (float)(v4[1] - *((float *)this + 5)) / *((float *)this + 9);
  if ( v8 > 0.0 )
  {
    v5 = *((_DWORD *)this + 3) - 1;
    if ( v8 < (float)v5 )
      v5 = (int)v8 + 1;
  }
  result = (float *)(*(int (__fastcall **)(rglEntity *))(*(_DWORD *)a2 + 64))(a2);
  v10 = 0;
  v11 = 0;
  v12 = (float)(*result - *((float *)this + 4)) / *((float *)this + 8);
  if ( v12 > 0.0 )
  {
    v11 = *((_DWORD *)this + 2) - 1;
    if ( v12 < (float)v11 )
      v11 = (int)v12 + 1;
  }
  v13 = (float)(result[1] - *((float *)this + 5)) / *((float *)this + 9);
  if ( v13 > 0.0 )
  {
    result = (float *)*((_DWORD *)this + 3);
    v10 = (int)result - 1;
    if ( v13 < (float)((int)result - 1) )
    {
      result = (float *)(int)v13;
      v10 = (int)v13 + 1;
    }
  }
  v14 = v6 <= v11;
  if ( v6 <= v11 )
    v14 = v5 <= v10;
  for ( ; v14; ++v6 )
  {
    v15 = v5;
    do
    {
      rglScene_map::grid_insert_entity(this, a2, v6, v15);
      v14 = v15++ < v10;
    }
    while ( v14 );
    result = (float *)(v6 + 1);
    v14 = v6 < v11;
  }
  return result;
}
