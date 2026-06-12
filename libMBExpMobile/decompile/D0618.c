/*
 * func-name: _ZN7Missile22missile_collides_worldER10rglCapsuleRK7rglVec3Rf
 * func-address: 0xd0618
 * export-type: decompile
 * callers: 0xd15e4
 * callees: 0x64d20, 0xd0910
 */

int __fastcall Missile::missile_collides_world(int a1, float *a2, float *a3, float *a4)
{
  int v5; // r6
  float *v6; // r0
  float v7; // s16
  float v8; // s18
  float v9; // r7
  float v10; // r6
  float v11; // r10
  float v12; // s20
  int v13; // r9
  int v14; // r11
  int v15; // r0
  float v16; // s24
  int v17; // r8
  float *v19; // r0
  float v23; // [sp+14h] [bp-74h]
  float v24; // [sp+28h] [bp-60h] BYREF
  int v25; // [sp+2Ch] [bp-5Ch] BYREF
  int v26; // [sp+30h] [bp-58h] BYREF
  float v27; // [sp+34h] [bp-54h] BYREF

  v5 = 0;
  v6 = *(float **)(*(_DWORD *)cur_mission + 88);
  if ( v6 )
  {
    rglTerrain_map::get_height_at(v6, a2[21], a2[22], &v27, &v26);
    v7 = a2[23];
    v8 = v27;
    if ( v7 < v27 )
    {
      v9 = a2[18];
      v10 = a2[17];
      v23 = a2[22];
      v11 = a2[21];
      v12 = a2[19];
      v13 = v26;
      rglTerrain_map::get_height_at(*(float **)(*(_DWORD *)cur_mission + 88), v10, v9, &v24, &v25);
      v14 = v25;
      if ( v25 == v13 )
      {
        v15 = v13;
      }
      else
      {
        v16 = v7;
        v17 = 1;
        do
        {
          rglTerrain_map::get_height_at(
            *(float **)(*(_DWORD *)cur_mission + 88),
            (float)(v10 + v11) * 0.5,
            (float)(v9 + v23) * 0.5,
            &v24,
            &v26);
          if ( (float)((float)(v12 + v16) * 0.5) >= v24 )
          {
            v12 = (float)(v12 + v16) * 0.5;
            v14 = v26;
            v9 = (float)(v9 + v23) * 0.5;
            v10 = (float)(v10 + v11) * 0.5;
            v25 = v26;
            v15 = v26;
          }
          else
          {
            v15 = v26;
            v8 = v24;
            v27 = v24;
            v16 = (float)(v12 + v16) * 0.5;
            v23 = (float)(v9 + v23) * 0.5;
            v11 = (float)(v10 + v11) * 0.5;
            v13 = v26;
          }
          if ( v14 == v13 )
            break;
        }
        while ( v17++ < 16 );
      }
      v5 = 1;
      *a4 = 0.0;
      if ( v13 >= 0 )
      {
        v19 = (float *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)cur_mission + 184) + 12) + 136 * v15);
        *a4 = (float)((float)(v8 - v7) * v19[23])
            / (float)((float)((float)-(float)(v19[22] * a3[1]) - (float)(v19[21] * *a3)) - (float)(v19[23] * a3[2]));
        Missile::stick_to_static();
      }
    }
  }
  return v5;
}
