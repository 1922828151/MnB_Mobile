/*
 * func-name: _ZN19rglStrategic_entity16get_shadow_quadsEv
 * func-address: 0x204cc8
 * export-type: decompile
 * callers: 0x20489c
 * callees: 0xaf574, 0x1d56c4, 0x1d833c
 */

int __fastcall rglStrategic_entity::get_shadow_quads(rglStrategic_entity *this)
{
  int v2; // r6
  float v3; // s0
  float v4; // s16
  float v5; // s18
  float v6; // s20
  float v7; // s14
  float v8; // s5
  float v9; // s2
  float v10; // s8
  float v11; // s1
  float v12; // s6
  float v13; // s10
  float v14; // s12
  float v15; // s2
  float v16; // s0
  float v17; // s6
  float v18; // s14
  bool v19; // fnf
  float v20; // s1
  float v21; // s3
  float v22; // s14
  float v23; // s1
  int result; // r0
  float v25; // s22
  float v26; // s24
  float v27; // s26
  float v28; // s28
  float v29; // s30
  float v30; // s17
  float v31; // s19
  float v32; // s21
  float v33; // s23
  int v34; // r0
  int v35; // r8
  int v36; // r9
  int v37; // r2
  int v38; // r10
  int v39; // r11
  float *v40; // r0
  float *v41; // r1
  float *v42; // r2
  int v43; // r7
  int v44; // r12
  float v45; // s0
  float *v46; // r3
  int *v47; // r1
  int v48; // r2
  int v49; // r0
  int v50; // t1
  float *v51; // r6
  float v52; // s4
  float v53; // s6
  float v54; // s2
  float *v55; // r0
  float *v56; // r1
  int v57; // r2
  float v58; // s4
  float v59; // s8
  float v60; // s6
  bool v61; // cc
  int v62; // [sp+Ch] [bp-81B4h]
  int v63; // [sp+14h] [bp-81ACh]
  float v64; // [sp+18h] [bp-81A8h]
  float v65; // [sp+1Ch] [bp-81A4h] BYREF
  float v66; // [sp+20h] [bp-81A0h]
  float v67; // [sp+28h] [bp-8198h]
  float v68; // [sp+2Ch] [bp-8194h]
  float v69; // [sp+30h] [bp-8190h]
  float v70; // [sp+38h] [bp-8188h]
  float v71; // [sp+3Ch] [bp-8184h]
  float v72; // [sp+40h] [bp-8180h]
  float v73; // [sp+48h] [bp-8178h]
  float v74; // [sp+4Ch] [bp-8174h]
  float v75[3]; // [sp+50h] [bp-8170h]
  int v76; // [sp+5Ch] [bp-8164h] BYREF
  __int64 v77; // [sp+60h] [bp-8160h] BYREF
  __int64 v78; // [sp+68h] [bp-8158h]
  float v79[4]; // [sp+8060h] [bp-160h] BYREF
  float v80[4]; // [sp+8070h] [bp-150h] BYREF
  _DWORD v81[9]; // [sp+8080h] [bp-140h] BYREF
  float v82; // [sp+80A4h] [bp-11Ch]
  float v83; // [sp+80A8h] [bp-118h]
  float v84; // [sp+80ACh] [bp-114h]
  __int64 v85; // [sp+80B4h] [bp-10Ch]
  __int64 v86; // [sp+80BCh] [bp-104h]
  float v87; // [sp+80C4h] [bp-FCh]
  float v88; // [sp+80C8h] [bp-F8h]
  float v89; // [sp+80CCh] [bp-F4h]
  float v90; // [sp+80D4h] [bp-ECh]
  float v91; // [sp+80D8h] [bp-E8h]
  float v92; // [sp+80DCh] [bp-E4h]
  float v93; // [sp+8104h] [bp-BCh]
  int v94; // [sp+8108h] [bp-B8h] BYREF
  _DWORD v95[8]; // [sp+8118h] [bp-A8h] BYREF
  float v96; // [sp+8138h] [bp-88h]
  float v97; // [sp+813Ch] [bp-84h]
  float v98; // [sp+8140h] [bp-80h]
  float v99; // [sp+8148h] [bp-78h]
  float v100; // [sp+814Ch] [bp-74h]
  float v101; // [sp+8150h] [bp-70h]

  rglStrategic_entity::get_sun_frame((int)this, (int)v95, (int)&v94);
  v2 = 0;
  v3 = *((float *)this + 47);
  v4 = v96;
  v81[1] = -1;
  v81[2] = 8;
  v81[3] = -1;
  v5 = v97;
  v81[4] = 100000000;
  v81[5] = 100000000;
  v6 = v98;
  v81[6] = -100000000;
  v81[7] = -100000000;
  v85 = 0;
  LODWORD(v86) = 0;
  v82 = 0.0;
  v81[8] = 0;
  v83 = 0.0;
  v81[0] = off_3D1938;
  v7 = *((float *)this + 56);
  v8 = *((float *)this + 57);
  v9 = *((float *)this + 58);
  v10 = *((float *)this + 34)
      + (float)((float)((float)(*((float *)this + 22) * v7) + (float)(*((float *)this + 26) * v8))
              + (float)(*((float *)this + 30) * v9));
  v11 = (float)(v3 * 3.0) * v97;
  v12 = (float)(v3 * 3.0) * v98;
  v13 = *((float *)this + 35)
      + (float)((float)((float)(v7 * *((float *)this + 23)) + (float)(v8 * *((float *)this + 27)))
              + (float)(v9 * *((float *)this + 31)));
  v14 = *((float *)this + 36)
      + (float)((float)((float)(v7 * *((float *)this + 24)) + (float)(v8 * *((float *)this + 28)))
              + (float)(v9 * *((float *)this + 32)));
  v15 = v10 - (float)((float)(v3 * 3.0) * v96);
  v87 = v10;
  v16 = v3 * 1.1;
  v88 = v13;
  v17 = v14 - v12;
  v89 = v14;
  v18 = v15;
  v93 = v16;
  v19 = v13 < (float)(v13 - v11);
  v90 = v15;
  v20 = v13 - v11;
  v91 = v20;
  v21 = v17;
  v92 = v17;
  if ( v10 < v15 )
    v18 = v10;
  v22 = v18 - v16;
  v82 = v22;
  if ( v19 )
    v20 = v13;
  v80[0] = v22 + -0.1;
  v23 = v20 - v16;
  v83 = v23;
  if ( v14 < v17 )
    v21 = v14;
  v80[1] = v23 + -0.1;
  v84 = v21 - v16;
  v80[2] = (float)(v21 - v16) + -0.1;
  (*(void (__fastcall **)(__int64 *, _DWORD *))(v81[0] + 56))(&v77, v81);
  v85 = v77;
  v86 = v78;
  v79[0] = *(float *)&v77 + 0.1;
  v79[1] = *((float *)&v77 + 1) + 0.1;
  v79[2] = *(float *)&v78 + 0.1;
  rglScene_map::get_body_parts_near_box(*((_DWORD *)this + 1), v80, v79, (int)&loc_200104, (int)&v77, &v76);
  *((_DWORD *)this + 159) = 0;
  result = v76;
  v62 = v76;
  if ( v76 >= 1 )
  {
    v25 = *(float *)&v95[1];
    v26 = *(float *)&v95[2];
    v27 = *(float *)v95;
    v28 = *(float *)&v95[5];
    v29 = *(float *)&v95[6];
    v30 = *(float *)&v95[4];
    v31 = v99;
    v32 = v100;
    v33 = v101;
    do
    {
      v63 = *((_DWORD *)&v77 + v2);
      v34 = *(_DWORD *)(v63 + 4);
      if ( v34 >= 0 )
      {
        v35 = 17 * v34;
        v36 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 1) + 184) + 12);
        v37 = v36 + 136 * v34;
        v39 = v37 + 132;
        v38 = *(_DWORD *)(v37 + 132);
        if ( (*(_BYTE *)(v38 + 10) & 0x86) != 0 )
        {
          v40 = (float *)(v38 + 204);
          v41 = (float *)(v38 + 200);
          v42 = (float *)(v38 + 196);
        }
        else
        {
          v40 = (float *)(v37 + 92);
          v41 = (float *)(v37 + 88);
          v42 = (float *)(v37 + 84);
        }
        if ( (float)((float)((float)-(float)(v5 * *v41) - (float)(v4 * *v42)) - (float)(v6 * *v40)) < 0.0
          && rgl_intersect_bodies((int)v81, v63, 0, 0) )
        {
          v43 = *(_DWORD *)(v36 + 8 * v35);
          v44 = v2;
          if ( v43 >= 1 )
          {
            v45 = 0.5 / *((float *)this + 47);
            if ( (*(_BYTE *)(*(_DWORD *)v39 + 10) & 0x86) != 0 )
            {
              v55 = &v65;
              v56 = (float *)(v38 + 76);
              v57 = *(_DWORD *)(v36 + 8 * v35);
              do
              {
                --v57;
                v58 = *(v56 - 1) - v32;
                v59 = *v56;
                v60 = *(v56 - 2) - v31;
                v56 += 4;
                *(v55 - 1) = v45
                           * (float)((float)((float)(v27 * v60) + (float)(v25 * v58)) + (float)(v26 * (float)(v59 - v33)));
                *v55 = v45
                     * (float)((float)((float)(v30 * v60) + (float)(v28 * v58)) + (float)(v29 * (float)(v59 - v33)));
                v55[1] = v45
                       * (float)((float)((float)(v4 * v60) + (float)(v5 * v58)) + (float)(v6 * (float)(v59 - v33)));
                v55 += 4;
              }
              while ( v57 );
            }
            else
            {
              v46 = &v65;
              v47 = (int *)(v36 + 8 * v35 + 4);
              v48 = **(_DWORD **)(*((_DWORD *)this + 1) + 184);
              v49 = *(_DWORD *)(v36 + 8 * v35);
              do
              {
                v50 = *v47++;
                --v49;
                v51 = (float *)(v48 + 36 * v50);
                v52 = v51[1] - v32;
                v53 = *v51 - v31;
                v54 = v51[2] - v33;
                *(v46 - 1) = v45 * (float)((float)((float)(v27 * v53) + (float)(v25 * v52)) + (float)(v26 * v54));
                *v46 = v45 * (float)((float)((float)(v30 * v53) + (float)(v28 * v52)) + (float)(v29 * v54));
                v46[1] = v45 * (float)((float)((float)(v4 * v53) + (float)(v5 * v52)) + (float)(v6 * v54));
                v46 += 4;
              }
              while ( v49 );
            }
          }
          v2 = v44;
          if ( (v66 <= -0.5 || v69 <= -0.5 || v72 <= -0.5 || v43 == 4 && v75[0] <= -0.5)
            && ((float)(v66 - v64) <= -0.5
             || (float)(v69 - v67) <= -0.5
             || (float)(v72 - v70) <= -0.5
             || v43 == 4 && (float)(v75[0] - v73) <= -0.5)
            && ((float)(v66 + v64) <= -0.5
             || (float)(v69 + v67) <= -0.5
             || (float)(v72 + v70) <= -0.5
             || v43 == 4 && (float)(v75[0] + v73) <= -0.5)
            && ((float)(v66 - v65) <= -0.5
             || (float)(v69 - v68) <= -0.5
             || (float)(v72 - v71) <= -0.5
             || v43 == 4 && (float)(v75[0] - v74) <= -0.5)
            && ((float)(v66 + v65) <= -0.5
             || (float)(v69 + v68) <= -0.5
             || (float)(v72 + v71) <= -0.5
             || v43 == 4 && (float)(v75[0] + v74) <= -0.5) )
          {
            *((_DWORD *)this + (*((_DWORD *)this + 159))++ + 95) = *(_DWORD *)(v63 + 4);
          }
        }
      }
      result = v62;
      v61 = ++v2 < v62;
      if ( v2 < v62 )
      {
        result = *((_DWORD *)this + 159);
        v61 = result < 64;
      }
    }
    while ( v61 );
  }
  return result;
}
