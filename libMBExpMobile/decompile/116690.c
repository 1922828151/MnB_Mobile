/*
 * func-name: _ZN17Terrain_generator26get_terrain_color_at_pointERK7rglVec3b
 * func-address: 0x116690
 * export-type: decompile
 * callers: 0x115158, 0x2979c8
 * callees: 0x1e83ec
 */

int __fastcall Terrain_generator::get_terrain_color_at_point(float *a1, int a2, float *a3, int a4)
{
  unsigned int v5; // r0
  int v6; // r5
  bool v7; // zf
  float v8; // s4
  float v9; // s2
  float v10; // s10
  float v11; // s0
  float v12; // s4
  float v13; // s6
  float v14; // s2
  float v15; // s4
  int result; // r0
  float v17[4]; // [sp+8h] [bp-30h] BYREF
  float v18; // [sp+18h] [bp-20h] BYREF
  float v19; // [sp+1Ch] [bp-1Ch]
  float v20; // [sp+20h] [bp-18h]

  v5 = (dword_3D9148 - 1) & ((*(_DWORD *)(a2 + 16) & (unsigned int)((dword_3D9148 - 1) << 28)) >> 28);
  v6 = v5 & 7;
  if ( v6 == 4 )
    goto LABEL_23;
  v7 = v5 == 5;
  if ( v5 == 5 )
    v7 = a4 == 1;
  if ( v7 )
  {
LABEL_23:
    result = 1065353216;
    *a1 = 1.0;
    a1[1] = 1.0;
    a1[2] = 1.0;
  }
  else
  {
    v8 = *(float *)((char *)&unk_F93104 + a2) + a3[2];
    v9 = *(float *)(a2 + 16331008) + a3[1];
    v17[0] = *(float *)((char *)&unk_F930FC + a2) + *a3;
    v17[1] = v9;
    v17[2] = v8;
    rgl_recursive_turbulance(1097859072, 1058642330, 3, 0, v17, &v18);
    v10 = v19 + 0.975;
    v11 = v20 + 0.97;
    v12 = (float)(v18 * 1.2) + 0.97;
    if ( v12 > 1.0 )
      v12 = 1.0;
    v13 = v12 + -0.022;
    if ( (float)(v19 + 0.975) > 1.0 )
      v10 = 1.0;
    if ( v10 > v13 )
      v13 = v10;
    v14 = v13 + -0.2;
    if ( v11 > 1.0 )
      v11 = 1.0;
    if ( v12 > (float)(v13 + -0.2) )
      v14 = v12;
    if ( v14 < v11 )
      v11 = v14;
    if ( v13 < v11 )
      v11 = v13;
    if ( v6 == 5 )
    {
      v15 = v14 + 0.02;
      if ( v13 < (float)(v14 + 0.02) )
        v15 = v13;
    }
    else
    {
      v15 = v13;
    }
    result = rgl_HLSL_mode;
    if ( rgl_HLSL_mode )
    {
      v14 = v14 * v14;
      v11 = v11 * v11;
      v15 = v15 * v15;
    }
    *a1 = v14;
    a1[1] = v15;
    a1[2] = v11;
  }
  return result;
}
