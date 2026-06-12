/*
 * func-name: _ZN7Missile23stick_to_mission_objectERKiRK15rglMatrix_frameRK7rglVec3
 * func-address: 0xd3f24
 * export-type: decompile
 * callers: 0xfa740
 * callees: 0x516b8, 0x88afc, 0xd2aec, 0xd3c24
 */

int __fastcall Missile::stick_to_mission_object(int a1, _DWORD *a2, float *a3, __int64 *a4)
{
  int result; // r0
  int v8; // r6
  int *v9; // r9
  int v10; // t1
  float *v12; // r2
  float *v13; // r0
  float v14; // s20
  float v15; // s16
  float v16; // s18
  float v17; // r0
  float v18; // s18
  float v19; // s16
  float v20; // s20
  float v21; // r0
  float v22; // s0
  __int64 v23; // d17
  float v24; // s0
  int v25; // r0
  float v26; // s10
  float v27; // s26
  float v28; // s16
  float v29; // s22
  float v30; // s25
  float v31; // s27
  float v32; // s30
  float v33; // s28
  int v34; // r1
  bool v35; // zf
  float v36; // s0
  float v37; // s24
  float v38; // s19
  float v39; // s20
  float v40; // s18
  float v41; // s29
  float v42; // s31
  float v43; // s3
  float v44; // s1
  float v45; // s15
  float v46; // s5
  float v47; // s14
  float v48; // s17
  float v49; // s13
  float v50; // s6
  float v51; // s12
  float v52; // s21
  float v53; // s22
  float v54; // s7
  float v55; // s9
  float v56; // s11
  float v57; // s20
  float v58; // s8
  float v59; // s0
  float v60; // s22
  float v61; // s1
  float v62; // s15
  float v63; // s3
  float v64; // s12
  float v65; // s5
  float v66; // s6
  float v67; // s18
  float v68; // s4
  float v69; // s14
  float v70; // s2
  float v71; // s1
  float v72; // s5
  float v73; // s7
  float v74; // s4
  float v75; // s9
  float v76; // s12
  float v77; // s14
  float v78; // s10
  float v79; // s0
  float v80; // s24
  float v81; // s7
  float v82; // s18
  float v83; // s22
  float v84; // s13
  float v85; // s15
  float v86; // s19
  float v87; // s23
  float v88; // s28
  float v89; // s5
  float v90; // s16
  float v91; // s6
  float v92; // s27
  float v93; // s20
  float v94; // s30
  float v95; // s5
  float v96; // s11
  float v97; // s2
  float v98; // s16
  float v99; // s4
  float v100; // s17
  float v101; // s31
  float v102; // s9
  float v103; // s3
  float v104; // s7
  float v105; // s21
  float v106; // s22
  float v107; // s13
  float v108; // s1
  float v109; // s14
  float v110; // s16
  float v111; // s28
  float v112; // s15
  float v113; // s2
  float v114; // s4
  float v115; // s6
  float v116; // [sp+4h] [bp-10Ch]
  float v117; // [sp+8h] [bp-108h]
  float v118; // [sp+Ch] [bp-104h]
  float v119; // [sp+10h] [bp-100h]
  float v120; // [sp+14h] [bp-FCh]
  float v121; // [sp+18h] [bp-F8h]
  float v122; // [sp+1Ch] [bp-F4h]
  float v123; // [sp+20h] [bp-F0h]
  float v124; // [sp+24h] [bp-ECh]
  float v125; // [sp+28h] [bp-E8h]
  float v126; // [sp+2Ch] [bp-E4h]
  float v127[12]; // [sp+30h] [bp-E0h] BYREF
  float v128; // [sp+60h] [bp-B0h]
  float v129; // [sp+64h] [bp-ACh]
  float v130; // [sp+68h] [bp-A8h]
  float v131[4]; // [sp+70h] [bp-A0h] BYREF
  float v132; // [sp+80h] [bp-90h]
  float v133; // [sp+84h] [bp-8Ch]
  float v134; // [sp+88h] [bp-88h]
  float v135; // [sp+90h] [bp-80h]
  float v136; // [sp+94h] [bp-7Ch]
  int v137; // [sp+98h] [bp-78h]
  __int64 v138; // [sp+A0h] [bp-70h]
  __int64 v139; // [sp+A8h] [bp-68h]

  *(_DWORD *)(a1 + 28) = 4;
  *(_DWORD *)(a1 + 32) = *a2;
  result = 8256;
  v10 = *(_DWORD *)(a1 + 8256);
  v9 = (int *)(a1 + 8256);
  v8 = v10;
  if ( v10 >= 0 )
  {
    if ( *(_BYTE *)(item_kinds + 3120 * v8 + 3016) == 0xA || (result = 8264, v8 = *(_DWORD *)(a1 + 8264), v8 >= 0) )
    {
      v12 = (float *)(a1 + 220 + 16 * *(_DWORD *)(a1 + 16));
      v13 = (float *)(a1 + 220 + 16 * *(_DWORD *)(a1 + 20));
      v14 = (float)(*v13 - *v12) * 50.0;
      v15 = (float)(v13[1] - v12[1]) * 50.0;
      v16 = (float)(v13[2] - v12[2]) * 50.0;
      v17 = sqrtf((float)((float)(v14 * v14) + (float)(v15 * v15)) + (float)(v16 * v16));
      if ( v17 <= 1.0e-10 )
      {
        v20 = 0.0;
        v19 = 1.0;
        v18 = 0.0;
      }
      else
      {
        v18 = v16 * (float)(1.0 / v17);
        v19 = v15 * (float)(1.0 / v17);
        v20 = v14 * (float)(1.0 / v17);
      }
      v132 = v20;
      v133 = v19;
      v134 = v18;
      v21 = sqrtf((float)((float)(v20 * v20) + (float)(v19 * v19)) + (float)(v18 * v18));
      if ( v21 <= 1.0e-10 )
      {
        v22 = 0.0;
        v132 = 0.0;
        v133 = 1.0;
      }
      else
      {
        v22 = (float)(1.0 / v21) * v18;
        v132 = (float)(1.0 / v21) * v20;
        v133 = (float)(1.0 / v21) * v19;
      }
      v134 = v22;
      v135 = 0.0;
      v136 = 0.0;
      *(float *)&v137 = 1.0;
      rglMat3::ortogonalize((rglMat3 *)v131);
      v23 = a4[1];
      v24 = 0.8;
      v138 = *a4;
      v139 = v23;
      v25 = *(_DWORD *)(a1 + 8264);
      if ( v25 >= 0 )
        v24 = (float)*(int *)(item_kinds + 3120 * v25 + 3080) * 0.01;
      v26 = v134;
      v27 = v133;
      v28 = v131[0];
      v29 = v131[1];
      v30 = v131[2];
      v31 = *(float *)&v137;
      v32 = v136;
      v33 = v135;
      if ( *v9 >= 0 )
      {
        v34 = *(_DWORD *)(item_kinds + 3120 * *v9 + 3024) & 0xFF000;
        if ( v34 == 0x10000 )
          goto LABEL_18;
        v35 = v34 == 0x70000;
        if ( v34 != 0x70000 )
          v35 = v34 == 0x80000;
        if ( v35 )
          goto LABEL_18;
      }
      if ( (*(_DWORD *)(item_kinds + 3120 * v8 + 3024) & 0xFF000) != 0x10000 )
      {
        v36 = 0.12 - v24;
        v37 = v132;
        v126 = v134;
        v38 = (float)(v36 * v134) + *(float *)&v139;
        v39 = (float)(v36 * v133) + *((float *)&v138 + 1);
        v40 = (float)(v132 * v36) + *(float *)&v138;
        Missile::get_missile_rotation_frame((Missile *)v127, a1);
        v41 = v28;
        v42 = v33;
        v43 = a3[5];
        v44 = a3[6];
        v45 = a3[4];
        v46 = a3[10];
        v47 = a3[9];
        v48 = v29;
        v49 = a3[8];
        v125 = v32;
        v50 = a3[1];
        v51 = a3[2];
        v52 = v31;
        v53 = v39 + (float)((float)((float)(v29 * v128) + (float)(v27 * v129)) + (float)(v32 * v130));
        v54 = (float)(v47 * v51) - (float)(v46 * v50);
        v55 = (float)(v43 * v46) - (float)(v44 * v47);
        v56 = (float)(v47 * v45) - (float)(v43 * v49);
        v57 = (float)(v44 * v49) - (float)(v46 * v45);
        v58 = v53 - a3[13];
        v59 = (float)(v38 + (float)((float)((float)(v30 * v128) + (float)(v26 * v129)) + (float)(v31 * v130))) - a3[14];
        v60 = (float)(v44 * v50) - (float)(v43 * v51);
        v61 = (float)(v45 * v51) - (float)(v44 * *a3);
        v62 = (float)(v43 * *a3) - (float)(v45 * v50);
        v63 = v46 * v62;
        v64 = (float)(v46 * *a3) - (float)(v49 * v51);
        v65 = (float)(v49 * v50) - (float)(v47 * *a3);
        v66 = (float)(v40 + (float)((float)((float)(v28 * v128) + (float)(v37 * v129)) + (float)(v33 * v130))) - a3[12];
        v67 = 1.0 / (float)(v63 + (float)((float)(v49 * v60) + (float)(v47 * v61)));
        v68 = v59 * (float)(v67 * v65);
        v69 = (float)(v66 * (float)(v60 * v67)) + (float)(v58 * (float)(v67 * v61));
        v70 = v127[10];
        v123 = v127[0];
        v71 = v127[5];
        v72 = (float)(v59 * (float)(v56 * v67))
            + (float)((float)(v66 * (float)(v55 * v67)) + (float)(v58 * (float)(v57 * v67)));
        v121 = v127[1];
        v73 = v68 + (float)((float)(v66 * (float)(v54 * v67)) + (float)(v58 * (float)(v67 * v64)));
        v74 = v127[8];
        v75 = (float)(v59 * (float)(v67 * v62)) + v69;
        v76 = v127[4];
        v77 = v127[6];
        v78 = v127[9];
        v122 = v127[2];
        v79 = v37;
        *(float *)(a1 + 92) = v72;
        v80 = v48;
        *(float *)(a1 + 96) = v73;
        v118 = v74;
        *(float *)(a1 + 100) = v75;
        v81 = a3[1];
        v82 = a3[6];
        v83 = a3[2];
        v84 = a3[5];
        v85 = a3[4];
        v86 = a3[8];
        v87 = a3[9];
        v88 = a3[10];
        v119 = v70;
        v89 = (float)(v82 * v81) - (float)(v84 * v83);
        v90 = (float)(v85 * v83) - (float)(v82 * *a3);
        v91 = (float)(v84 * *a3) - (float)(v85 * v81);
        v92 = 1.0 / (float)((float)(v88 * v91) + (float)((float)(v86 * v89) + (float)(v87 * v90)));
        v93 = v89 * v92;
        v94 = v92 * v90;
        v95 = (float)((float)(v41 * v74) + (float)(v79 * v78)) + (float)(v42 * v70);
        v96 = (float)((float)(v48 * v74) + (float)(v27 * v78)) + (float)(v125 * v70);
        v124 = (float)(v95 * v93) + (float)(v96 * (float)(v92 * v90));
        v97 = v42;
        v98 = (float)((float)(v41 * v76) + (float)(v79 * v71)) + (float)(v42 * v77);
        v99 = v52;
        v100 = (float)((float)(v48 * v76) + (float)(v27 * v71)) + (float)(v125 * v77);
        v120 = (float)(v98 * v93) + (float)(v100 * v94);
        v101 = (float)((float)(v87 * v83) - (float)(v88 * v81)) * v92;
        v102 = v92 * v91;
        v103 = v92 * (float)((float)(v88 * *a3) - (float)(v86 * v83));
        v104 = v92 * (float)((float)(v86 * v81) - (float)(v87 * *a3));
        v117 = (float)(v98 * v101) + (float)(v100 * v103);
        v105 = (float)((float)(v82 * v86) - (float)(v88 * v85)) * v92;
        v106 = (float)((float)(v84 * v88) - (float)(v82 * v87)) * v92;
        v107 = (float)((float)(v87 * v85) - (float)(v84 * v86)) * v92;
        v108 = (float)((float)(v30 * v76) + (float)(v126 * v71)) + (float)(v99 * v77);
        v109 = v108 * (float)(v92 * v91);
        v116 = (float)(v98 * v106) + (float)(v100 * v105);
        v110 = (float)((float)(v80 * v123) + (float)(v27 * v121)) + (float)(v125 * v122);
        v111 = (float)((float)(v41 * v123) + (float)(v79 * v121)) + (float)(v97 * v122);
        v112 = (float)((float)(v30 * v123) + (float)(v126 * v121)) + (float)(v99 * v122);
        v113 = v99 * v119;
        v114 = v112 * (float)(v92 * v91);
        v115 = (float)((float)(v30 * v118) + (float)(v126 * v78)) + v113;
        *(float *)(a1 + 44) = (float)(v112 * v107) + (float)((float)(v111 * v106) + (float)(v110 * v105));
        *(float *)(a1 + 48) = (float)(v112 * v104) + (float)((float)(v111 * v101) + (float)(v110 * v103));
        *(float *)(a1 + 52) = v114 + (float)((float)(v111 * v93) + (float)(v110 * v94));
        *(float *)(a1 + 60) = (float)(v108 * v107) + v116;
        *(float *)(a1 + 64) = (float)(v108 * v104) + v117;
        *(float *)(a1 + 68) = v109 + v120;
        *(float *)(a1 + 76) = (float)(v115 * v107) + (float)((float)(v95 * v106) + (float)(v96 * v105));
        *(float *)(a1 + 80) = (float)(v115 * v104) + (float)((float)(v95 * v101) + (float)(v96 * v103));
        *(float *)(a1 + 84) = (float)(v115 * v102) + v124;
      }
      else
      {
LABEL_18:
        *(_DWORD *)(a1 + 28) = 1;
      }
      return Missile::update_entity_frame((Missile *)a1);
    }
  }
  return result;
}
