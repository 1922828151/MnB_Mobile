/*
 * func-name: _ZN7Missile8start_upEv
 * func-address: 0xd0f28
 * export-type: decompile
 * callers: 0xeafb4
 * callees: 0x516b8
 */

int __fastcall Missile::start_up(Missile *this)
{
  float v2; // s20
  int v3; // r5
  float v4; // s18
  float v5; // s22
  __int64 v6; // d17
  float v7; // s28
  int v8; // s0
  float v9; // s23
  float v10; // s25
  float v11; // s16
  float v12; // s24
  float v13; // s26
  float v14; // r0
  float v15; // s0
  float v16; // s27
  float v17; // s31
  float v18; // s29
  int result; // r0
  int *v20; // r8
  int v21; // r7
  int v22; // r6
  float v23; // s21
  float v24; // s30
  float v25; // s17
  float v26; // s19
  float v27; // s16
  float v28; // s24
  float v29; // s26
  float v30; // s1
  float v31; // s14
  float v32; // s12
  float v33; // s23
  float v34; // s25
  float v35; // s4
  float *v36; // r0
  float *v37; // r0
  float v38; // r0
  float v39; // s25
  float v40; // s23
  float v41; // r0
  float v42; // s6
  float v43; // s2
  float v44; // s4
  float v45; // s8
  int v46; // r1
  int v47; // r2
  float *v48; // r1
  bool v49; // fzf
  bool v50; // fnf
  int v51; // [sp+20h] [bp-88h]
  float v52; // [sp+28h] [bp-80h]
  float v53; // [sp+2Ch] [bp-7Ch]
  float v54; // [sp+30h] [bp-78h]
  float v55; // [sp+34h] [bp-74h]
  float v56; // [sp+38h] [bp-70h]
  float v57; // [sp+3Ch] [bp-6Ch]

  v57 = *((float *)this + 33);
  *((_BYTE *)this + 25) = v57 > *(float *)(cur_mission + 49592);
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = -1;
  *((_DWORD *)this + 9) = -1;
  *((_DWORD *)this + 10) = -1;
  *((_DWORD *)this + 2056) = 1008981770;
  *((_BYTE *)this + 8272) = 0;
  *((_DWORD *)this + 2075) = 0;
  *((_DWORD *)this + 2076) = 0;
  *((_DWORD *)this + 2080) = 0;
  *((_DWORD *)this + 2077) = 0;
  *((_DWORD *)this + 2081) = 0;
  *((_DWORD *)this + 2078) = 1065353216;
  *((_DWORD *)this + 2070) = 0;
  *((_DWORD *)this + 2071) = -1;
  v2 = *((float *)this + 43);
  v3 = 1;
  v4 = *((float *)this + 44);
  v5 = *((float *)this + 45);
  if ( (float)((float)((float)((float)(*(float *)(cur_mission + 49880) - *((float *)this + 35)) * v2)
                     + (float)((float)(*(float *)(cur_mission + 49884) - *((float *)this + 36)) * v4))
             + (float)((float)(*(float *)(cur_mission + 49888) - *((float *)this + 37)) * v5)) > 0.1 )
    *((_DWORD *)this + 2070) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 1;
  v6 = *(_QWORD *)((char *)this + 132);
  v7 = *((float *)this + 2058);
  v8 = *((_DWORD *)this + 34);
  v9 = *((float *)this + 32);
  v10 = *((float *)this + 31);
  *(_QWORD *)((char *)this + 220) = *(_QWORD *)((char *)this + 124);
  *(_QWORD *)((char *)this + 228) = v6;
  v51 = v8;
  v11 = *((float *)this + 47);
  v56 = *((float *)this + 27);
  v12 = *((float *)this + 48);
  v55 = *((float *)this + 28);
  v13 = *((float *)this + 49);
  v54 = *((float *)this + 29);
  v14 = sqrtf((float)((float)(v11 * v11) + (float)(v12 * v12)) + (float)(v13 * v13));
  v15 = v14;
  v16 = 0.0;
  v17 = 0.0;
  v18 = 1.0;
  if ( v14 > 1.0e-10 )
  {
    v16 = v13 * (float)(1.0 / v14);
    v18 = v12 * (float)(1.0 / v14);
    v17 = v11 * (float)(1.0 / v14);
  }
  v20 = (int *)((char *)this + 8264);
  result = *((_DWORD *)this + 2066);
  v21 = 24;
  v22 = 0;
  do
  {
    v23 = v16 * v15;
    v24 = v18 * v15;
    v25 = v17 * v15;
    v26 = v5 * v7;
    v27 = v4 * v7;
    v28 = v2 * v7;
    if ( result < 0 || (*(_BYTE *)(item_kinds + 3120 * result + 3021) & 0x80) == 0 )
    {
      v24 = v24 + 0.0;
      v23 = v23 + -0.196;
      v25 = v25 + 0.0;
      v26 = v26 + -0.196;
      v27 = v27 + 0.0;
      v28 = v28 + 0.0;
    }
    v29 = 1.0;
    v30 = v54 + (float)(v23 * 0.02);
    v31 = v55 + (float)(v24 * 0.02);
    v32 = v57 + (float)(v26 * 0.02);
    v33 = v9 + (float)(v27 * 0.02);
    v34 = v10 + (float)(v28 * 0.02);
    v35 = v56 + (float)(v25 * 0.02);
    if ( v3 > 24 )
    {
      v37 = (float *)((char *)this + v22);
      v54 = v54 + (float)(v23 * 0.02);
      v37[59] = v34;
      v37[60] = v33;
      v37[61] = v32;
      v55 = v55 + (float)(v24 * 0.02);
      v56 = v56 + (float)(v25 * 0.02);
      v52 = v34;
      v53 = v33;
      v57 = v57 + (float)(v26 * 0.02);
      *((_DWORD *)v37 + 62) = v51;
    }
    else
    {
      v56 = v56 + (float)(v25 * 0.02);
      v36 = (float *)((char *)this + v22);
      v52 = v34;
      v55 = v55 + (float)(v24 * 0.02);
      v53 = v33;
      v54 = v54 + (float)(v23 * 0.02);
      v57 = v57 + (float)(v26 * 0.02);
      v36[59] = (float)((float)((float)v3 * v34) + (float)((float)v21 * v35)) * 0.04;
      v36[60] = (float)((float)((float)v3 * v33) + (float)((float)v21 * v31)) * 0.04;
      v36[61] = (float)((float)((float)v3 * v32) + (float)((float)v21 * v30)) * 0.04;
    }
    v38 = sqrtf((float)(v26 * v26) + (float)((float)(v27 * v27) + (float)(v28 * v28)));
    v7 = v38;
    v39 = 0.0;
    v40 = 0.0;
    if ( v38 > 1.0e-10 )
    {
      v40 = v26 * (float)(1.0 / v38);
      v29 = v27 * (float)(1.0 / v38);
      v39 = v28 * (float)(1.0 / v38);
    }
    v41 = sqrtf((float)(v23 * v23) + (float)((float)(v24 * v24) + (float)(v25 * v25)));
    v15 = v41;
    v42 = 0.0;
    v43 = 0.0;
    v44 = 1.0;
    if ( v41 > 1.0e-10 )
    {
      v43 = v23 * (float)(1.0 / v41);
      v44 = v24 * (float)(1.0 / v41);
      v42 = v25 * (float)(1.0 / v41);
    }
    result = *v20;
    if ( *v20 >= 0 )
    {
      v46 = item_kinds + 3120 * result;
      if ( (*(_DWORD *)(v46 + 3020) & 0x10000) != 0 )
        goto LABEL_23;
      v47 = *(_DWORD *)(v46 + 3016);
      v48 = &flt_451460;
      if ( (unsigned __int8)v47 == 0x12 )
        v48 = &flt_451464;
      v45 = *v48;
    }
    else
    {
      v45 = flt_451460;
    }
    v15 = v15 - (float)((float)((float)(v15 * v15) * v45) * 0.02);
    v7 = v7 - (float)((float)((float)(v7 * v7) * v45) * 0.02);
LABEL_23:
    v22 += 16;
    --v21;
    ++v3;
    v49 = v7 == 0.00001;
    v50 = v7 < 0.00001;
    if ( v15 > 0.00001 )
    {
      v17 = v42;
      v18 = v44;
      v16 = v43;
    }
    if ( !v50 && !v49 )
      v2 = v39;
    v10 = v52;
    if ( !v50 && !v49 )
      v5 = v40;
    v9 = v53;
    if ( !v50 && !v49 )
      v4 = v29;
  }
  while ( v22 != 7984 );
  return result;
}
