/*
 * func-name: _ZN5Agent21compute_body_rotationEf
 * func-address: 0x7f4fc
 * export-type: decompile
 * callers: 0x7f448, 0x95c68
 * callees: 0x50ec0, 0x5113c, 0x516b8, 0x51b8c, 0x51cac
 */

float *__fastcall Agent::compute_body_rotation(Agent *this, float a2)
{
  float *v3; // r4
  float v5; // r5
  float v6; // r7
  float v7; // r6
  float v8; // s18
  float v9; // r5
  float v10; // s22
  float v11; // r0
  float v12; // s2
  float v13; // s4
  float v14; // s6
  float v15; // s20
  float v16; // s16
  float v17; // r0
  float v18; // s0
  float v19; // s18
  float *v20; // r0
  float v21; // s0
  float v22; // s20
  char v23; // r5
  float v24; // s0
  float v25; // s4
  unsigned int v26; // r1
  char v27; // r0
  bool v28; // zf
  int v29; // r0
  char v30; // r2
  int v31; // r1
  float v32; // s24
  float v33; // s22
  float v34; // s26
  float *v35; // r1
  float *v36; // r0
  float v37; // s2
  float v38; // s0
  float v39; // s2
  unsigned int v40; // r3
  _BYTE *v41; // r0
  unsigned int v42; // r2
  int v43; // r1
  int v44; // r6
  int *v45; // r7
  int *v46; // r6
  float v47; // s2
  unsigned int v48; // r3
  unsigned int v49; // r2
  float v50; // s4
  float v51; // s2
  float v52; // s6
  float v53; // s4
  float v54; // s0
  float v55; // s8
  float v56; // s0
  float v57; // s2
  float *result; // r0

  v3 = (float *)((char *)this + 24196);
  v5 = *((float *)this + 8) + *((float *)this + 28);
  v6 = sinf(v5);
  v7 = cosf(v5);
  v8 = 0.0;
  v9 = *v3 + *((float *)this + 29);
  v10 = sinf(v9);
  v11 = cosf(v9);
  v12 = (float)(v10 * 0.0) + v11;
  v13 = (float)(v7 * 0.0) - v6;
  v14 = (float)(v11 * 0.0) - v10;
  v15 = (float)((float)((float)(v6 * 0.0) + v7) * v12) + (float)(v13 * v14);
  v16 = (float)((float)((float)(v6 * 0.0) + v7) * v14) - (float)(v13 * v12);
  v17 = sqrtf((float)(v16 * v16) + (float)(v15 * v15));
  if ( v17 <= 0.0 )
  {
    v18 = 1.0;
  }
  else
  {
    v18 = v15 / v17;
    v8 = v16 / v17;
  }
  v19 = atan2f(COERCE_FLOAT(LODWORD(v8) ^ 0x80000000), v18);
  v20 = (float *)((char *)this + 24176);
  v21 = *((float *)this + 6043);
  if ( v21 > v19 || (v22 = v19, v23 = 1, v19 >= *v20) )
  {
    v23 = 0;
    v24 = fabsf(v21 - v19);
    if ( v24 > 3.1416 )
      v24 = 6.2832 - v24;
    v25 = fabsf(*v20 - v19);
    if ( v25 > 3.1416 )
      v25 = 6.2832 - v25;
    if ( v25 > v24 )
      v20 = (float *)((char *)this + 24172);
    v22 = *v20;
  }
  v26 = *((_DWORD *)this + 220);
  if ( v26 <= 0xEF )
  {
    if ( v26 == 132 )
    {
LABEL_23:
      v29 = 0;
      goto LABEL_31;
    }
    goto LABEL_29;
  }
  if ( v26 <= 0x108 )
  {
    v27 = v26 + 16;
    if ( v26 - 240 <= 0xB )
    {
      v28 = ((1 << v27) & 3) == 0;
      if ( ((1 << v27) & 3) == 0 )
        v28 = ((1 << v27) & 0x60) == 0;
      if ( !v28 || ((1 << v27) & 0xC00) != 0 )
        goto LABEL_23;
    }
LABEL_29:
    v29 = -1;
    if ( v26 == 133 )
      v29 = 0;
    goto LABEL_31;
  }
  v30 = v26 - 9;
  if ( v26 - 265 > 0x15 )
    goto LABEL_29;
  v29 = 1;
  if ( ((unsigned int)&stru_18058.st_size & (1 << v30)) != 0 )
    goto LABEL_31;
  if ( ((1 << v30) & 0x300C00) != 0 )
  {
    v29 = 2;
    goto LABEL_31;
  }
  v29 = 3;
  if ( ((1 << v30) & 3) == 0 )
    goto LABEL_29;
LABEL_31:
  v31 = *((_DWORD *)this + 68);
  if ( v31 >= 0
    && *(_DWORD *)(cur_mission + 8) > v31
    && v29 != -1
    && *(_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                 + 4) )
  {
    if ( v29 == 3 )
    {
      v32 = 10.0;
      v33 = 0.8;
      v34 = -0.2;
    }
    else
    {
      v32 = -0.1;
      if ( v29 == 2 )
      {
        v33 = 1.5;
        v34 = -1.16;
      }
      else if ( v29 == 1 )
      {
        v33 = 1.0;
        v34 = -1.1;
      }
      else
      {
        v35 = &flt_7FB2C;
        v28 = v29 == 0;
        v36 = &flt_7FB34;
        if ( v28 )
        {
          v35 = &flt_7FB30;
          v36 = &flt_7FB38;
        }
        v33 = *v35;
        v34 = *v36;
      }
    }
    if ( asinf(*((float *)this + 6052) + *((float *)this + 30)) < v32 )
    {
      v37 = *(float *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                     + 660);
      v38 = v34 + v37;
      if ( v22 > (float)(v34 + v37) )
      {
        v39 = v33 + v37;
        if ( v22 < v39 )
        {
          v40 = *((_DWORD *)this + 220);
          v41 = (char *)this + 23596;
          v42 = v40 & 0xFFFFFFFE;
          if ( v22 > 0.0 )
            v38 = v39;
          goto LABEL_54;
        }
      }
    }
  }
  v40 = *((_DWORD *)this + 220);
  v41 = (char *)this + 23596;
  v42 = v40 & 0xFFFFFFFE;
  if ( ((unsigned __int8)v23 & ((v40 & 0xFFFFFFFE) != 132)) != 1 )
  {
    v38 = v22;
LABEL_54:
    v43 = 1;
    *v41 = 1;
    goto LABEL_55;
  }
  v43 = (unsigned __int8)*v41;
  if ( !*v41 )
  {
    *((float *)this + 5898) = v22;
    goto LABEL_91;
  }
  v38 = v22;
LABEL_55:
  v44 = *((_DWORD *)this + 304);
  v45 = 0;
  if ( v44 >= 0 )
  {
    v46 = (int *)((char *)this + 8 * v44);
    if ( v46[281] >= 0 )
      v45 = v46 + 281;
  }
  v47 = 0.0;
  if ( v40 >> 1 <= 0x8E )
  {
    if ( v40 <= 0xF5 )
    {
      if ( v40 != 241 )
        goto LABEL_74;
      goto LABEL_71;
    }
    if ( v40 >> 1 > 0x84 )
    {
      if ( v40 > 0x10E )
      {
        v48 = v40 - 271;
        if ( v48 <= 0xA && ((1 << v48) & 0x421) != 0 )
          goto LABEL_82;
LABEL_74:
        if ( v42 == 132 )
        {
          v47 = 4.0;
        }
        else if ( v45
               && *v45 >= 0
               && (v49 = *(unsigned __int8 *)(item_kinds + 3120 * *v45 + 3016) - 8, v49 <= 9)
               && ((0x307u >> v49) & 1) != 0 )
        {
          v47 = 8.0;
        }
        else
        {
          v47 = 12.0;
        }
        goto LABEL_82;
      }
      if ( v40 != 266 )
        goto LABEL_74;
    }
    else if ( v40 != 246 && v40 != 251 )
    {
      goto LABEL_74;
    }
LABEL_71:
    v47 = 5.0;
    goto LABEL_82;
  }
  if ( v40 != 286 )
    goto LABEL_74;
LABEL_82:
  v50 = v47 * 1.6;
  v51 = v47 * 0.4;
  v52 = v50 * a2;
  v53 = *((float *)this + 5898);
  v54 = v38 - v53;
  if ( v52 > 1.0 )
    v52 = 1.0;
  v55 = -(float)(v51 * a2);
  v56 = v54 * v52;
  if ( v56 >= v55 )
  {
    v57 = v51 * a2;
    if ( v56 >= v57 )
      v56 = v57;
    v55 = v56;
  }
  v22 = v55 + v53;
  *((float *)this + 5898) = v55 + v53;
  if ( v43 && fabsf(v19 - v22) < 0.01 )
    *v41 = 0;
LABEL_91:
  result = (float *)((char *)this + 23592);
  if ( v22 > 3.1416 )
  {
    do
      v22 = v22 + -6.2832;
    while ( v22 > 3.1416 );
    *result = v22;
  }
  if ( v22 < -3.1416 )
  {
    do
      v22 = v22 + 6.2832;
    while ( v22 < -3.1416 );
    *result = v22;
  }
  return result;
}
