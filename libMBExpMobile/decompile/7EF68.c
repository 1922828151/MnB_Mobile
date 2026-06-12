/*
 * func-name: _ZN5Agent20refresh_label_bannerEv
 * func-address: 0x7ef68
 * export-type: decompile
 * callers: 0x6f118, 0x7bb98, 0x95c68, 0x9b918, 0xa2378, 0xa8754, 0x1555e0
 * callees: 0xff0e0
 */

int __fastcall Agent::refresh_label_banner(Agent *this)
{
  int v1; // r10
  int result; // r0
  bool v4; // zf
  int *v5; // r0
  int v6; // r9
  int v7; // r8
  _BOOL4 v8; // r7
  int v9; // r0
  bool v10; // cc
  int v11; // lr
  int v12; // r6
  unsigned int v13; // r1
  int v14; // r0
  int v15; // r5
  int v16; // r6
  int v17; // r0
  bool v18; // cc
  int v19; // r2
  unsigned int v20; // r0
  int v21; // r3
  int v22; // r0
  bool v23; // cc
  unsigned int v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r2
  float *v28; // r0
  float v29; // s0
  float v30; // s2
  float v31; // s0
  int v32; // r0
  int v33; // r0
  float v34; // s0

  result = *((_DWORD *)this + 263);
  v4 = result == 0;
  if ( result )
    v4 = *(_DWORD *)(result + 112) == 0;
  if ( !v4 )
  {
    v5 = *(int **)(result + 52);
    v6 = *v5;
    v7 = v5[1];
    if ( off_7B8FDC )
    {
      v8 = 0;
      if ( *((int *)this + 14) < 0 )
      {
        v9 = *(_DWORD *)(cur_mission + 120);
        v10 = v9 <= 0;
        if ( v9 >= 0 )
        {
          v1 = *(_DWORD *)(cur_mission + 8);
          v10 = v1 <= v9;
        }
        if ( !v10 )
        {
          v11 = *(_DWORD *)(cur_mission + 24);
          v12 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
              + *(_DWORD *)(v11 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
          if ( *(_DWORD *)(v12 + 4) )
          {
            v13 = *((_DWORD *)this + 273);
            v14 = v13;
            if ( v13 > 0xFA )
              v14 = 250;
            if ( v14 == *(_DWORD *)(v12 + 56) )
            {
              v15 = *((_DWORD *)this + 274);
              if ( v13 > 0xFA )
                v13 = 250;
              if ( v15 < 0 )
              {
                v16 = *((_DWORD *)this + 162);
                v15 = 0;
                if ( v16 >= 0 )
                  v15 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v16 + 716);
              }
              v17 = *(_DWORD *)(*(_DWORD *)(cur_mission + 16 * v13 + 41620) + 4280 * v15);
              v18 = v17 <= 0;
              if ( v17 >= 0 )
                v18 = v1 <= v17;
              if ( !v18 )
                v8 = *(_DWORD *)(24240 * (v17 & 0xF) + *(_DWORD *)(v11 + (((unsigned int)v17 >> 2) & 0x3FFFFFFC)) + 4) != 0;
            }
          }
        }
      }
    }
    else
    {
      v19 = *((_DWORD *)this + 274);
      v20 = *((_DWORD *)this + 273);
      if ( v20 > 7 )
        v20 = 7;
      if ( v19 < 0 )
      {
        v21 = *((_DWORD *)this + 162);
        v19 = 0;
        if ( v21 >= 0 )
          v19 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v21 + 716);
      }
      v8 = 0;
      if ( *((_DWORD *)this + 152) == 1 )
      {
        v22 = *(_DWORD *)(*(_DWORD *)(cur_mission + 16 * v20 + 41620) + 4280 * v19);
        v23 = v22 <= 0;
        if ( v22 >= 0 )
          v23 = *(_DWORD *)(cur_mission + 8) <= v22;
        if ( !v23
          && *(_DWORD *)(24240 * (v22 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v22 >> 2) & 0x3FFFFFFC))
                       + 4) )
        {
          v8 = v22 == *(_DWORD *)(cur_mission + 120);
        }
      }
    }
    *(_DWORD *)(v6 + 508) = 0;
    if ( off_7B8FDC )
    {
      if ( dword_7BADA0 < 0 )
        goto LABEL_42;
      v24 = *((_DWORD *)this + 272);
      if ( v24 > 7 )
        v24 = 7;
      if ( v24 != multiplayer_data[16502 * dword_7BADA0 + 15565] )
        goto LABEL_42;
    }
    else if ( *(int *)(cur_mission + 120) < 1
           || Mission::is_friend((Mission *)cur_mission, (const int *)(cur_mission + 120), (const int *)this + 2) != 1 )
    {
      goto LABEL_42;
    }
    *(_DWORD *)(v6 + 508) = 1;
LABEL_42:
    v25 = 0;
    if ( v8 )
      v25 = *(_DWORD *)(v6 + 508);
    *(_DWORD *)(v7 + 508) = v25;
    result = *(_DWORD *)(v6 + 508);
    if ( result )
    {
      v26 = -1509949441;
      if ( !v8 )
      {
        v27 = *((_DWORD *)this + 318);
        v28 = (float *)(v27 + 136);
        if ( !v27 )
          v28 = (float *)((char *)this + 64);
        v29 = *v28;
        v30 = *(float *)(cur_mission + 49884) - v28[1];
        v26 = -1;
        v31 = (float)((float)(*(float *)(cur_mission + 49880) - v29) * (float)(*(float *)(cur_mission + 49880) - v29))
            + (float)(v30 * v30);
        if ( v31 <= 600.0 )
        {
          v26 = -1509949441;
          if ( v31 > 400.0 )
            v26 = ((int)(float)((float)((float)((float)(v31 + -400.0) / 200.0) * 90.0) + 165.0) << 24) | 0xFFFFFF;
        }
      }
      if ( v8 )
        v26 = -671088641;
      *(_DWORD *)(v6 + 324) = v26;
      *(_DWORD *)(v7 + 324) = -855572736;
      v32 = *((_DWORD *)this + 68);
      if ( v32 >= 0
        && *(_DWORD *)(cur_mission + 8) > v32
        && (v33 = 24240 * (*((_DWORD *)this + 68) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC)),
            *(_DWORD *)(v33 + 4)) )
      {
        v34 = (float)(*(float *)(v33 + 632) * 2.9) + (float)((float)(*((float *)this + 158) + -1.0) * -1.5);
      }
      else
      {
        v34 = (float)((float)(*((float *)this + 158) + -1.0) * -0.06) + 2.05;
      }
      result = *((_DWORD *)this + 263);
      *(float *)(result + 176) = v34;
    }
  }
  return result;
}
