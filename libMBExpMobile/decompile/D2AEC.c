/*
 * func-name: _ZN7Missile19update_entity_frameEv
 * func-address: 0xd2aec
 * export-type: decompile
 * callers: 0xd0910, 0xd15e4, 0xd2ad8, 0xd3f24, 0xd46c8, 0xd4dd0
 * callees: 0x50ec0, 0x5113c, 0x516b8, 0x51de4, 0x6e824, 0x88afc, 0xd39a4, 0x2086e0
 */

int __fastcall Missile::update_entity_frame(Missile *this)
{
  int v1; // r8
  int result; // r0
  int v4; // r6
  char *v5; // r7
  int v6; // r0
  __int64 v7; // d16
  __int64 v8; // d17
  __int64 v9; // d18
  __int64 v10; // d19
  __int64 v11; // d20
  __int64 v12; // d21
  __int64 v13; // d23
  float *v14; // r2
  float *v15; // r0
  float v16; // s16
  float v17; // s18
  float v18; // s20
  float v19; // r0
  float v20; // s2
  float v21; // s0
  float v22; // s4
  _DWORD *v23; // r0
  int v24; // r0
  int *v25; // r1
  int v26; // r6
  _DWORD *v27; // r4
  int v28; // r10
  float ***v29; // r0
  _DWORD *v30; // r1
  _DWORD *v31; // r1
  float *v32; // r1
  float v33; // s0
  float v34; // s2
  float v35; // s4
  float v36; // s8
  float v37; // s10
  float v38; // s12
  float *v39; // r11
  float v40; // s0
  float v41; // s0
  float v42; // s18
  float v43; // r0
  float v44; // s14
  float v45; // s2
  float v46; // s0
  float v47; // s12
  float v48; // s8
  float v49; // s4
  _QWORD *v50; // r0
  __int64 v51; // d17
  int v52; // r0
  int v53; // r0
  int v54; // r1
  bool v55; // zf
  int v56; // r10
  int v57; // r7
  int v58; // r4
  int v59; // r0
  int v60; // r1
  _QWORD *v61; // r0
  __int64 v62; // d16
  __int64 v63; // d17
  __int64 v64; // d18
  __int64 v65; // d19
  __int64 v66; // d20
  __int64 v67; // d21
  __int64 v68; // d23
  _QWORD *v69; // r1
  _QWORD *v70; // r1
  _QWORD *v71; // r1
  int v72; // r5
  __int64 v73; // d16
  __int64 v74; // d17
  __int64 v75; // d18
  __int64 v76; // d19
  __int64 v77; // d20
  __int64 v78; // d21
  __int64 v79; // d23
  _QWORD *v80; // r0
  _QWORD *v81; // r0
  _QWORD *v82; // r0
  _QWORD *v83; // r0
  int v84; // r1
  bool v85; // zf
  int v86; // r0
  __int64 v87; // d16
  __int64 v88; // d17
  __int64 v89; // d18
  __int64 v90; // d19
  __int64 v91; // d20
  __int64 v92; // d21
  __int64 v93; // d23
  _QWORD *v94; // r4
  __int64 v95; // d16
  __int64 v96; // d17
  __int64 v97; // d18
  __int64 v98; // d19
  __int64 v99; // d20
  __int64 v100; // d21
  __int64 v101; // d23
  float *v102; // [sp+Ch] [bp-14Ch]
  _QWORD v103[8]; // [sp+18h] [bp-140h] BYREF
  float v104[16]; // [sp+58h] [bp-100h] BYREF
  _QWORD v105[8]; // [sp+98h] [bp-C0h] BYREF
  _QWORD v106[16]; // [sp+D8h] [bp-80h] BYREF

  result = 8220;
  v5 = (char *)this + 8220;
  v4 = *((_DWORD *)this + 2055);
  if ( v4 )
  {
    v6 = *((_DWORD *)this + 7);
    if ( v6 )
    {
      if ( *((_BYTE *)this + 24) )
      {
LABEL_37:
        *(_BYTE *)(v4 + 288) = 0;
      }
      else
      {
        switch ( v6 )
        {
          case 1:
            goto LABEL_37;
          case 2:
            v7 = *(_QWORD *)((char *)this + 76);
            v8 = *(_QWORD *)((char *)this + 84);
            v9 = *(_QWORD *)((char *)this + 60);
            v10 = *(_QWORD *)((char *)this + 68);
            v11 = *(_QWORD *)((char *)this + 44);
            v12 = *(_QWORD *)((char *)this + 52);
            v13 = *(_QWORD *)((char *)this + 100);
            *(_QWORD *)(v4 + 136) = *(_QWORD *)((char *)this + 92);
            *(_QWORD *)(v4 + 144) = v13;
            *(_QWORD *)(v4 + 120) = v7;
            *(_QWORD *)(v4 + 128) = v8;
            *(_QWORD *)(v4 + 104) = v9;
            *(_QWORD *)(v4 + 112) = v10;
            *(_QWORD *)(v4 + 88) = v11;
            *(_QWORD *)(v4 + 96) = v12;
            break;
          case 3:
            v52 = *((_DWORD *)this + 9);
            if ( v52 < 0 || *(_DWORD *)(cur_mission + 8) <= v52 )
              goto LABEL_37;
            v53 = 24240 * (*((_DWORD *)this + 9) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 9) >> 2) & 0x3FFFFFFC));
            v54 = *(_DWORD *)(v53 + 4);
            v55 = v54 == 0;
            if ( v54 )
            {
              v1 = *(_DWORD *)(v53 + 1272);
              v55 = v1 == 0;
            }
            if ( v55 )
              goto LABEL_37;
            v56 = *(_DWORD *)(v1 + 696);
            if ( *(_DWORD *)v56 <= *((_DWORD *)this + 10) )
              goto LABEL_37;
            if ( !*(_BYTE *)(v56 + 88) )
            {
              if ( *(_DWORD *)(v56 + 112) )
              {
                if ( *(int *)v56 >= 1 )
                {
                  v57 = 0;
                  v58 = 504;
                  do
                  {
                    v59 = *(_DWORD *)(v56 + 4);
                    v60 = *(_DWORD *)(v59 + v58);
                    if ( v60 == -1 )
                    {
                      v61 = (_QWORD *)(v59 + v58);
                      v62 = *(_QWORD *)((char *)v61 - 404);
                      v63 = *(_QWORD *)((char *)v61 - 396);
                      v64 = *(_QWORD *)((char *)v61 - 420);
                      v65 = *(_QWORD *)((char *)v61 - 412);
                      v66 = *(_QWORD *)((char *)v61 - 436);
                      v67 = *(_QWORD *)((char *)v61 - 428);
                      v68 = *(_QWORD *)((char *)v61 - 380);
                      v69 = (_QWORD *)((char *)v61 - 324);
                      *v69 = *(_QWORD *)((char *)v61 - 388);
                      v69[1] = v68;
                      v70 = (_QWORD *)((char *)v61 - 340);
                      *v70 = v62;
                      v70[1] = v63;
                      v71 = (_QWORD *)((char *)v61 - 356);
                      v61 = (_QWORD *)((char *)v61 - 372);
                      *v71 = v64;
                      v71[1] = v65;
                      *v61 = v66;
                      v61[1] = v67;
                    }
                    else
                    {
                      v72 = v59 + v58;
                      rglMatrix_frame::transform_to_parent(
                        (float *)v106,
                        (float *)(v59 + 532 * v60 + 132),
                        (float *)(v59 + v58 - 436));
                      v73 = v106[0];
                      v74 = v106[1];
                      v75 = v106[4];
                      v76 = v106[5];
                      v77 = v106[2];
                      v78 = v106[3];
                      v79 = v106[7];
                      v80 = (_QWORD *)(v72 - 324);
                      *v80 = v106[6];
                      v80[1] = v79;
                      v81 = (_QWORD *)(v72 - 340);
                      *v81 = v75;
                      v81[1] = v76;
                      v82 = (_QWORD *)(v72 - 356);
                      *v82 = v77;
                      v82[1] = v78;
                      v83 = (_QWORD *)(v72 - 372);
                      *v83 = v73;
                      v83[1] = v74;
                    }
                    v58 += 532;
                    ++v57;
                  }
                  while ( v57 < *(_DWORD *)v56 );
                }
                *(_DWORD *)(v56 + 92) = 0;
                *(_BYTE *)(v56 + 88) = 1;
                v5 = (char *)this + 8220;
              }
              else
              {
                rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(v1 + 696));
              }
            }
            rglMatrix_frame::transform_to_parent(
              v104,
              (float *)(v1 + 88),
              (float *)(*(_DWORD *)(v56 + 4) + 532 * *((_DWORD *)this + 10) + 132));
            rglMat3::ortogonalize((rglMat3 *)v104);
            v94 = *(_QWORD **)v5;
            rglMatrix_frame::transform_to_parent((float *)v103, v104, (float *)this + 11);
            v95 = v103[0];
            v96 = v103[1];
            v97 = v103[4];
            v98 = v103[5];
            v99 = v103[2];
            v100 = v103[3];
            v101 = v103[7];
            v94[17] = v103[6];
            v94[18] = v101;
            v94[15] = v97;
            v94[16] = v98;
            v94[13] = v99;
            v94[14] = v100;
            v94[11] = v95;
            v94[12] = v96;
            break;
          case 4:
            v86 = *(_DWORD *)(664 * (*((_DWORD *)this + 8) & 0xF)
                            + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((*((_DWORD *)this + 8) >> 2) & 0x3FFFFFFC))
                            + 600);
            if ( v86 )
            {
              rglMatrix_frame::transform_to_parent((float *)v105, (float *)(v86 + 88), (float *)this + 11);
              v87 = v105[0];
              v88 = v105[1];
              v89 = v105[4];
              v90 = v105[5];
              v91 = v105[2];
              v92 = v105[3];
              v93 = v105[7];
              *(_QWORD *)(v4 + 136) = v105[6];
              *(_QWORD *)(v4 + 144) = v93;
              *(_QWORD *)(v4 + 120) = v89;
              *(_QWORD *)(v4 + 128) = v90;
              *(_QWORD *)(v4 + 104) = v91;
              *(_QWORD *)(v4 + 112) = v92;
              *(_QWORD *)(v4 + 88) = v87;
              *(_QWORD *)(v4 + 96) = v88;
            }
            break;
          default:
            break;
        }
      }
    }
    else
    {
      v14 = (float *)((char *)this + 16 * *((_DWORD *)this + 4) + 220);
      v15 = (float *)((char *)this + 16 * *((_DWORD *)this + 5) + 220);
      v16 = (float)(*v15 - *v14) * 50.0;
      v17 = (float)(v15[1] - v14[1]) * 50.0;
      v18 = (float)(v15[2] - v14[2]) * 50.0;
      v19 = sqrtf((float)((float)(v16 * v16) + (float)(v17 * v17)) + (float)(v18 * v18));
      if ( v19 <= 1.0e-10 )
      {
        v22 = 0.0;
        v21 = 1.0;
        v20 = 0.0;
      }
      else
      {
        v20 = v18 * (float)(1.0 / v19);
        v21 = v17 * (float)(1.0 / v19);
        v22 = v16 * (float)(1.0 / v19);
      }
      *(float *)(v4 + 104) = v22;
      *(float *)(v4 + 108) = v21;
      *(float *)(v4 + 112) = v20;
      v23 = *(_DWORD **)v5;
      v23[30] = 0;
      v23[31] = 0;
      v23[32] = 1065353216;
      rglMat3::ortogonalize((rglMat3 *)(*(_DWORD *)v5 + 88));
      v24 = *(_DWORD *)v5;
      v25 = *(int **)(*(_DWORD *)v5 + 244);
      if ( *(int **)(*(_DWORD *)v5 + 248) != v25 )
      {
        v26 = *v25;
        if ( *(int *)(*v25 + 112) >= 1 )
        {
          v27 = (_DWORD *)(v26 + 56);
          v28 = 0;
          v102 = (float *)((char *)this + 8276);
          do
          {
            v29 = (float ***)(v27 - 1);
            v30 = (_DWORD *)*(v27 - 1);
            if ( (_DWORD *)*v27 != v30 )
            {
              v31 = (_DWORD *)*v30;
              v31[111] = 1065353216;
              v31[112] = 0;
              v31[113] = 0;
              v31[115] = 0;
              v31[116] = 1065353216;
              v31[117] = 0;
              v31[119] = 0;
              v31[120] = 0;
              v31[121] = 1065353216;
              v31[123] = 0;
              v31[124] = 0;
              v31[125] = 0;
              v32 = **v29;
              v33 = v32[112];
              v34 = v32[113];
              v35 = v32[111];
              v36 = v32[119];
              v37 = v32[120];
              v38 = v32[121];
              v32[111] = (float)(v35 * -0.000000043711) - v36;
              v32[112] = (float)(v33 * -0.000000043711) - v37;
              v32[113] = (float)(v34 * -0.000000043711) - v38;
              v32[119] = v35 + (float)(v36 * -0.000000043711);
              v32[120] = v33 + (float)(v37 * -0.000000043711);
              v32[121] = v34 + (float)(v38 * -0.000000043711);
              if ( *v102 > 0.0 )
              {
                v39 = **v29;
                if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) && *((_DWORD *)this + 7) )
                  v40 = 0.0;
                else
                  v40 = (float)(rgl_cur_msec[*((_DWORD *)this + 2060)] - *((_QWORD *)this + 1031)) / 100000.0;
                v41 = 1.5 - (float)(v40 * *v102);
                v42 = sinf(v41);
                v43 = cosf(v41);
                v44 = v39[115];
                v45 = v39[112];
                v46 = v39[113];
                v47 = v39[111];
                v48 = v39[116];
                v49 = v39[117];
                v39[111] = (float)(v43 * v47) + (float)(v42 * v44);
                v39[112] = (float)(v43 * v45) + (float)(v42 * v48);
                v39[113] = (float)(v43 * v46) + (float)(v42 * v49);
                v39[115] = (float)(v43 * v44) - (float)(v42 * v47);
                v39[116] = (float)(v43 * v48) - (float)(v42 * v45);
                v39[117] = (float)(v43 * v49) - (float)(v42 * v46);
              }
            }
            v27 += 3;
            ++v28;
          }
          while ( v28 < *(_DWORD *)(v26 + 112) );
          v5 = (char *)this + 8220;
          v24 = *((_DWORD *)this + 2055);
        }
      }
      v50 = (_QWORD *)(v24 + 136);
      v51 = *(_QWORD *)((char *)this + 148);
      *v50 = *(_QWORD *)((char *)this + 140);
      v50[1] = v51;
    }
    v84 = *(_DWORD *)(*(_DWORD *)v5 + 256);
    result = *(_DWORD *)(*(_DWORD *)v5 + 260);
    v85 = result == v84;
    if ( result != v84 )
    {
      result = *((_DWORD *)this + 7);
      v85 = result == 0;
    }
    if ( !v85 )
      return Missile::replace_missile_mesh(this);
  }
  return result;
}
