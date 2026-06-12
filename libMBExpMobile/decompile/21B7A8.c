/*
 * func-name: _ZN17rglWindow_manager25resize_context_menu_matteERK7rglVec2S2_
 * func-address: 0x21b7a8
 * export-type: decompile
 * callers: 0x21b450
 * callees: 0x512bc, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0x1f6840, 0x20ddf0, 0x20df1c
 */

int __fastcall rglWindow_manager::resize_context_menu_matte(int a1, float *a2, float *a3)
{
  float v5; // s0
  float v6; // s2
  float v7; // s18
  float v8; // s16
  int v9; // r1
  int v10; // r1
  int v11; // s0
  int v12; // r3
  int v13; // r3
  float v14; // s0
  int v15; // r0
  _BYTE v17[148]; // [sp+0h] [bp-B8h] BYREF

  v5 = *a2;
  v6 = a2[1];
  v7 = *a2 + *a3;
  v8 = v6 + a3[1];
  if ( !*(_BYTE *)(a1 + 3217) )
  {
    std::vector<rglCorner>::operator=((char **)(a1 + 3156), (char **)(*(_DWORD *)(a1 + 2976) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 3168), (__int64 **)(*(_DWORD *)(a1 + 2976) + 352));
    std::vector<rglMesh_vertex>::operator=(a1 + 3180, (__int64 **)(*(_DWORD *)(a1 + 2976) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 3192), (char **)(*(_DWORD *)(a1 + 2976) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 3248, *(_DWORD *)(a1 + 2976) + 432);
    *(_BYTE *)(a1 + 3217) = 1;
    v5 = *a2;
    v6 = a2[1];
  }
  v9 = *(_DWORD *)(a1 + 3180);
  *(float *)v9 = v5;
  *(float *)(v9 + 4) = v6;
  *(_DWORD *)(v9 + 8) = 0;
  *(_DWORD *)(v9 + 20) = 0;
  *(float *)(v9 + 12) = v5;
  *(float *)(v9 + 16) = v6;
  v10 = *(_DWORD *)(a1 + 3180);
  v11 = *((_DWORD *)a2 + 1);
  *(float *)(v10 + 24) = v7;
  *(_DWORD *)(v10 + 28) = v11;
  *(_DWORD *)(v10 + 32) = 0;
  *(_DWORD *)(v10 + 44) = 0;
  *(float *)(v10 + 36) = v7;
  *(_DWORD *)(v10 + 40) = v11;
  v12 = *(_DWORD *)(a1 + 3180);
  *(float *)(v12 + 48) = v7;
  *(float *)(v12 + 52) = v8;
  *(_DWORD *)(v12 + 56) = 0;
  *(_DWORD *)(v12 + 68) = 0;
  *(float *)(v12 + 60) = v7;
  *(float *)(v12 + 64) = v8;
  v13 = *(_DWORD *)(a1 + 3180);
  v14 = *a2;
  *(float *)(v13 + 72) = *a2;
  *(float *)(v13 + 76) = v8;
  *(_DWORD *)(v13 + 80) = 0;
  *(_DWORD *)(v13 + 92) = 0;
  *(float *)(v13 + 84) = v14;
  *(float *)(v13 + 88) = v8;
  *(_BYTE *)(a1 + 3344) = 1;
  v15 = dword_3E5FC8;
  if ( !dword_3E5FC8 )
  {
    rglString::rglString((rglString *)v17, "matte");
    dword_3E5FC8 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v17);
    rglString::~rglString((rglString *)v17);
    v15 = dword_3E5FC8;
  }
  *(_DWORD *)(a1 + 3124) = v15;
  return _stack_chk_guard;
}
