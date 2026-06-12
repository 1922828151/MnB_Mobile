/*
 * func-name: _ZN17Terrain_generator25compute_sunlight_at_pointERK7rglVec3
 * func-address: 0x11db44
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: 0xb0dc4, 0x10e2e8
 */

float __fastcall Terrain_generator::compute_sunlight_at_point(int a1, float *a2)
{
  int v3; // r0
  char *v4; // r4
  float v5; // s12
  float v6; // s14
  float v7; // s4
  float v8; // s0
  float v10[4]; // [sp+0h] [bp-60h] BYREF
  float v11[4]; // [sp+10h] [bp-50h] BYREF
  float v12[4]; // [sp+20h] [bp-40h] BYREF
  _BYTE v13[16]; // [sp+30h] [bp-30h] BYREF
  float v14; // [sp+40h] [bp-20h] BYREF
  float v15; // [sp+44h] [bp-1Ch]
  float v16; // [sp+48h] [bp-18h]

  v4 = (char *)&unk_F9203C + a1;
  v3 = *(_DWORD *)((char *)&unk_F9203C + a1);
  memset(v12, 0, 12);
  rglScene::get_shadow_dir(v3, v12, &v14, (int)v13);
  v5 = a2[1];
  v6 = a2[2];
  v7 = *a2 - (float)(v14 * 0.05);
  v11[0] = *a2 - (float)(v14 * 1000.0);
  v11[1] = v5 - (float)(v15 * 1000.0);
  v11[2] = v6 - (float)(v16 * 1000.0);
  v10[0] = v7;
  v10[1] = v5 - (float)(v15 * 0.05);
  v10[2] = v6 - (float)(v16 * 0.05);
  if ( rgl_HLSL_mode )
    return 1.0;
  v8 = 0.0;
  if ( rglTerrain_map::check_point_can_see_point(*(_DWORD *)(*(_DWORD *)v4 + 88), v10, v11) )
    return 1.0;
  return v8;
}
