/*
 * func-name: _ZN10rglAI_mesh26face_is_reachable_in_stepsEP15rglAI_mesh_facePKS0_RKi
 * func-address: 0x5e3b4
 * export-type: decompile
 * callers: 0x5d494
 * callees: 0x516b8, 0xb09ec, 0xb0b2c, 0xb0c84, 0x352e0c
 */

bool __fastcall rglAI_mesh::face_is_reachable_in_steps(int *a1, unsigned int a2, float *a3, _DWORD *a4)
{
  void *v6; // r0
  _DWORD *v7; // r6
  int v9; // r0
  int i; // r0
  float v11; // s0
  float v12; // s4
  int v13; // r0
  int v14; // r1
  __int64 v15; // d17
  int v16; // r0
  int v17; // r0
  int v18; // r2
  _DWORD *v19; // r10
  int v20; // r12
  int v21; // r5
  int v22; // lr
  float v23; // r3
  int v24; // r8
  int v25; // r4
  int v26; // r6
  int v27; // r1
  int v28; // r5
  int v29; // r7
  float *v30; // r0
  __int64 v31; // d16
  __int64 v32; // d17
  int v33; // r0
  int v34; // r1
  int j; // r2
  int v36; // r0
  int v37; // r6
  __int64 v38; // d17
  int v39; // r1
  int v40; // r6
  int v41; // t1
  __int64 v42; // d16
  __int64 v43; // d17
  int v44; // r12
  int v45; // r7
  int v46; // r5
  int v47; // lr
  _DWORD *v48; // r4
  int v49; // r5
  int v50; // r0
  int v51; // r10
  int v52; // r11
  bool v53; // zf
  float v54; // s22
  float v55; // s26
  float v56; // s24
  float v57; // s17
  float v58; // s30
  float v59; // s2
  float v60; // s22
  float v61; // r0
  int v62; // r0
  int v63; // r8
  int v64; // r7
  int v65; // r1
  __int64 v66; // d17
  int v67; // r1
  int v68; // r2
  int v69; // r12
  int v70; // r4
  int v71; // r6
  int v72; // lr
  float v73; // r3
  int v74; // r11
  int v75; // r5
  int v76; // r1
  int v77; // r7
  int v78; // r0
  float *v79; // r4
  __int64 v80; // d16
  __int64 v81; // d17
  int v82; // r4
  _DWORD *v85; // [sp+14h] [bp-A4h]
  float *v86; // [sp+18h] [bp-A0h]
  float *v87; // [sp+1Ch] [bp-9Ch]
  __int64 v88; // [sp+20h] [bp-98h] BYREF
  __int64 v89; // [sp+28h] [bp-90h]
  int v90; // [sp+30h] [bp-88h]
  __int64 v91; // [sp+38h] [bp-80h] BYREF
  __int64 v92; // [sp+40h] [bp-78h]
  int v93; // [sp+48h] [bp-70h]

  v7 = a1 + 5;
  v6 = (void *)a1[5];
  *v7 = 0;
  v7[1] = 0;
  v7[2] = 0;
  if ( v6 )
    operator delete(v6);
  v9 = *a1;
  if ( *a1 >= 1000000001 )
  {
    for ( i = a1[17]; i; i = *(_DWORD *)(i + 16) )
      *(_DWORD *)(i + 20) = 0;
    v9 = 0;
    *a1 = 0;
  }
  *a1 = v9 + 3;
  v11 = a3[7] - *(float *)(a2 + 28);
  v12 = a3[8] - *(float *)(a2 + 32);
  v86 = (float *)a2;
  v87 = a3;
  sqrtf(
    (float)((float)(v11 * v11) + (float)(v12 * v12))
  + (float)((float)(a3[9] - *(float *)(a2 + 36)) * (float)(a3[9] - *(float *)(a2 + 36))));
  *(_DWORD *)(a2 + 20) = *a1 + 1;
  v13 = 0;
  *(_DWORD *)(a2 + 24) = a2;
  v92 = 0;
  v91 = a2;
  v93 = 0;
  v14 = a1[6];
  if ( v14 == a1[7] )
  {
    std::vector<rglAIque_element2>::_M_emplace_back_aux<rglAIque_element2 const&>(v7, &v91);
    v17 = a1[6];
  }
  else
  {
    if ( v14 )
    {
      v15 = v92;
      v16 = v93;
      *(_QWORD *)v14 = v91;
      *(_QWORD *)(v14 + 8) = v15;
      *(_DWORD *)(v14 + 16) = v16;
      v13 = a1[6];
    }
    v17 = v13 + 20;
    a1[6] = v17;
  }
  v18 = *v7;
  v19 = v7;
  v20 = *(_DWORD *)(v17 - 4);
  v21 = -858993459 * ((v17 - *v7) >> 2);
  v22 = *(_DWORD *)(v17 - 8);
  v23 = *(float *)(v17 - 12);
  v24 = *(_DWORD *)(v17 - 16);
  v25 = *(_DWORD *)(v17 - 20);
  v26 = v21 - 1;
  v85 = v19;
  if ( v21 - 1 < 1 )
  {
    v29 = v21 - 1;
LABEL_17:
    v28 = v18 + 20 * v29;
  }
  else
  {
    while ( 1 )
    {
      v27 = v26 - 1;
      v28 = v18 + 20 * v26;
      v29 = (v26 - 1) / 2;
      v30 = (float *)(v18 + 20 * v29);
      if ( v30[2] <= v23 )
        break;
      v31 = *(_QWORD *)v30;
      v32 = *((_QWORD *)v30 + 1);
      v26 = (v26 - 1) / 2;
      v33 = *((_DWORD *)v30 + 4);
      *(_QWORD *)v28 = v31;
      *(_QWORD *)(v28 + 8) = v32;
      *(_DWORD *)(v28 + 16) = v33;
      if ( v27 <= 1 )
        goto LABEL_17;
    }
  }
  *(_DWORD *)v28 = v25;
  *(_DWORD *)(v28 + 4) = v24;
  *(float *)(v28 + 8) = v23;
  *(_DWORD *)(v28 + 12) = v22;
  *(_DWORD *)(v28 + 16) = v20;
  v34 = *a1;
  for ( j = *((_DWORD *)v87 + 5); j <= *a1; j = *((_DWORD *)v87 + 5) )
  {
    v36 = a1[5];
    v37 = a1[6];
    if ( v36 == v37 || *((float *)&v91 + 1) >= 1000000.0 )
      break;
    v38 = *(_QWORD *)(v36 + 8);
    v39 = *(_DWORD *)(v36 + 16);
    v91 = *(_QWORD *)v36;
    v92 = v38;
    v93 = v39;
    if ( v37 - v36 >= 21 )
    {
      v41 = *(_DWORD *)(v37 - 20);
      v40 = v37 - 20;
      v42 = *(_QWORD *)v36;
      v43 = *(_QWORD *)(v36 + 8);
      v44 = *(_DWORD *)(v40 + 4);
      v45 = *(_DWORD *)(v40 + 8);
      v46 = *(_DWORD *)(v40 + 12);
      v47 = *(_DWORD *)(v40 + 16);
      *(_DWORD *)(v40 + 16) = *(_DWORD *)(v36 + 16);
      *(_QWORD *)v40 = v42;
      *(_QWORD *)(v40 + 8) = v43;
      std::__adjust_heap<__gnu_cxx::__normal_iterator<rglAIque_element2 *,std::vector<rglAIque_element2>>,int,rglAIque_element2,std::less<rglAIque_element2>>(
        v36,
        0,
        -858993459 * ((v40 - v36) >> 2),
        v41,
        v44,
        v45,
        v46,
        v47);
      v37 = a1[6];
    }
    a1[6] = v37 - 20;
    v48 = v19;
    v49 = v91;
    if ( (int)*(float *)&v92 <= *a4 )
    {
      v50 = *(_DWORD *)(v91 + 68);
      v51 = 0;
      if ( v50 >= 1 )
      {
        do
        {
          v52 = *(_DWORD *)(v49 + 4 * v51 + 72);
          v53 = v52 == 0;
          if ( v52 )
            v53 = *(_BYTE *)(v52 + 100) == 0;
          if ( !v53 && *(_DWORD *)(v52 + 20) <= *a1 )
          {
            *(_DWORD *)(v52 + 20) = *a1 + 1;
            *(_DWORD *)(v52 + 24) = v49;
            v54 = *(float *)(v52 + 28);
            v55 = *(float *)(v52 + 32);
            v56 = *(float *)(v52 + 36);
            v57 = v87[8];
            v58 = v87[9];
            v59 = v87[7] - v54;
            v60 = sqrtf(
                    (float)((float)((float)(v86[7] - v54) * (float)(v86[7] - v54))
                          + (float)((float)(v86[8] - v55) * (float)(v86[8] - v55)))
                  + (float)((float)(v86[9] - v56) * (float)(v86[9] - v56)));
            v61 = sqrtf(
                    (float)((float)(v59 * v59) + (float)((float)(v57 - v55) * (float)(v57 - v55)))
                  + (float)((float)(v58 - v56) * (float)(v58 - v56)));
            *(float *)&v89 = *(float *)&v92 + 1.0;
            LODWORD(v88) = v52;
            *((float *)&v88 + 1) = (float)(*(float *)&v92 + 1.0)
                                 + (float)((float)(v61 / v60) * (float)((float)(*(float *)&v92 + 1.0) * 0.7));
            HIDWORD(v89) = 0;
            v90 = 0;
            v62 = a1[6];
            if ( v62 == a1[7] )
            {
              v63 = v49;
              std::vector<rglAIque_element2>::_M_emplace_back_aux<rglAIque_element2>(v48, &v88);
              v64 = a1[6];
            }
            else
            {
              v65 = 0;
              if ( v62 )
              {
                v66 = v89;
                v67 = v90;
                *(_QWORD *)v62 = v88;
                *(_QWORD *)(v62 + 8) = v66;
                *(_DWORD *)(v62 + 16) = v67;
                v65 = a1[6];
              }
              v64 = v65 + 20;
              v63 = v49;
              a1[6] = v65 + 20;
            }
            v68 = *v48;
            v69 = *(_DWORD *)(v64 - 4);
            v70 = -858993459 * ((v64 - *v48) >> 2);
            v71 = *(_DWORD *)(v64 - 20);
            v72 = *(_DWORD *)(v64 - 8);
            v73 = *(float *)(v64 - 12);
            v74 = *(_DWORD *)(v64 - 16);
            v75 = v70 - 1;
            if ( v70 - 1 < 1 )
            {
              v78 = v70 - 1;
LABEL_39:
              v77 = v68 + 20 * v78;
            }
            else
            {
              while ( 1 )
              {
                v76 = v75 - 1;
                v77 = v68 + 20 * v75;
                v78 = (v75 - 1) / 2;
                v79 = (float *)(v68 + 20 * v78);
                if ( v79[2] <= v73 )
                  break;
                v80 = *(_QWORD *)v79;
                v81 = *((_QWORD *)v79 + 1);
                v75 = (v75 - 1) / 2;
                v82 = *((_DWORD *)v79 + 4);
                *(_QWORD *)v77 = v80;
                *(_QWORD *)(v77 + 8) = v81;
                *(_DWORD *)(v77 + 16) = v82;
                if ( v76 <= 1 )
                  goto LABEL_39;
              }
            }
            *(_DWORD *)v77 = v71;
            *(_DWORD *)(v77 + 4) = v74;
            v49 = v63;
            *(float *)(v77 + 8) = v73;
            *(_DWORD *)(v77 + 12) = v72;
            *(_DWORD *)(v77 + 16) = v69;
            v50 = *(_DWORD *)(v63 + 68);
            v48 = v85;
          }
          ++v51;
        }
        while ( v51 < v50 );
      }
    }
    v19 = v48;
    *(_DWORD *)(v49 + 20) = *a1 + 2;
    v34 = *a1;
  }
  return j > v34;
}
