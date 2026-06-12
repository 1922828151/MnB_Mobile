/*
 * func-name: _ZN7Mission20add_particle_systemsER5Agent
 * func-address: 0x10b498
 * export-type: decompile
 * callers: 0x108d3c
 * callees: 0xee9ac, 0x10d1cc, 0x352b90
 */

int *__fastcall Mission::add_particle_systems(Mission *this, Agent *a2)
{
  float *v4; // r1
  float v5; // s18
  float v6; // s24
  float v7; // s20
  float v8; // s16
  float v9; // s22
  float v10; // s26
  int v11; // r0
  int v12; // r1
  int v13; // r7
  int v14; // r6
  float v15; // s4
  float v16; // s18
  float v17; // s16
  int *result; // r0
  float *v19; // r1
  int v20; // r7
  int v21; // r6
  int v22; // r7
  int v23; // r6
  int v24; // r7
  int v25; // r6
  int v26; // [sp+0h] [bp-70h] BYREF
  float v27; // [sp+4h] [bp-6Ch]
  int v28; // [sp+8h] [bp-68h]
  int v29[2]; // [sp+10h] [bp-60h] BYREF
  int v30; // [sp+18h] [bp-58h]

  v4 = (float *)(skyboxes + 348 * *((_DWORD *)this + 12452));
  v5 = v4[77];
  v6 = v4[78];
  v7 = v4[76];
  v8 = v4[80];
  v9 = v4[81];
  v10 = v4[82];
  v29[0] = 0;
  v29[1] = 0;
  v30 = 1036831949;
  if ( dword_4513F8 | dword_451128
    && (*(_BYTE *)(*(_DWORD *)(cur_game + 82216) + 17576 * *((_DWORD *)this + 11509) + 320) & 1) == 0 )
  {
    v11 = 5;
    if ( *((_DWORD *)this + 12451) != 4 )
    {
      v12 = *((_DWORD *)this + 12450);
      v11 = 6;
      if ( v12 != 1 )
      {
        if ( v12 )
          goto LABEL_11;
        v30 = 1053609165;
        v11 = 4;
      }
    }
    v13 = *((_DWORD *)&psys_manager + v11 + 2);
    if ( v13 >= 0 && v13 < SHIDWORD(psys_manager) )
    {
      v14 = operator new(0x1B8u);
      *(_QWORD *)(v14 + 12) = 0;
      *(_DWORD *)(v14 + 20) = 0;
      *(_DWORD *)(v14 + 436) = 0;
      rglParticle_system::init((rglParticle_system *)v14);
      Particle_system_manager::fill_particle_system_instance((int *)&psys_manager, v14, v13, v29);
      if ( v14 )
      {
        v15 = v5 * 0.4;
        v16 = v10 + (float)(v6 * 0.4);
        v17 = v8 + (float)(v7 * 0.4);
        (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)a2 + 318) + 116))(*((_DWORD *)a2 + 318), v14);
        *((_DWORD *)a2 + 266) = v14;
        *(float *)(v14 + 56) = v17 * *(float *)(v14 + 56);
        *(float *)(v14 + 64) = v17 * *(float *)(v14 + 64);
        *(float *)(v14 + 72) = (float)(v9 + v15) * *(float *)(v14 + 72);
        *(float *)(v14 + 80) = (float)(v9 + v15) * *(float *)(v14 + 80);
        *(float *)(v14 + 88) = v16 * *(float *)(v14 + 88);
        *(float *)(v14 + 96) = v16 * *(float *)(v14 + 96);
      }
    }
  }
LABEL_11:
  result = (int *)(dword_4513F8 | dword_451128);
  if ( dword_4513F8 | dword_451128 )
  {
    v26 = 0;
    v28 = 0;
    v19 = &flt_10B8F8;
    if ( *((_DWORD *)a2 + 10) == 1 )
      v19 = &flt_10B8FC;
    v20 = dword_2732CE4;
    v27 = *v19;
    if ( dword_2732CE4 >= 0 && dword_2732CE4 < SHIDWORD(psys_manager) )
    {
      v21 = operator new(0x1B8u);
      *(_QWORD *)(v21 + 12) = 0;
      *(_DWORD *)(v21 + 20) = 0;
      *(_DWORD *)(v21 + 436) = 0;
      rglParticle_system::init((rglParticle_system *)v21);
      Particle_system_manager::fill_particle_system_instance((int *)&psys_manager, v21, v20, &v26);
      if ( v21 )
      {
        *(_DWORD *)(v21 + 232) = *((_DWORD *)this + 12398);
        (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)a2 + 318) + 116))(*((_DWORD *)a2 + 318), v21);
        *((_DWORD *)a2 + 267) = v21;
      }
    }
    v22 = dword_2732CE8;
    if ( dword_2732CE8 >= 0 && dword_2732CE8 < SHIDWORD(psys_manager) )
    {
      v23 = operator new(0x1B8u);
      *(_QWORD *)(v23 + 12) = 0;
      *(_DWORD *)(v23 + 20) = 0;
      *(_DWORD *)(v23 + 436) = 0;
      rglParticle_system::init((rglParticle_system *)v23);
      Particle_system_manager::fill_particle_system_instance((int *)&psys_manager, v23, v22, &v26);
      if ( v23 )
      {
        *(float *)(v23 + 232) = *((float *)this + 12398) + 0.05;
        (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)a2 + 318) + 116))(*((_DWORD *)a2 + 318), v23);
        *((_DWORD *)a2 + 268) = v23;
      }
    }
    result = (int *)&psys_manager;
    v24 = dword_2732CEC;
    v27 = v27 + 0.6;
    if ( dword_2732CEC >= 0 )
    {
      result = (int *)HIDWORD(psys_manager);
      if ( dword_2732CEC < SHIDWORD(psys_manager) )
      {
        v25 = operator new(0x1B8u);
        *(_QWORD *)(v25 + 12) = 0;
        *(_DWORD *)(v25 + 20) = 0;
        *(_DWORD *)(v25 + 436) = 0;
        rglParticle_system::init((rglParticle_system *)v25);
        result = Particle_system_manager::fill_particle_system_instance((int *)&psys_manager, v25, v24, &v26);
        if ( v25 )
        {
          *(float *)(v25 + 232) = *((float *)this + 12398) + 0.06;
          result = (int *)(*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)a2 + 318) + 116))(
                            *((_DWORD *)a2 + 318),
                            v25);
          *((_DWORD *)a2 + 269) = v25;
        }
      }
    }
  }
  return result;
}
