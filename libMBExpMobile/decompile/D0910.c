/*
 * func-name: _ZN7Missile15stick_to_staticERK7rglVec3
 * func-address: 0xd0910
 * export-type: decompile
 * callers: 0xd0618, 0xfa740
 * callees: 0x516b8, 0x88afc, 0xd2aec, 0xd3c24
 */

int __fastcall Missile::stick_to_static(int a1, __int64 *a2)
{
  int v4; // r1
  int v5; // r0
  int v6; // r1
  bool v7; // zf
  int v9; // r7
  float *v10; // r1
  float *v11; // r0
  float v12; // s20
  float v13; // s16
  float v14; // s18
  float v15; // r0
  float v16; // s18
  float v17; // s16
  float v18; // s20
  float v19; // r0
  float v20; // s0
  __int64 v21; // d17
  float *v22; // r1
  float *v23; // r0
  float v24; // s16
  float v25; // s18
  float v26; // s20
  float v27; // r0
  float v28; // s2
  float v29; // s0
  float v30; // s4
  int v31; // r0
  float v32; // s6
  float v33; // s6
  float v34; // s16
  float v35; // s18
  float v36; // s20
  float v37; // s0
  float v38; // s4
  float v39; // s6
  float v40; // s8
  float v41; // s10
  float v42; // s9
  float v43; // s11
  float v44; // s3
  float v45; // s12
  float v46; // s13
  float v47; // s22
  float v48; // s1
  float v49; // s24
  float v50; // s5
  float v51; // s7
  float v52; // s2
  float v53; // s15
  float v54; // s26
  float v55; // [sp+0h] [bp-D8h] BYREF
  float v56; // [sp+4h] [bp-D4h]
  float v57; // [sp+8h] [bp-D0h]
  float v58; // [sp+10h] [bp-C8h]
  float v59; // [sp+14h] [bp-C4h]
  float v60; // [sp+18h] [bp-C0h]
  float v61; // [sp+20h] [bp-B8h]
  float v62; // [sp+24h] [bp-B4h]
  float v63; // [sp+28h] [bp-B0h]
  float v64; // [sp+30h] [bp-A8h]
  float v65; // [sp+34h] [bp-A4h]
  float v66; // [sp+38h] [bp-A0h]
  float v67; // [sp+40h] [bp-98h] BYREF
  float v68; // [sp+44h] [bp-94h]
  float v69; // [sp+48h] [bp-90h]
  float v70; // [sp+50h] [bp-88h]
  float v71; // [sp+54h] [bp-84h]
  float v72; // [sp+58h] [bp-80h]
  float v73; // [sp+60h] [bp-78h]
  float v74; // [sp+64h] [bp-74h]
  float v75; // [sp+68h] [bp-70h]
  __int64 v76; // [sp+70h] [bp-68h]
  __int64 v77; // [sp+78h] [bp-60h]

  *(_DWORD *)(a1 + 28) = 2;
  v4 = *(_DWORD *)(a1 + 8256);
  if ( v4 < 0 )
    goto LABEL_9;
  v5 = *(_DWORD *)(a1 + 8256);
  if ( *(_BYTE *)(item_kinds + 3120 * v4 + 3016) != 0xA )
  {
    v5 = *(_DWORD *)(a1 + 8264);
    if ( v5 < 0 )
      goto LABEL_9;
  }
  v6 = *(_DWORD *)(item_kinds + 3120 * v4 + 3024) & 0xFF000;
  if ( v6 == 0x10000 )
    goto LABEL_9;
  v7 = v6 == 0x70000;
  if ( v6 != 0x70000 )
    v7 = v6 == 0x80000;
  if ( !v7 && (*(_DWORD *)(item_kinds + 3120 * v5 + 3024) & 0xFF000) != 0x10000 )
  {
    v9 = a1 + 220;
    v10 = (float *)(a1 + 220 + 16 * *(_DWORD *)(a1 + 16));
    v11 = (float *)(a1 + 220 + 16 * *(_DWORD *)(a1 + 20));
    v12 = (float)(*v11 - *v10) * 50.0;
    v13 = (float)(v11[1] - v10[1]) * 50.0;
    v14 = (float)(v11[2] - v10[2]) * 50.0;
    v15 = sqrtf((float)((float)(v12 * v12) + (float)(v13 * v13)) + (float)(v14 * v14));
    if ( v15 <= 1.0e-10 )
    {
      v18 = 0.0;
      v17 = 1.0;
      v16 = 0.0;
    }
    else
    {
      v16 = v14 * (float)(1.0 / v15);
      v17 = v13 * (float)(1.0 / v15);
      v18 = v12 * (float)(1.0 / v15);
    }
    v70 = v18;
    v71 = v17;
    v72 = v16;
    v19 = sqrtf((float)((float)(v18 * v18) + (float)(v17 * v17)) + (float)(v16 * v16));
    if ( v19 <= 1.0e-10 )
    {
      v20 = 0.0;
      v70 = 0.0;
      v71 = 1.0;
    }
    else
    {
      v20 = (float)(1.0 / v19) * v16;
      v70 = (float)(1.0 / v19) * v18;
      v71 = (float)(1.0 / v19) * v17;
    }
    v72 = v20;
    v73 = 0.0;
    v74 = 0.0;
    v75 = 1.0;
    rglMat3::ortogonalize((rglMat3 *)&v67);
    v21 = a2[1];
    v76 = *a2;
    v77 = v21;
    v22 = (float *)(v9 + 16 * *(_DWORD *)(a1 + 16));
    v23 = (float *)(v9 + 16 * *(_DWORD *)(a1 + 20));
    v24 = (float)(*v23 - *v22) * 50.0;
    v25 = (float)(v23[1] - v22[1]) * 50.0;
    v26 = (float)(v23[2] - v22[2]) * 50.0;
    v27 = sqrtf((float)((float)(v24 * v24) + (float)(v25 * v25)) + (float)(v26 * v26));
    v28 = 1.0;
    if ( v27 <= 1.0e-10 )
    {
      v30 = 0.0;
      v29 = 0.0;
    }
    else
    {
      v29 = v26 * (float)(1.0 / v27);
      v28 = v25 * (float)(1.0 / v27);
      v30 = v24 * (float)(1.0 / v27);
    }
    v31 = *(_DWORD *)(a1 + 8264);
    if ( v31 < 0 )
      v32 = 0.8;
    else
      v32 = (float)*(int *)(item_kinds + 3120 * v31 + 3080) * 0.01;
    v33 = 0.02 - v32;
    *(float *)&v76 = *(float *)&v76 + (float)(v30 * v33);
    v34 = *(float *)&v76;
    *((float *)&v76 + 1) = (float)(v28 * v33) + *((float *)&v76 + 1);
    v35 = *((float *)&v76 + 1);
    *(float *)&v77 = (float)(v29 * v33) + *(float *)&v77;
    v36 = *(float *)&v77;
    Missile::get_missile_rotation_frame((Missile *)&v55);
    v37 = (float)(v67 * v58) + (float)(v70 * v59);
    v38 = (float)(v68 * v58) + (float)(v71 * v59);
    v39 = (float)(v69 * v58) + (float)(v72 * v59);
    v40 = (float)(v67 * v61) + (float)(v70 * v62);
    v41 = (float)(v68 * v61) + (float)(v71 * v62);
    v42 = (float)(v69 * v55) + (float)(v72 * v56);
    v43 = (float)(v68 * v55) + (float)(v71 * v56);
    v44 = v73;
    v45 = (float)(v69 * v61) + (float)(v72 * v62);
    v46 = v74;
    v47 = v75;
    v48 = (float)((float)(v67 * v64) + (float)(v70 * v65)) + (float)(v73 * v66);
    v49 = v63;
    v50 = (float)((float)(v64 * v68) + (float)(v65 * v71)) + (float)(v66 * v74);
    v51 = v75 * v57;
    v52 = v74 * v57;
    v53 = (float)((float)(v64 * v69) + (float)(v65 * v72)) + (float)(v66 * v75);
    v54 = v60;
    *(float *)(a1 + 44) = (float)((float)(v67 * v55) + (float)(v70 * v56)) + (float)(v73 * v57);
    *(float *)(a1 + 48) = v43 + v52;
    *(float *)(a1 + 52) = v42 + v51;
    *(float *)(a1 + 60) = v37 + (float)(v44 * v54);
    *(float *)(a1 + 64) = v38 + (float)(v46 * v54);
    *(float *)(a1 + 68) = v39 + (float)(v47 * v54);
    *(float *)(a1 + 76) = v40 + (float)(v44 * v49);
    *(float *)(a1 + 80) = v41 + (float)(v46 * v49);
    *(float *)(a1 + 84) = v45 + (float)(v47 * v49);
    *(float *)(a1 + 92) = v34 + v48;
    *(float *)(a1 + 96) = v35 + v50;
    *(float *)(a1 + 100) = v36 + v53;
  }
  else
  {
LABEL_9:
    *(_DWORD *)(a1 + 28) = 1;
  }
  return Missile::update_entity_frame((Missile *)a1);
}
