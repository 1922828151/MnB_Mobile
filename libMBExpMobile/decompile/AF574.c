/*
 * func-name: _ZN12rglScene_map23get_body_parts_near_boxERK7rglVec3S2_iPP12rglBody_partRi
 * func-address: 0xaf574
 * export-type: decompile
 * callers: 0x65324, 0x6e9b8, 0x90dd8, 0xfa650, 0xfa740, 0x204cc8
 * callees: 0xaf758
 */

int __fastcall rglScene_map::get_body_parts_near_box(int a1, float *a2, float *a3, int a4, int a5, _DWORD *a6)
{
  float v6; // s0
  int v7; // r4
  float v8; // s2
  int v9; // r12
  float v10; // s4
  float v11; // s4
  float v13; // s6
  float v14; // s8
  int v16; // r5
  int v17; // r7
  float v18; // s0
  float v19; // s0
  int result; // r0
  int v23; // r11
  int v24; // r7
  int v25; // r9
  int v26; // r0
  int v28; // [sp+18h] [bp-30h]
  int v29[10]; // [sp+20h] [bp-28h] BYREF

  v6 = *(float *)(a1 + 16);
  v7 = 0;
  v8 = *(float *)(a1 + 32);
  v9 = 0;
  v10 = (float)(*a2 - v6) / v8;
  if ( v10 > 0.0 )
  {
    v9 = *(_DWORD *)(a1 + 8) - 1;
    if ( v10 < (float)v9 )
      v9 = (int)v10 + 1;
  }
  v11 = *(float *)(a1 + 20);
  v13 = *(float *)(a1 + 36);
  v14 = (float)(a2[1] - v11) / v13;
  if ( v14 > 0.0 )
  {
    v7 = *(_DWORD *)(a1 + 12) - 1;
    if ( v14 < (float)v7 )
      v7 = (int)v14 + 1;
  }
  v16 = 0;
  v17 = 0;
  v18 = (float)(*a3 - v6) / v8;
  if ( v18 > 0.0 )
  {
    v17 = *(_DWORD *)(a1 + 8) - 1;
    if ( v18 < (float)v17 )
      v17 = (int)v18 + 1;
  }
  v28 = v17;
  v19 = (float)(a3[1] - v11) / v13;
  if ( v19 > 0.0 )
  {
    v16 = *(_DWORD *)(a1 + 12) - 1;
    if ( v19 < (float)v16 )
      v16 = (int)v19 + 1;
  }
  result = 0;
  *a6 = 0;
  if ( v9 <= v17 )
  {
    do
    {
      v23 = 36 * v7;
      v24 = v7 - 1;
      if ( v7 <= v16 )
      {
        do
        {
          v25 = v9;
          v26 = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v9);
          v29[0] = 1;
          rglGrid_node::merge_intersecting_bodies(v26 + v23, a2, a3, v29, a4, a5, a6);
          ++v24;
          v23 += 36;
          v9 = v25;
        }
        while ( v24 < v16 );
      }
      result = v9 + 1;
    }
    while ( v9++ < v28 );
  }
  return result;
}
