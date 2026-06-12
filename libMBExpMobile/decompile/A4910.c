/*
 * func-name: _ZN5Agent18create_blood_burstERKf
 * func-address: 0xa4910
 * export-type: decompile
 * callers: 0x97dec, 0xb7998
 * callees: 0x88afc, 0xee774
 */

double *__fastcall Agent::create_blood_burst(double *this, const float *a2)
{
  float v2; // s16
  float v3; // s0
  __int64 v4; // d17
  int v5; // r6
  float v6; // s4
  float v7; // s0
  int v8; // r5
  int v9; // r4
  float *v10; // r3
  float v11; // s0
  float v12; // s6
  float v13; // s4
  float *v14; // r3
  float v15; // s0
  float v16; // s6
  float v17; // s4
  float v18[12]; // [sp+0h] [bp-68h] BYREF
  __int64 v19; // [sp+30h] [bp-38h]
  __int64 v20; // [sp+38h] [bp-30h]

  v2 = 1.0;
  if ( *a2 > 1.0 && dword_4511CC && (*(_DWORD *)(cur_mission + 49556) & 1) == 0 )
  {
    v3 = (float)((float)((float)(*a2 + 5.0) * 0.1) * flt_45130C) + 1.0;
    if ( v3 >= 1.0 )
    {
      if ( v3 >= 50.0 )
        v3 = 50.0;
      v2 = v3;
    }
    v4 = *(_QWORD *)((char *)this + 23372);
    v19 = *(_QWORD *)((char *)this + 23364);
    v20 = v4;
    v5 = 0;
    v6 = -*((float *)this + 5846);
    v7 = 0.5 - *((float *)this + 5847);
    v18[4] = -*((float *)this + 5845);
    v18[5] = v6;
    v18[6] = v7;
    v18[8] = 0.0;
    v18[9] = 0.0;
    v18[10] = 1.0;
    rglMat3::ortogonalize((rglMat3 *)v18);
    if ( !dword_27321F4 || (v8 = *(_DWORD *)(dword_27321E8 + 728), v5 = *(_DWORD *)(dword_27321E8 + 732), !v8) )
      v8 = dword_2732CD0;
    this = &psys_manager;
    v9 = dword_2732CD4;
    if ( v5 )
      v9 = v5;
    if ( v8 >= 0 )
    {
      this = (double *)Mission::add_particle_system_burst(cur_mission, v8, v18, (int)(float)(v2 + v2));
      if ( this )
      {
        v10 = (float *)(LODWORD(psys_manager) + 452 * v8);
        v11 = (float)(v2 + 10.0) * 0.1;
        v12 = v10[108];
        v13 = v11 * v10[107];
        *((float *)this + 96) = v11 * v10[106];
        *((float *)this + 97) = v13;
        *((float *)this + 98) = v11 * v12;
        *((float *)this + 101) = v2 * *(float *)(LODWORD(psys_manager) + 452 * v8 + 296);
      }
    }
    if ( v9 >= 0 )
    {
      this = (double *)Mission::add_particle_system_burst(cur_mission, v9, v18, (int)(float)(v2 * 4.0));
      if ( this )
      {
        v14 = (float *)(LODWORD(psys_manager) + 452 * v9);
        v15 = (float)(v2 + 10.0) * 0.1;
        v16 = v14[108];
        v17 = v15 * v14[107];
        *((float *)this + 96) = v15 * v14[106];
        *((float *)this + 97) = v17;
        *((float *)this + 98) = v15 * v16;
        *((float *)this + 101) = v2 * *(float *)(LODWORD(psys_manager) + 452 * v9 + 296);
      }
    }
  }
  return this;
}
