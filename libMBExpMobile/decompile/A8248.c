/*
 * func-name: _ZN5Agent22set_next_action_clientERKiS1_
 * func-address: 0xa8248
 * export-type: decompile
 * callers: 0xa8224, 0xa8730
 * callees: 0x51de4, 0x87de8
 */

int __fastcall Agent::set_next_action_client(int this, int *a2, int *a3)
{
  int v3; // r10
  int v5; // r1
  int v6; // r5
  int v7; // r3
  int v8; // r3
  int v9; // r0
  int v10; // r0
  int v11; // r6
  int v12; // r10
  int v13; // r9
  int v14; // r8
  int v15; // r1
  __int64 v16; // r0
  int v17; // r4
  int v18; // r6
  bool v19; // zf
  int v20; // r0
  bool v21; // zf
  Agent *v22; // r0
  int v23; // r1
  float v24; // r0
  int v25; // s0
  float v26; // s2
  float v27; // r0
  int v28; // s0
  float v29; // s2
  int v30; // r0
  int v31; // r1
  int v32; // r2
  bool v33; // cc
  bool v34; // zf
  bool v35; // zf
  bool v36; // zf
  int v37; // r1
  int v38; // r2
  bool v39; // cc
  int v40; // r1
  int v41; // [sp+8h] [bp-40h]
  int v42; // [sp+Ch] [bp-3Ch]

  v3 = this;
  v5 = *(_DWORD *)(this + 1272);
  if ( !v5 )
    return this;
  v6 = *a3;
  if ( *a3 < 0 )
  {
    v10 = -v6;
    v6 = -1;
    v9 = (v10 << 29) & 0x20000000 | (v10 >> 1);
    v8 = -v9;
  }
  else
  {
    this = 308;
    v7 = *(_DWORD *)(*(_DWORD *)(**(_DWORD **)(v3 + 928) + 308 * v6 + 144) + 28);
    if ( **(_DWORD **)(v5 + 696) != -1227133513 * ((*(_DWORD *)(v7 + 164) - *(_DWORD *)(v7 + 160)) >> 2) )
      return this;
    v8 = *a3;
    v9 = *(_DWORD *)(actions + 308 * v6 + 304);
  }
  v42 = v9;
  v41 = *(_DWORD *)(v3 + 8);
  if ( v41 == *(_DWORD *)(cur_mission + 120) && off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v11 = v3;
    v12 = *(_DWORD *)((char *)&loc_564E0 + cur_mission);
    v13 = (*(_DWORD *)(cur_mission + 353508) + v12) % 1024;
    v14 = v13;
    while ( 1 )
    {
      v14 = (v14 + 1023) % 1024;
      if ( v14 == v12 )
        break;
      v15 = cur_mission + 24 * v14;
      LODWORD(v16) = *(unsigned __int32 *)((char *)&stru_504E0.r_offset + v15);
      HIDWORD(v16) = *(unsigned __int32 *)((char *)&stru_504E0.r_info + v15);
      if ( (float)v16 < (float)((float)qword_1777E00 + -50000.0) )
        goto LABEL_13;
    }
    v14 = *(_DWORD *)((char *)&loc_564E0 + cur_mission);
LABEL_13:
    v3 = v11;
    if ( v14 != v13 )
    {
      this = *a2;
      do
      {
        v17 = cur_mission + 24 * v14;
        v18 = *(unsigned __int32 *)((char *)&stru_504E8.r_info + v17);
        v19 = v18 == this;
        if ( v18 == this )
          v19 = *(unsigned __int32 *)((char *)&stru_504E8.r_offset + v17) == v8;
        if ( v19 && *(unsigned __int32 *)((char *)&stru_504F0.r_offset + v17) == 1 )
          return this;
        v14 = (v14 + 1025) % 1024;
      }
      while ( v14 != v13 );
    }
  }
  this = 3 * *a2;
  if ( *(_DWORD *)(v3 + 48 * *a2 + 832) == v6 )
    return this;
  *(_DWORD *)(v3 + 832 + 48 * *a2 + 4) = v6;
  *(_DWORD *)(v3 + 832 + 48 * *a2 + 20) = v42;
  v20 = *(_DWORD *)(cur_mission + 120);
  v21 = v41 == v20;
  if ( v41 == v20 )
    v21 = v6 == 128;
  if ( v21 && *(float *)(v3 + 796) > 0.0 )
    *(_DWORD *)(v3 + 796) = 0;
  if ( (v42 & 0x200000) != 0 )
  {
    v22 = (Agent *)v3;
    v23 = 0;
LABEL_30:
    v24 = COERCE_FLOAT(Agent::get_weapon_speed(v22, v23));
    v25 = 1036831949;
    v26 = v24;
    if ( v24 >= 0.1 )
    {
      if ( v24 >= 10.0 )
        v26 = 10.0;
      v25 = LODWORD(v26);
    }
    *(_DWORD *)(v3 + 48 * *a2 + 868) = v25;
    goto LABEL_47;
  }
  if ( (v42 & 0x400000) == 0 )
  {
    *(_DWORD *)(v3 + 48 * *a2 + 868) = 1065353216;
    goto LABEL_47;
  }
  v27 = COERCE_FLOAT(Agent::get_weapon_speed((Agent *)v3, 0));
  v28 = 1036831949;
  v29 = v27;
  if ( v27 >= 0.1 )
  {
    if ( v27 >= 10.0 )
      v29 = 10.0;
    v28 = LODWORD(v29);
  }
  *(_DWORD *)(v3 + 48 * *a2 + 868) = v28;
  if ( !*(_DWORD *)(v3 + 1232) )
  {
    v30 = *(_DWORD *)(v3 + 1220);
    if ( v30 >= 0 )
    {
      v31 = v3 + 8 * v30;
      v32 = *(_DWORD *)(v31 + 1124);
      v33 = v32 < 0;
      if ( v32 >= 0 )
        v33 = *(int *)(v31 + 1124) < 0;
      if ( !v33 )
      {
        v23 = 1;
        v22 = (Agent *)v3;
        goto LABEL_30;
      }
    }
  }
LABEL_47:
  v34 = (v6 & 0xFFFFFFFE) == 184;
  if ( (v6 & 0xFFFFFFFE) != 0xB8 )
    v34 = v6 == 199;
  if ( v34 )
    goto LABEL_57;
  v35 = v6 == 473;
  if ( v6 != 473 )
    v35 = v6 == 475;
  if ( v35 )
    goto LABEL_57;
  v36 = v6 == 474;
  if ( v6 != 474 )
    v36 = v6 == 196;
  if ( v36 || v6 == 483 )
LABEL_57:
    *(float *)(v3 + 48 * *a2 + 868) = *(float *)(v3 + 23528) * *(float *)(v3 + 48 * *a2 + 868);
  this = *a2;
  if ( (*(_BYTE *)(v3 + 48 * *a2 + 855) & 8) != 0 )
  {
    *(_QWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v3 + 1272) + 696) + 72) + 200 * this + 32) = 0;
    this = *a2;
  }
  if ( this == 1 )
  {
    this = *(_DWORD *)(v3 + 1216);
    if ( this >= 0 )
    {
      v37 = v3 + 8 * this;
      v38 = *(_DWORD *)(v37 + 1124);
      v39 = v38 < 0;
      if ( v38 >= 0 )
        v39 = *(int *)(v37 + 1124) < 0;
      if ( !v39 )
      {
        this = *(_DWORD *)(v3 + 4 * this + 984);
        if ( (*(_BYTE *)(v3 + 903) & 0x10) != 0 )
        {
          if ( !this )
            return this;
          v40 = 0;
        }
        else
        {
          if ( !this )
            return this;
          v40 = 0xFFFF;
        }
        *(_DWORD *)(this + 184) = v40;
      }
    }
  }
  return this;
}
