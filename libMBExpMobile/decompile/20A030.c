/*
 * func-name: _ZN11rglSkeleton29get_object_bone_frame_in_animEPK12rglAnim_specRKiRKf
 * func-address: 0x20a030
 * export-type: decompile
 * callers: 0x77ba0, 0xa588c, 0xa5c94, 0xa64d4
 * callees: 0x6e824, 0x20aad0
 */

int __fastcall rglSkeleton::get_object_bone_frame_in_anim(int a1, int a2, _DWORD *a3, int *a4, float *a5)
{
  int v7; // r8
  int result; // r0
  _DWORD *v10; // r0
  float *v11; // r1
  float v12; // s6
  float v13; // s10
  float v14; // s8
  float v15; // s14
  float v16; // s12
  float v17; // s1
  float v18; // s2
  float v19; // s4
  float *v20; // r1
  float v21; // s0
  bool v22; // nf
  float v23; // s12
  float v24; // s8
  float v25; // s2
  float v26; // s5
  float v27; // s1
  float v28; // s10
  float v29; // s6
  float v30; // s13
  float v31; // s8
  float v32; // s12
  float v33; // s7
  float v34; // s9
  float v35; // s1
  float v36; // s5
  float v37; // s4
  float v38; // s10
  float v39; // s6
  int v40; // r2
  int v41; // r2
  int v42; // r1
  __int64 v43; // d17
  int v44; // r3
  float v45; // s0
  int v46; // r4
  int v47; // r0
  float *v48; // r1
  float *v49; // r0
  float v50; // s12
  float v51; // s14
  float v52; // s10
  float *v53; // r0
  float v54; // s2
  float v55; // s4
  __int64 v56; // d20
  __int64 v57; // d21
  __int64 v58; // d16
  __int64 v59; // d17
  __int64 v60; // d18
  __int64 v61; // d19
  __int64 v62; // d23
  _QWORD v63[8]; // [sp+8h] [bp-C0h] BYREF
  float v64[12]; // [sp+48h] [bp-80h] BYREF
  __int64 v65; // [sp+78h] [bp-50h]
  float v66[3]; // [sp+80h] [bp-48h]
  float v67; // [sp+8Ch] [bp-3Ch] BYREF
  int v68; // [sp+90h] [bp-38h] BYREF
  float v69[13]; // [sp+94h] [bp-34h] BYREF

  v7 = *a4;
  *(_DWORD *)a1 = 1065353216;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 1065353216;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = 1065353216;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  result = a3[2];
  for ( v69[0] = (float)result + (float)(*a5 * (float)(a3[3] - result)); v7 != -1; v7 = *(_DWORD *)(result + 504) )
  {
    v67 = 0.0;
    rglIpo<rglQuaternion>::get_interval_key(*(_DWORD *)(a3[1] + 160) + 28 * v7, &v68, &v67, v69);
    v10 = (_DWORD *)a3[1];
    v11 = (float *)(*(_DWORD *)(v10[40] + 28 * v7) + 16 * v68);
    v12 = v11[1];
    v13 = v11[5];
    v14 = v11[2];
    v15 = v11[6];
    v16 = v11[3];
    v17 = v11[7];
    v18 = *v11;
    v19 = v11[4];
    v20 = &flt_20A3CC;
    v21 = v67;
    v22 = (float)((float)((float)((float)(v12 * v13) + (float)(v14 * v15)) + (float)(v16 * v17)) + (float)(v18 * v19)) < 0.0;
    v23 = v16 * (float)(1.0 - v67);
    v24 = v14 * (float)(1.0 - v67);
    v25 = v18 * (float)(1.0 - v67);
    if ( v22 )
      v20 = &flt_20A3D0;
    v26 = v67 * *v20;
    v27 = v23 + (float)(v17 * v26);
    v28 = (float)(v12 * (float)(1.0 - v67)) + (float)(v13 * v26);
    v29 = v24 + (float)(v15 * v26);
    v30 = v25 + (float)(v19 * v26);
    v31 = v27 + v27;
    v32 = v29 + v29;
    v33 = v27 * (float)(v27 + v27);
    v34 = v28 * (float)(v28 + v28);
    v35 = v29 * (float)(v29 + v29);
    v36 = v28 * (float)(v29 + v29);
    v37 = v28 * v31;
    v38 = v30 * (float)(v28 + v28);
    v39 = v29 * v31;
    v64[0] = 1.0 - (float)(v35 + v33);
    v64[1] = v36 + (float)(v30 * v31);
    v64[2] = v37 - (float)(v30 * v32);
    v64[4] = v36 - (float)(v30 * v31);
    v64[5] = 1.0 - (float)(v34 + v33);
    v64[6] = v39 + v38;
    v64[8] = v37 + (float)(v30 * v32);
    v64[9] = v39 - v38;
    v64[10] = 1.0 - (float)(v34 + v35);
    if ( v7 )
    {
      v43 = *(_QWORD *)(*(_DWORD *)(a2 + 4) + 532 * v7 + 124);
      v65 = *(_QWORD *)(*(_DWORD *)(a2 + 4) + 532 * v7 + 116);
      *(_QWORD *)v66 = v43;
    }
    else
    {
      v40 = v10[46];
      if ( v40 > 0 )
      {
        v42 = v40 - 1;
        if ( v40 - 2 <= 0 )
        {
          v45 = v69[0];
          v41 = 0;
          v44 = v10[45];
        }
        else
        {
          v44 = v10[45];
          v41 = 0;
          v45 = v69[0];
          do
          {
            v46 = v42 + v41;
            if ( v69[0] >= (float)*(int *)(v44 + 4 * ((v42 + v41) >> 1)) )
              v41 = v46 >> 1;
            else
              v42 = v46 >> 1;
          }
          while ( v41 < v42 - 1 );
        }
        v68 = v41;
        v21 = (float)(v45 - (float)*(int *)(v44 + 4 * v41))
            / (float)(*(_DWORD *)(v44 + 4 * v42) - *(_DWORD *)(v44 + 4 * v41));
        v67 = v21;
      }
      else
      {
        v41 = -1;
        v42 = -1;
        v68 = -1;
      }
      v47 = v10[44];
      v48 = (float *)(v47 + 16 * v42);
      v49 = (float *)(v47 + 16 * v41);
      v50 = (float)(1.0 - v21) * *v49;
      v51 = (float)(1.0 - v21) * v49[1];
      v52 = (float)(1.0 - v21) * v49[2];
      v53 = *(float **)(*(_DWORD *)(a2 + 8) + 168);
      v54 = (float)((float)(v21 * v48[1]) + v51) + v53[16];
      v55 = (float)((float)(v21 * v48[2]) + v52) + v53[17];
      *(float *)&v65 = (float)((float)(*v48 * v21) + v50) + v53[15];
      *((float *)&v65 + 1) = v54;
      v66[0] = v55;
    }
    rglMatrix_frame::transform_to_parent((float *)v63, v64, (float *)a1);
    v56 = v63[0];
    v57 = v63[1];
    v58 = v63[4];
    v59 = v63[5];
    v60 = v63[2];
    v61 = v63[3];
    v62 = v63[7];
    *(_QWORD *)(a1 + 48) = v63[6];
    *(_QWORD *)(a1 + 56) = v62;
    *(_QWORD *)(a1 + 32) = v58;
    *(_QWORD *)(a1 + 40) = v59;
    *(_QWORD *)(a1 + 16) = v60;
    *(_QWORD *)(a1 + 24) = v61;
    *(_QWORD *)a1 = v56;
    *(_QWORD *)(a1 + 8) = v57;
    result = *(_DWORD *)(a2 + 4) + 532 * v7;
  }
  return result;
}
