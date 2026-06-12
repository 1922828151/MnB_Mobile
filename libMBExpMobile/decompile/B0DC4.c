/*
 * func-name: _ZN14rglTerrain_map25check_point_can_see_pointERK7rglVec3S2_
 * func-address: 0xb0dc4
 * export-type: decompile
 * callers: 0x5adac, 0x10e55c, 0x11db44
 * callees: 0x512b0, 0x513d0, 0x516b8
 */

int __fastcall rglTerrain_map::check_point_can_see_point(int a1, float *a2, float *a3)
{
  float v5; // s20
  float v6; // s26
  float v7; // s22
  float v8; // s18
  float v9; // s24
  int v10; // s16
  int v11; // s30
  float v12; // s28
  float v13; // r0
  float v14; // s2
  float v15; // s16
  float v16; // s8
  float v17; // s0
  float v18; // s18
  float v19; // s2
  float v20; // s10
  float v21; // s4
  float v22; // s6
  float v23; // s8
  float v24; // s8
  float v25; // s20
  float v26; // s8
  float v27; // s12
  float v28; // s12
  float v29; // s12
  float v30; // s10
  float v31; // s10
  float v32; // s6
  float v33; // s30
  float v34; // s22
  float v35; // s26
  float v36; // s24
  float v37; // s28
  float v38; // s2
  int result; // r0
  float v40; // s2
  float v41; // s20
  float v42; // s16
  float v43; // r0
  float v44; // s18
  float v45; // s28
  float v46; // s24
  int v47; // r0
  float v48; // s30
  float v49; // s26
  float v50; // r0
  float v51; // s26
  float v52; // s0
  int v53; // r0
  float v54; // s28
  float v55; // s22
  float v56; // r0
  float v57; // s0
  float v58; // s2
  int v59; // r2
  _BOOL4 v60; // r6
  _BOOL4 v61; // r3
  float *v62; // r7
  float *v63; // r1
  float v64; // s8
  int v65; // r5
  int v66; // r2
  int v67; // r1
  float v68; // s8
  int v69; // [sp+0h] [bp-A0h] BYREF
  int v70; // [sp+4h] [bp-9Ch]
  int v71; // [sp+8h] [bp-98h] BYREF
  int v72; // [sp+Ch] [bp-94h]
  float v73; // [sp+10h] [bp-90h] BYREF
  float v74; // [sp+14h] [bp-8Ch]
  int v75; // [sp+18h] [bp-88h] BYREF
  float v76; // [sp+1Ch] [bp-84h]
  float v77[2]; // [sp+20h] [bp-80h]
  int v78; // [sp+28h] [bp-78h] BYREF
  int v79; // [sp+2Ch] [bp-74h]
  _DWORD v80[28]; // [sp+30h] [bp-70h]

  v5 = *a3 - *a2;
  v6 = a3[1] - a2[1];
  v7 = *(float *)(a1 + 8);
  v8 = a3[2] - a2[2];
  v9 = *(float *)(a1 + 4);
  v10 = *(_DWORD *)(a1 + 20);
  v11 = *(_DWORD *)(a1 + 24);
  v12 = *(float *)(a1 + 28);
  v13 = sqrtf((float)((float)(v5 * v5) + (float)(v6 * v6)) + (float)(v8 * v8));
  v14 = (float)v10;
  v15 = v13;
  v16 = v12 * v14;
  v17 = 1.0;
  if ( v13 <= 1.0e-10 )
  {
    v19 = 0.0;
    v18 = 0.0;
  }
  else
  {
    v18 = v8 * (float)(1.0 / v13);
    v17 = v6 * (float)(1.0 / v13);
    v19 = v5 * (float)(1.0 / v13);
  }
  v20 = v9 + v16;
  v21 = *a2;
  v22 = v7 + (float)(v12 * (float)v11);
  v23 = (float)(v19 * 0.0) + *a2;
  if ( v23 >= v9 )
  {
    v25 = 0.0;
    if ( v23 > v20 && v19 < 0.0 )
    {
      v24 = v20 - v23;
      goto LABEL_10;
    }
  }
  else
  {
    if ( v19 > 0.0 )
    {
      v24 = v9 - v23;
LABEL_10:
      v25 = (float)(v24 / v19) + 0.0;
      goto LABEL_12;
    }
    v25 = 0.0;
  }
LABEL_12:
  v26 = a2[1];
  v27 = (float)(v17 * v25) + v26;
  if ( v27 < v7 )
  {
    if ( v17 <= 0.0 )
      goto LABEL_19;
    v28 = v7 - v27;
    goto LABEL_18;
  }
  if ( v27 > v22 && v17 < 0.0 )
  {
    v28 = v22 - v27;
LABEL_18:
    v25 = v25 + (float)(v28 / v17);
  }
LABEL_19:
  v29 = (float)(v13 * v19) + v21;
  if ( v29 < v9 )
  {
    if ( v19 >= 0.0 )
      goto LABEL_26;
    v30 = v9 - v29;
    goto LABEL_25;
  }
  if ( v29 > v20 )
  {
    v30 = v20 - v29;
LABEL_25:
    v15 = v13 + (float)(v30 / v19);
  }
LABEL_26:
  v31 = (float)(v17 * v15) + v26;
  if ( v31 < v7 )
  {
    if ( v17 >= 0.0 )
      goto LABEL_33;
    v32 = v7 - v31;
    goto LABEL_32;
  }
  if ( v31 > v22 )
  {
    v32 = v22 - v31;
LABEL_32:
    v15 = v15 + (float)(v32 / v17);
  }
LABEL_33:
  if ( v25 >= v15 )
    return 1;
  v33 = a2[2];
  v34 = (float)(v17 * v25) + v26;
  v35 = (float)(v19 * v25) + v21;
  v36 = (float)((float)(v17 * v15) + v26) - v34;
  v37 = (float)((float)(v19 * v15) + v21) - v35;
  v38 = sqrtf((float)(v37 * v37) + (float)(v36 * v36));
  result = 0;
  if ( v38 <= 1.0e10 )
  {
    v40 = v18 * v25;
    v74 = (float)((float)(v17 * v15) + v26) - (float)((float)(v17 * v25) + v26);
    v73 = v37;
    v41 = (float)(v18 * v15) + v33;
    v42 = v40 + v33;
    v43 = sqrtf((float)(v37 * v37) + (float)(v36 * v36));
    v44 = v43;
    if ( v43 <= 0.0 )
    {
      v46 = 1.0;
      v45 = 0.0;
      v73 = 0.0;
    }
    else
    {
      v45 = v37 / v43;
      v73 = v45;
      v46 = v36 / v43;
    }
    v47 = -1;
    v74 = v46;
    if ( v45 > 0.0 )
      v47 = 1;
    v80[0] = v47;
    v48 = *(float *)(a1 + 28);
    v77[0] = fabsf(v48 / v45);
    v49 = v35 - *(float *)(a1 + 4);
    v78 = (int)floorf(v49 / v48);
    v50 = fmodf(v49, v48);
    if ( v45 == 0.0 )
    {
      v51 = 1000000000.0;
      v75 = 1315859240;
    }
    else
    {
      v52 = v50;
      if ( v45 > 0.0 )
        v52 = *(float *)(a1 + 28) - v50;
      v51 = fabsf(v52 / v45);
      v75 = LODWORD(v51);
    }
    v53 = -1;
    if ( v46 > 0.0 )
      v53 = 1;
    v80[1] = v53;
    v54 = *(float *)(a1 + 28);
    v77[1] = fabsf(v54 / v46);
    v55 = v34 - *(float *)(a1 + 8);
    v79 = (int)floorf(v55 / v54);
    v56 = fmodf(v55, v54);
    if ( v46 == 0.0 )
    {
      v76 = 1000000000.0;
    }
    else
    {
      v57 = v56;
      if ( v46 > 0.0 )
        v57 = *(float *)(a1 + 28) - v56;
      v76 = fabsf(v57 / v46);
    }
    v58 = 0.0;
    while ( v44 > (float)(v58 + v51) || v44 > (float)(v58 + v76) )
    {
      v59 = v78;
      v60 = v51 >= v76;
      v61 = v51 < v76;
      v62 = (float *)((unsigned int)&v75 | (4 * v60));
      v63 = (float *)((unsigned int)&v75 | (4 * v61));
      v58 = v58 + *v62;
      v64 = *v63 - *v62;
      *v63 = v64;
      if ( v59 >= 0 && v59 < *(_DWORD *)(a1 + 20) && v79 >= 0 && v79 < *(_DWORD *)(a1 + 24) )
      {
        v65 = v79;
        v66 = v78;
        v67 = v80[v60];
        v72 = v79;
        v71 = v78;
        if ( v67 == 1 )
        {
          ++*(_DWORD *)((unsigned int)&v71 | (4 * v60));
          v66 = v71;
          v65 = v72;
        }
        v69 = v66;
        v70 = v65;
        ++*(_DWORD *)((unsigned int)&v69 | (4 * v61));
        v68 = fabsf((float)(v64 * *(float *)((unsigned int)&v73 | (4 * v61))) / *(float *)(a1 + 28));
        if ( v80[v61] == 1 )
          v68 = 1.0 - v68;
        if ( (float)((float)((float)(1.0 - v68) * *(float *)(*(_DWORD *)(*(_DWORD *)a1 + 4 * v66) + 16 * v72))
                   + (float)(v68 * *(float *)(*(_DWORD *)(*(_DWORD *)a1 + 4 * v69) + 16 * v70))) > (float)(v42 + (float)((float)(v58 / v44) * (float)(v41 - v42))) )
        {
          *(_DWORD *)((unsigned int)&v78 | (4 * v60)) += v80[v60];
          *v62 = v77[v60];
          return 0;
        }
      }
      *(_DWORD *)((unsigned int)&v78 | (4 * v60)) += v80[v60];
      *v62 = v77[v60];
      v51 = *(float *)&v75;
    }
    return 1;
  }
  return result;
}
