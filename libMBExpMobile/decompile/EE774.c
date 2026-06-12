/*
 * func-name: _ZN7Mission25add_particle_system_burstEiRK15rglMatrix_framei
 * func-address: 0xee774
 * export-type: decompile
 * callers: 0xa4910, 0xb7998, 0x1555e0
 * callees: 0x6e824, 0xee9ac, 0x201260
 */

int __fastcall Mission::add_particle_system_burst(int a1, int a2, float *a3, int a4)
{
  float *v8; // r0
  int v9; // r5
  int empty_burst_particle_system; // r6
  __int64 v11; // d16
  __int64 v12; // d17
  __int64 v13; // d18
  __int64 v14; // d19
  __int64 v15; // d20
  __int64 v16; // d21
  __int64 v17; // d23
  int v18; // r0
  bool v19; // zf
  float *v20; // r0
  float v21; // s2
  float v22; // s0
  _DWORD v24[4]; // [sp+0h] [bp-78h] BYREF
  _DWORD v25[4]; // [sp+10h] [bp-68h] BYREF
  _QWORD v26[11]; // [sp+20h] [bp-58h] BYREF

  v8 = *(float **)a1;
  if ( (*(_BYTE *)(LODWORD(psys_manager) + 452 * a2 + 146) & 2) != 0
    && (float)((float)((float)((float)(a3[12] - v8[201]) * (float)(a3[12] - v8[201]))
                     + (float)((float)(a3[13] - v8[202]) * (float)(a3[13] - v8[202])))
             + (float)((float)(a3[14] - v8[203]) * (float)(a3[14] - v8[203]))) > 625.0 )
  {
    v9 = a2 + 1;
    empty_burst_particle_system = 0;
    if ( *(float *)(LODWORD(psys_manager) + 452 * (a2 + 1) + 308) <= 0.0 )
      return empty_burst_particle_system;
    empty_burst_particle_system = rglScene::get_empty_burst_particle_system((rglScene *)v8);
    memset(v25, 0, 12);
    Particle_system_manager::fill_particle_system_instance(&psys_manager, empty_burst_particle_system, v9, v25);
    a4 /= 2;
  }
  else
  {
    empty_burst_particle_system = rglScene::get_empty_burst_particle_system((rglScene *)v8);
    memset(v24, 0, 12);
    Particle_system_manager::fill_particle_system_instance(&psys_manager, empty_burst_particle_system, a2, v24);
  }
  rglMatrix_frame::transform_to_parent((float *)v26, a3, (float *)(empty_burst_particle_system + 304));
  v11 = v26[0];
  v12 = v26[1];
  v13 = v26[4];
  v14 = v26[5];
  v15 = v26[2];
  v16 = v26[3];
  v17 = v26[7];
  *(_QWORD *)(empty_burst_particle_system + 288) = v26[6];
  *(_QWORD *)(empty_burst_particle_system + 296) = v17;
  *(_QWORD *)(empty_burst_particle_system + 272) = v13;
  *(_QWORD *)(empty_burst_particle_system + 280) = v14;
  *(_QWORD *)(empty_burst_particle_system + 256) = v15;
  *(_QWORD *)(empty_burst_particle_system + 264) = v16;
  *(_QWORD *)(empty_burst_particle_system + 240) = v11;
  *(_QWORD *)(empty_burst_particle_system + 248) = v12;
  v18 = *(_DWORD *)(empty_burst_particle_system + 4);
  v19 = v18 == 0;
  if ( v18 )
    v19 = (*(_BYTE *)(v18 + 164) & 0x40) == 0;
  if ( !v19 )
  {
    v20 = (float *)(skyboxes + 348 * *(_DWORD *)(a1 + 49808));
    v21 = (float)(v20[77] * 0.3) + v20[81];
    v22 = (float)(v20[78] * 0.3) + v20[82];
    *(float *)(empty_burst_particle_system + 212) = (float)(v20[76] * 0.3) + v20[80];
    *(float *)(empty_burst_particle_system + 216) = v21;
    *(float *)(empty_burst_particle_system + 220) = v22;
  }
  *(_DWORD *)(empty_burst_particle_system + 228) &= ~1u;
  *(_DWORD *)(empty_burst_particle_system + 408) = a4;
  *(_DWORD *)(empty_burst_particle_system + 412) = a4;
  *(_DWORD *)(empty_burst_particle_system + 416) = 0;
  return empty_burst_particle_system;
}
