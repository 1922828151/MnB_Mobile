/*
 * func-name: _ZN5Agent12get_ai_inputEfR11Control_rec
 * func-address: 0x905f4
 * export-type: decompile
 * callers: 0x95c68
 * callees: 0x516b8, 0x51cac, 0x51de4, 0xa7df4, 0x352e0c
 */

int __fastcall Agent::get_ai_input(Agent *this, float a2, Control_rec *a3)
{
  int v5; // s0
  int *v6; // r7
  float *v7; // r0
  float v8; // s2
  bool v9; // fnf
  float *v10; // r4
  float *v11; // r5
  float v12; // r8
  float v13; // r0
  float v14; // s0
  float v15; // r1
  float i; // s0
  _DWORD *v17; // r9
  int v18; // r0
  int *v19; // r11
  int **v20; // r8
  void **v21; // r6
  _DWORD *v22; // r5
  char v23; // r1
  __int64 v24; // r2
  _BOOL4 v25; // r2
  _BOOL4 v26; // r12
  __int64 v27; // d16
  __int64 v28; // d17
  __int64 v29; // d18
  __int64 v30; // d19
  int *v31; // r1
  _DWORD *v32; // r8
  unsigned int v33; // r0
  int v34; // r1
  _DWORD *v35; // r4
  unsigned int v36; // r7
  int v37; // r1
  int v38; // r2
  int v39; // r1
  int v40; // r0
  int result; // r0
  Agent *v42; // [sp+0h] [bp-30h]
  __int64 v43; // [sp+4h] [bp-2Ch]

  *((_DWORD *)a3 + 7) = *((_DWORD *)this + 5544);
  v5 = -1082147209;
  *((_DWORD *)a3 + 8) = *((_DWORD *)this + 5545);
  v6 = (int *)((char *)this + 24208);
  v7 = (float *)((char *)this + 22160);
  v8 = *v7;
  v9 = *v7 < -0.999;
  *v6 = *(_DWORD *)v7;
  if ( !v9 )
  {
    if ( v8 >= 0.999 )
      v8 = 0.999;
    v5 = LODWORD(v8);
  }
  v10 = (float *)((char *)this + 24204);
  v11 = (float *)((char *)this + 24200);
  *v6 = v5;
  v12 = sqrtf(
          (float)(*((float *)this + 6050) * *((float *)this + 6050))
        + (float)(*((float *)this + 6051) * *((float *)this + 6051)));
  v13 = sqrtf(1.0 - (float)(*(float *)v6 * *(float *)v6));
  v14 = v13;
  if ( v12 < (float)(v13 + -0.0000001) || v12 > (float)(v13 + 0.0000001) )
  {
    if ( v12 <= 0.000000001 )
    {
      *v11 = 0.0;
    }
    else
    {
      *v11 = (float)(v13 / v12) * *v11;
      v14 = (float)(v13 / v12) * *v10;
    }
    *v10 = v14;
  }
  v15 = atan2f(COERCE_FLOAT(*((_DWORD *)this + 5538) ^ 0x80000000), *((float *)this + 5539));
  for ( i = *((float *)this + 6049) - v15; i > 3.1416; i = i + -6.2832 )
    ;
  for ( ; i < -3.1416; i = i + 6.2832 )
    ;
  *((float *)this + 29) = i + *((float *)this + 29);
  Control_rec::set_look_dirf((Agent *)((char *)this + 24196), v15);
  v42 = this;
  v17 = (_DWORD *)((char *)this + 22216);
  v19 = (int *)((char *)this + 22200);
  v18 = *((_DWORD *)this + 5550);
  if ( *((_DWORD *)this + 5554) == v18 )
    goto LABEL_26;
  v20 = (int **)((char *)this + 22212);
  v21 = (void **)((char *)this + 22204);
  v22 = (_DWORD *)((char *)v42 + 22208);
  v23 = 0;
  v43 = qword_7B18C0;
  do
  {
    v24 = *(_QWORD *)(v18 + 40);
    v25 = (unsigned int)v24 >= (unsigned int)v43;
    v26 = SHIDWORD(v24) >= SHIDWORD(v43);
    if ( HIDWORD(v24) == HIDWORD(v43) )
      v26 = v25;
    if ( v26 )
      break;
    *((_DWORD *)a3 + 8) |= *(_DWORD *)(v18 + 32);
    v27 = *(_QWORD *)a3;
    v28 = *((_QWORD *)a3 + 1);
    v29 = *((_QWORD *)a3 + 2);
    v30 = *((_QWORD *)a3 + 3);
    *(_QWORD *)((char *)v42 + 22261) = *(_QWORD *)((char *)a3 + 29);
    *((_QWORD *)v42 + 2781) = v29;
    *((_QWORD *)v42 + 2782) = v30;
    *((_QWORD *)v42 + 2779) = v27;
    *((_QWORD *)v42 + 2780) = v28;
    if ( *v19 == *v22 - 48 )
    {
      operator delete(*v21);
      v31 = *v20 + 1;
      *v20 = v31;
      v18 = *v31;
      *v21 = (void *)*v31;
      *v22 = v18 + 480;
    }
    else
    {
      v18 = *v19 + 48;
    }
    *v19 = v18;
    v23 = 1;
  }
  while ( *v17 != v18 );
  if ( (v23 & 1) == 0 )
LABEL_26:
    *((_DWORD *)a3 + 8) |= *((_DWORD *)v42 + 5566);
  v32 = (_DWORD *)((char *)v42 + 23144);
  if ( *((int *)v42 + 5786) < 0 )
  {
    v35 = (_DWORD *)((char *)v42 + 23152);
    if ( *((int *)v42 + 5788) >= 0 )
    {
      v36 = *((_DWORD *)a3 + 8) & 0xFFFC01FF;
      *((_DWORD *)a3 + 8) = v36;
      if ( (unsigned int)(*((_DWORD *)v42 + 5798) - 1) >= 2 )
      {
        v39 = -1;
        if ( *v35 <= 3u )
          v39 = dword_3A35B8[*v35];
        *((_DWORD *)a3 + 8) = v36 | v39;
        v40 = rgl_cur_msec[2 * *((_DWORD *)v42 + 5790)];
        *((_DWORD *)v42 + 5793) = rgl_cur_msec[2 * *((_DWORD *)v42 + 5790) + 1];
        *((_DWORD *)v42 + 5792) = v40;
      }
      else if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)v42 + 5790)] - *((_QWORD *)v42 + 2896))
                      / 100000.0) >= *((float *)v42 + 5789) )
      {
        *v35 = -1;
      }
      else
      {
        v37 = -1;
        if ( *v35 <= 3u )
          v37 = dword_3A35B8[*v35];
        *((_DWORD *)a3 + 8) = v36 | v37;
      }
    }
    goto LABEL_45;
  }
  v33 = *((_DWORD *)a3 + 8) & 0xFFFC01FF;
  *((_DWORD *)a3 + 8) = v33;
  v34 = *((_DWORD *)v42 + 5797);
  if ( v34 != 1 )
  {
    if ( v34 == 2 )
      goto LABEL_47;
    goto LABEL_38;
  }
  if ( *((_DWORD *)v42 + 5787) )
  {
LABEL_38:
    v38 = -1;
    if ( *v32 <= 3u )
      v38 = dword_3A35A8[*v32];
    *((_DWORD *)a3 + 8) = v33 | v38;
  }
LABEL_45:
  if ( *v32 != -2 )
    goto LABEL_48;
  *((_DWORD *)a3 + 8) &= 0xFFFFE1FF;
LABEL_47:
  *v32 = -1;
LABEL_48:
  result = *((_DWORD *)v42 + 5788);
  if ( result == -2 )
  {
    *((_DWORD *)a3 + 8) &= 0xFFFC1FFF;
    result = -1;
    *((_DWORD *)v42 + 5788) = -1;
  }
  return result;
}
