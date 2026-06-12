/*
 * func-name: _ZN7Mission24get_mission_cam_positionEv
 * func-address: 0x1ab914
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x51100, 0x51de4, 0x88afc
 */

char *__fastcall Mission::get_mission_cam_position(Mission *this, int a2)
{
  float v4; // s16
  int v5; // r6
  int *v6; // r7
  float v7; // s0
  float v8; // r6
  float v9; // r0
  float v10; // s4
  float v11; // s8
  float v12; // s4
  float v13; // s8
  float v14; // s12
  float v15; // s14
  float v16; // s4
  unsigned int v17; // s6
  unsigned int v18; // s4
  float v19; // s0
  unsigned __int64 v20; // d20
  __int64 v21; // d21
  __int64 v22; // d16
  __int64 v23; // d17
  __int64 v24; // d18
  __int64 v25; // d19
  __int64 v26; // d23
  char *result; // r0
  __int64 v28; // d16
  __int64 v29; // d17
  __int64 v30; // d21
  __int64 v31; // d18
  __int64 v32; // d19
  __int64 v33; // d22
  __int64 v34; // d23
  __int64 v35; // d16
  __int64 v36; // d17
  __int64 v37; // d18
  __int64 v38; // d19
  __int64 v39; // d20
  __int64 v40; // d21
  __int64 v41; // d23
  unsigned __int64 v42; // [sp+0h] [bp-68h] BYREF
  __int64 v43; // [sp+8h] [bp-60h]
  __int64 v44; // [sp+10h] [bp-58h]
  __int64 v45; // [sp+18h] [bp-50h]
  __int64 v46; // [sp+20h] [bp-48h]
  __int64 v47; // [sp+28h] [bp-40h]
  __int64 v48; // [sp+30h] [bp-38h]
  __int64 v49; // [sp+38h] [bp-30h]

  if ( *(int *)(a2 + 50288) >= 0 || (v4 = *(float *)(a2 + 50300), v4 <= 0.0) )
  {
    v28 = *(_QWORD *)(a2 + 50192);
    v29 = *(_QWORD *)(a2 + 50200);
    v30 = *(_QWORD *)(a2 + 50216);
    v31 = *(_QWORD *)(a2 + 50160);
    v32 = *(_QWORD *)(a2 + 50168);
    v33 = *(_QWORD *)(a2 + 50176);
    v34 = *(_QWORD *)(a2 + 50184);
    *((_QWORD *)this + 6) = *(_QWORD *)(a2 + 50208);
    *((_QWORD *)this + 7) = v30;
    *((_QWORD *)this + 4) = v28;
    *((_QWORD *)this + 5) = v29;
    result = (char *)this + 16;
    *((_QWORD *)this + 2) = v33;
    *((_QWORD *)this + 3) = v34;
    *(_QWORD *)this = v31;
    *((_QWORD *)this + 1) = v32;
  }
  else
  {
    v6 = (int *)(a2 + 50328);
    v5 = *(_DWORD *)(a2 + 50328);
    v7 = (float)((float)(rgl_cur_msec[*(_DWORD *)(a2 + 50304)] - *(_QWORD *)(a2 + 50312)) / 100000.0) / v4;
    if ( v5 >= 1 )
    {
      v8 = atanf((float)(v7 + -0.5) * (float)((float)v5 * 3.1416));
      v9 = atanf((float)((float)*v6 * 3.1416) * 0.5);
      v7 = (float)(v8 / (float)(v9 + v9)) + 0.5;
    }
    if ( v7 >= 1.0 )
    {
      v35 = *(_QWORD *)(a2 + 50224);
      v36 = *(_QWORD *)(a2 + 50232);
      v37 = *(_QWORD *)(a2 + 50240);
      v38 = *(_QWORD *)(a2 + 50248);
      v39 = *(_QWORD *)(a2 + 50256);
      v40 = *(_QWORD *)(a2 + 50264);
      v41 = *(_QWORD *)(a2 + 50280);
      *((_QWORD *)this + 6) = *(_QWORD *)(a2 + 50272);
      *((_QWORD *)this + 7) = v41;
      *((_QWORD *)this + 4) = v39;
      *((_QWORD *)this + 5) = v40;
      result = (char *)this + 16;
      *((_QWORD *)this + 2) = v37;
      *((_QWORD *)this + 3) = v38;
      *(_QWORD *)this = v35;
      *((_QWORD *)this + 1) = v36;
    }
    else
    {
      v10 = (float)(v7 * *(float *)(a2 + 50276)) + (float)((float)(1.0 - v7) * *(float *)(a2 + 50212));
      v11 = (float)(v7 * *(float *)(a2 + 50280)) + (float)((float)(1.0 - v7) * *(float *)(a2 + 50216));
      *(float *)&v48 = (float)(v7 * *(float *)(a2 + 50272)) + (float)((float)(1.0 - v7) * *(float *)(a2 + 50208));
      *((float *)&v48 + 1) = v10;
      *(float *)&v49 = v11;
      v12 = (float)(v7 * *(float *)(a2 + 50244)) + (float)((float)(1.0 - v7) * *(float *)(a2 + 50180));
      v13 = (float)(v7 * *(float *)(a2 + 50248)) + (float)((float)(1.0 - v7) * *(float *)(a2 + 50184));
      *(float *)&v44 = (float)(v7 * *(float *)(a2 + 50240)) + (float)((float)(1.0 - v7) * *(float *)(a2 + 50176));
      *((float *)&v44 + 1) = v12;
      *(float *)&v45 = v13;
      v14 = (float)(1.0 - v7) * *(float *)(a2 + 50200);
      v15 = v7 * *(float *)(a2 + 50264);
      v16 = (float)(v7 * *(float *)(a2 + 50260)) + (float)((float)(1.0 - v7) * *(float *)(a2 + 50196));
      *(float *)&v46 = (float)(v7 * *(float *)(a2 + 50256)) + (float)((float)(1.0 - v7) * *(float *)(a2 + 50192));
      *((float *)&v46 + 1) = v16;
      *(float *)&v47 = v15 + v14;
      *(float *)&v17 = (float)(v7 * *(float *)(a2 + 50224)) + (float)((float)(1.0 - v7) * *(float *)(a2 + 50160));
      *(float *)&v18 = (float)(v7 * *(float *)(a2 + 50228)) + (float)((float)(1.0 - v7) * *(float *)(a2 + 50164));
      v19 = (float)(v7 * *(float *)(a2 + 50232)) + (float)((float)(1.0 - v7) * *(float *)(a2 + 50168));
      v42 = __PAIR64__(v18, v17);
      *(float *)&v43 = v19;
      rglMat3::ortogonalize((rglMat3 *)&v42);
      v20 = v42;
      v21 = v43;
      v22 = v46;
      v23 = v47;
      v24 = v44;
      v25 = v45;
      v26 = v49;
      *((_QWORD *)this + 6) = v48;
      *((_QWORD *)this + 7) = v26;
      *((_QWORD *)this + 4) = v22;
      *((_QWORD *)this + 5) = v23;
      result = (char *)this + 16;
      *((_QWORD *)this + 2) = v24;
      *((_QWORD *)this + 3) = v25;
      *(_QWORD *)this = v20;
      *((_QWORD *)this + 1) = v21;
    }
  }
  return result;
}
