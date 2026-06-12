/*
 * func-name: _ZN17rglWindow_manager12resize_matteERK7rglVec2S2_
 * func-address: 0x21bb58
 * export-type: decompile
 * callers: 0x213f84
 * callees: 0x512bc, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0x1f6840, 0x20ddf0, 0x20df1c
 */

int __fastcall rglWindow_manager::resize_matte(int a1, float *a2, float *a3)
{
  float v5; // s0
  float v6; // s2
  float v7; // s16
  _BYTE *v8; // r6
  float v9; // s18
  int v10; // r2
  int v11; // r2
  int v12; // s0
  int v13; // r7
  int v14; // r7
  float v15; // s0
  int v16; // r0
  int v17; // r0
  int v18; // r1
  int v19; // r2
  float v20; // s4
  int v21; // r4
  int v22; // t1
  _BYTE v24[148]; // [sp+0h] [bp-C0h] BYREF

  v5 = *a2;
  v6 = a2[1];
  v7 = *a2 + *a3;
  v8 = (_BYTE *)(a1 + 16257);
  v9 = v6 + a3[1];
  if ( !*(_BYTE *)(a1 + 16257) )
  {
    std::vector<rglCorner>::operator=((char **)(a1 + 16196), (char **)(*(_DWORD *)(a1 + 16016) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 16208), (__int64 **)(*(_DWORD *)(a1 + 16016) + 352));
    std::vector<rglMesh_vertex>::operator=(a1 + 16220, (__int64 **)(*(_DWORD *)(a1 + 16016) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 16232), (char **)(*(_DWORD *)(a1 + 16016) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 16288, *(_DWORD *)(a1 + 16016) + 432);
    *v8 = 1;
    v5 = *a2;
    v6 = a2[1];
  }
  v10 = *(_DWORD *)(a1 + 16220);
  *(float *)v10 = v5;
  *(float *)(v10 + 4) = v6;
  *(_DWORD *)(v10 + 8) = 0;
  *(_DWORD *)(v10 + 20) = 0;
  *(float *)(v10 + 12) = v5;
  *(float *)(v10 + 16) = v6;
  v11 = *(_DWORD *)(a1 + 16220);
  v12 = *((_DWORD *)a2 + 1);
  *(float *)(v11 + 24) = v7;
  *(_DWORD *)(v11 + 28) = v12;
  *(_DWORD *)(v11 + 32) = 0;
  *(_DWORD *)(v11 + 44) = 0;
  *(float *)(v11 + 36) = v7;
  *(_DWORD *)(v11 + 40) = v12;
  v13 = *(_DWORD *)(a1 + 16220);
  *(float *)(v13 + 48) = v7;
  *(float *)(v13 + 52) = v9;
  *(_DWORD *)(v13 + 56) = 0;
  *(_DWORD *)(v13 + 68) = 0;
  *(float *)(v13 + 60) = v7;
  *(float *)(v13 + 64) = v9;
  v14 = *(_DWORD *)(a1 + 16220);
  v15 = *a2;
  *(float *)(v14 + 72) = *a2;
  *(float *)(v14 + 76) = v9;
  *(_DWORD *)(v14 + 80) = 0;
  *(_DWORD *)(v14 + 92) = 0;
  *(float *)(v14 + 84) = v15;
  *(float *)(v14 + 88) = v9;
  *(_DWORD *)(a1 + 16180) = *(_DWORD *)(a1 + 18272);
  *(_BYTE *)(a1 + 0x4000) = 1;
  v16 = dword_3E5FC8;
  if ( !dword_3E5FC8 )
  {
    rglString::rglString((rglString *)v24, "matte");
    dword_3E5FC8 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v24);
    rglString::~rglString((rglString *)v24);
    v16 = dword_3E5FC8;
  }
  *(_DWORD *)(a1 + 16164) = v16;
  v17 = a1 + 16640;
  *(float *)(*(_DWORD *)(a1 + 16640) + 492) = (float)(*a2 - *(float *)(*(_DWORD *)(a1 + 16640) + 728)) + -0.003;
  *(float *)(*(_DWORD *)(a1 + 16640) + 496) = (float)(v9 - *(float *)(*(_DWORD *)(a1 + 16640) + 748)) + 0.003;
  v18 = a1 + 16644;
  *(float *)(*(_DWORD *)(a1 + 16644) + 492) = (float)(v7 - *(float *)(*(_DWORD *)(a1 + 16640) + 744)) + 0.003;
  *(float *)(*(_DWORD *)(a1 + 16644) + 496) = (float)(v9 - *(float *)(*(_DWORD *)(a1 + 16640) + 748)) + 0.003;
  v19 = a1 + 16648;
  *(float *)(*(_DWORD *)(a1 + 16648) + 492) = (float)(v7 - *(float *)(*(_DWORD *)(a1 + 16640) + 744)) + 0.003;
  *(float *)(*(_DWORD *)(a1 + 16648) + 496) = (float)(a2[1] - *(float *)(*(_DWORD *)(a1 + 16640) + 732)) + -0.003;
  v20 = *(float *)(*(_DWORD *)(a1 + 16640) + 728);
  v22 = *(_DWORD *)(a1 + 16652);
  v21 = a1 + 16652;
  *(float *)(v22 + 492) = (float)(*a2 - v20) + -0.003;
  *(float *)(*(_DWORD *)v21 + 496) = (float)(a2[1] - *(float *)(*(_DWORD *)v17 + 732)) + -0.003;
  *(_DWORD *)(*(_DWORD *)v17 + 324) = -1;
  *(_DWORD *)(*(_DWORD *)v18 + 324) = -1;
  *(_DWORD *)(*(_DWORD *)v19 + 324) = -1;
  *(_DWORD *)(*(_DWORD *)v21 + 324) = -1;
  return _stack_chk_guard;
}
