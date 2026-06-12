/*
 * func-name: _ZN12rglScene_map16insert_body_partEP12rglBody_part
 * func-address: 0x106b54
 * export-type: decompile
 * callers: 0x106aac
 * callees: 0x106d3c
 */

int __fastcall rglScene_map::insert_body_part(rglScene_map *this, rglBody_part *a2)
{
  float *v4; // r0
  int v5; // r6
  float v6; // s0
  float v7; // s0
  float *v8; // r0
  int v9; // r7
  int v10; // r1
  float v11; // s0
  float v12; // s0
  bool v13; // cc
  int v14; // r8
  int v15; // r11
  int v16; // r10
  int v17; // r6
  int result; // r0
  int v19; // [sp+0h] [bp-30h]
  int v20; // [sp+4h] [bp-2Ch]

  v4 = (float *)(*(int (__fastcall **)(rglBody_part *))(*(_DWORD *)a2 + 44))(a2);
  v5 = 0;
  v20 = 0;
  v6 = (float)(*v4 - *((float *)this + 4)) / *((float *)this + 8);
  if ( v6 > 0.0 )
  {
    v5 = *((_DWORD *)this + 2) - 1;
    if ( v6 < (float)v5 )
      v5 = (int)v6 + 1;
  }
  v7 = (float)(v4[1] - *((float *)this + 5)) / *((float *)this + 9);
  if ( v7 > 0.0 )
  {
    v20 = *((_DWORD *)this + 3) - 1;
    if ( v7 < (float)v20 )
      v20 = (int)v7 + 1;
  }
  v8 = (float *)(*(int (__fastcall **)(rglBody_part *))(*(_DWORD *)a2 + 48))(a2);
  v9 = 0;
  v10 = 0;
  v11 = (float)(*v8 - *((float *)this + 4)) / *((float *)this + 8);
  if ( v11 > 0.0 )
  {
    v10 = *((_DWORD *)this + 2) - 1;
    if ( v11 < (float)v10 )
      v10 = (int)v11 + 1;
  }
  v12 = (float)(v8[1] - *((float *)this + 5)) / *((float *)this + 9);
  if ( v12 > 0.0 )
  {
    v9 = *((_DWORD *)this + 3) - 1;
    if ( v12 < (float)v9 )
      v9 = (int)v12 + 1;
  }
  v13 = v5 <= v10;
  v19 = v5;
  if ( v5 <= v10 )
    v13 = v20 <= v9;
  if ( v13 )
  {
    v14 = v5;
    do
    {
      v15 = v20 - 1;
      v16 = v10;
      v17 = 36 * v20;
      do
      {
        rglGrid_node::add_body_part((rglGrid_node *)(*(_DWORD *)(*((_DWORD *)this + 10) + 4 * v14) + v17), a2);
        ++v15;
        v17 += 36;
      }
      while ( v15 < v9 );
      v10 = v16;
      v13 = v14++ < v16;
    }
    while ( v13 );
  }
  *((_DWORD *)a2 + 4) = v19;
  result = v20;
  *((_DWORD *)a2 + 5) = v20;
  *((_DWORD *)a2 + 6) = v10;
  *((_DWORD *)a2 + 7) = v9;
  return result;
}
