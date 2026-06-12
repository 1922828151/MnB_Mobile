/*
 * func-name: _ZN5Agent25get_bone_rotation_to_poseERKiRK8Anim_recRKf
 * func-address: 0xa588c
 * export-type: decompile
 * callers: 0xa5c94
 * callees: 0x50ec0, 0x5113c, 0x512c8, 0x516b8, 0x6e824, 0x2086e0, 0x20a030
 */

int __fastcall Agent::get_bone_rotation_to_pose(Agent *this, int *a2, const Anim_rec *a3, const float *a4)
{
  int v6; // r11
  int v7; // r5
  int v8; // r4
  int v9; // r0
  int v10; // r1
  _QWORD *v11; // r0
  __int64 v12; // d16
  __int64 v13; // d17
  __int64 v14; // d18
  __int64 v15; // d19
  __int64 v16; // d20
  __int64 v17; // d21
  __int64 v18; // d23
  _QWORD *v19; // r1
  _QWORD *v20; // r1
  _QWORD *v21; // r1
  int v22; // r6
  __int64 v23; // d16
  __int64 v24; // d17
  __int64 v25; // d18
  __int64 v26; // d19
  __int64 v27; // d20
  __int64 v28; // d21
  __int64 v29; // d23
  _QWORD *v30; // r0
  _QWORD *v31; // r0
  _QWORD *v32; // r0
  _QWORD *v33; // r0
  int v34; // r4
  float *v35; // r0
  float v36; // s21
  int v37; // r5
  float v38; // s30
  float v39; // s20
  float v40; // s27
  float v41; // s28
  float v42; // s19
  float v43; // s24
  float v44; // s17
  float v45; // s22
  float v46; // s26
  float v47; // s18
  float v48; // s25
  float v49; // s29
  float v50; // s23
  float v51; // s0
  float *v52; // r0
  float v53; // r0
  float v54; // r0
  float v55; // s27
  float v56; // s21
  float v57; // s25
  float v58; // r4
  float v59; // r0
  float v60; // s14
  float v61; // s8
  float v62; // s6
  float v63; // s2
  _BYTE v65[16]; // [sp+8h] [bp-E8h] BYREF
  float v66; // [sp+18h] [bp-D8h]
  float v67; // [sp+1Ch] [bp-D4h]
  float v68; // [sp+20h] [bp-D0h]
  float v69; // [sp+28h] [bp-C8h]
  float v70; // [sp+2Ch] [bp-C4h]
  float v71; // [sp+30h] [bp-C0h]
  _QWORD v72[21]; // [sp+48h] [bp-A8h] BYREF

  rglSkeleton::get_object_bone_frame_in_anim(v65, *(_DWORD *)(*((_DWORD *)this + 318) + 696), (char *)a3 + 24, a2, a4);
  v6 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
  if ( !*(_BYTE *)(v6 + 88) )
  {
    if ( *(_DWORD *)(v6 + 112) )
    {
      if ( *(int *)v6 >= 1 )
      {
        v7 = 0;
        v8 = 504;
        do
        {
          v9 = *(_DWORD *)(v6 + 4);
          v10 = *(_DWORD *)(v9 + v8);
          if ( v10 == -1 )
          {
            v11 = (_QWORD *)(v9 + v8);
            v12 = *(_QWORD *)((char *)v11 - 404);
            v13 = *(_QWORD *)((char *)v11 - 396);
            v14 = *(_QWORD *)((char *)v11 - 420);
            v15 = *(_QWORD *)((char *)v11 - 412);
            v16 = *(_QWORD *)((char *)v11 - 436);
            v17 = *(_QWORD *)((char *)v11 - 428);
            v18 = *(_QWORD *)((char *)v11 - 380);
            v19 = (_QWORD *)((char *)v11 - 324);
            *v19 = *(_QWORD *)((char *)v11 - 388);
            v19[1] = v18;
            v20 = (_QWORD *)((char *)v11 - 340);
            *v20 = v12;
            v20[1] = v13;
            v21 = (_QWORD *)((char *)v11 - 356);
            v11 = (_QWORD *)((char *)v11 - 372);
            *v21 = v14;
            v21[1] = v15;
            *v11 = v16;
            v11[1] = v17;
          }
          else
          {
            v22 = v9 + v8;
            rglMatrix_frame::transform_to_parent(
              (float *)v72,
              (float *)(v9 + 532 * v10 + 132),
              (float *)(v9 + v8 - 436));
            v23 = v72[0];
            v24 = v72[1];
            v25 = v72[4];
            v26 = v72[5];
            v27 = v72[2];
            v28 = v72[3];
            v29 = v72[7];
            v30 = (_QWORD *)(v22 - 324);
            *v30 = v72[6];
            v30[1] = v29;
            v31 = (_QWORD *)(v22 - 340);
            *v31 = v25;
            v31[1] = v26;
            v32 = (_QWORD *)(v22 - 356);
            *v32 = v27;
            v32[1] = v28;
            v33 = (_QWORD *)(v22 - 372);
            *v33 = v23;
            v33[1] = v24;
          }
          v8 += 532;
          ++v7;
        }
        while ( v7 < *(_DWORD *)v6 );
      }
      *(_DWORD *)(v6 + 92) = 0;
      *(_BYTE *)(v6 + 88) = 1;
    }
    else
    {
      rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*((_DWORD *)this + 318) + 696));
    }
  }
  v34 = *a2;
  v35 = (float *)(*(_DWORD *)(v6 + 4) + 532 * *a2);
  v36 = 0.0;
  v37 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 4);
  v38 = v35[34];
  v39 = v35[35];
  v40 = *(float *)(v37 + 532 * *a2 + 244);
  v41 = v35[33];
  v42 = v35[38];
  v43 = v35[39];
  v44 = v35[37];
  v45 = v35[41];
  v46 = v35[42];
  v47 = v35[43];
  if ( v40 <= 1.0 )
  {
    v48 = 0.0;
    v49 = 1.0;
    v50 = 0.0;
    if ( v40 >= -0.99999 )
    {
      if ( (float)(1.0 - (float)(v40 * v40)) <= 0.00001 )
        v51 = 0.0;
      else
        v51 = sqrtf(1.0 - (float)(v40 * v40));
      v52 = (float *)(v37 + 532 * v34);
      if ( v51 < 0.0001 )
        v51 = 1.0;
      v36 = v52[64] / v51;
      v48 = v52[63] / v51;
      v49 = v52[62] / v51;
      v53 = acosf(v40);
      v50 = (float)(v53 + v53) * 0.3;
    }
  }
  else
  {
    v48 = 0.0;
    v49 = 1.0;
    v50 = 0.0;
  }
  v54 = sqrtf((float)(v36 * v36) + (float)((float)(v48 * v48) + (float)(v49 * v49)));
  if ( v54 <= 1.0e-10 )
  {
    v57 = 0.0;
    v56 = 1.0;
    v55 = 0.0;
  }
  else
  {
    v55 = v36 * (float)(1.0 / v54);
    v56 = v48 * (float)(1.0 / v54);
    v57 = v49 * (float)(1.0 / v54);
  }
  v58 = sinf(v50);
  v59 = cosf(v50);
  v60 = (float)(v56 * v55) * (float)(1.0 - v59);
  v61 = (float)((float)(v56 * v57) * (float)(1.0 - v59)) - (float)(v55 * v58);
  v62 = (float)(v56 * v58) + (float)((float)(v57 * v55) * (float)(1.0 - v59));
  v63 = 1.0
      - (float)((float)(v71
                      * (float)((float)(v47 * (float)(v59 + (float)((float)(v55 * v55) * (float)(1.0 - v59))))
                              + (float)((float)(v39 * v62) + (float)(v43 * (float)(v60 - (float)(v57 * v58))))))
              + (float)((float)(v69
                              * (float)((float)(v45 * (float)(v59 + (float)((float)(v55 * v55) * (float)(1.0 - v59))))
                                      + (float)((float)(v41 * v62) + (float)(v44 * (float)(v60 - (float)(v57 * v58))))))
                      + (float)(v70
                              * (float)((float)(v46 * (float)(v59 + (float)((float)(v55 * v55) * (float)(1.0 - v59))))
                                      + (float)((float)(v38 * v62) + (float)(v42 * (float)(v60 - (float)(v57 * v58))))))));
  if ( (float)(1.0
             - (float)((float)(v68
                             * (float)((float)(v47 * (float)((float)(v57 * v58) + v60))
                                     + (float)((float)(v39 * v61)
                                             + (float)(v43
                                                     * (float)(v59 + (float)((float)(v56 * v56) * (float)(1.0 - v59)))))))
                     + (float)((float)(v66
                                     * (float)((float)(v45 * (float)((float)(v57 * v58) + v60))
                                             + (float)((float)(v41 * v61)
                                                     + (float)(v44
                                                             * (float)(v59
                                                                     + (float)((float)(v56 * v56) * (float)(1.0 - v59)))))))
                             + (float)(v67
                                     * (float)((float)(v46 * (float)((float)(v57 * v58) + v60))
                                             + (float)((float)(v38 * v61)
                                                     + (float)(v42
                                                             * (float)(v59
                                                                     + (float)((float)(v56 * v56) * (float)(1.0 - v59)))))))))) > v63 )
    v63 = 1.0
        - (float)((float)(v68
                        * (float)((float)(v47 * (float)((float)(v57 * v58) + v60))
                                + (float)((float)(v39 * v61)
                                        + (float)(v43 * (float)(v59 + (float)((float)(v56 * v56) * (float)(1.0 - v59)))))))
                + (float)((float)(v66
                                * (float)((float)(v45 * (float)((float)(v57 * v58) + v60))
                                        + (float)((float)(v41 * v61)
                                                + (float)(v44
                                                        * (float)(v59 + (float)((float)(v56 * v56) * (float)(1.0 - v59)))))))
                        + (float)(v67
                                * (float)((float)(v46 * (float)((float)(v57 * v58) + v60))
                                        + (float)((float)(v38 * v61)
                                                + (float)(v42
                                                        * (float)(v59 + (float)((float)(v56 * v56) * (float)(1.0 - v59)))))))));
  return LODWORD(v63);
}
