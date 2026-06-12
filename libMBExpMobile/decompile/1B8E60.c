/*
 * func-name: _ZN15rglCombo_button4tickEf
 * func-address: 0x1b8e60
 * export-type: decompile
 * callers: none
 * callees: 0x513d0, 0x51de4, 0x11e954, 0x2150bc
 */

int __fastcall rglCombo_button::tick(rglCombo_button *this, float a2)
{
  float v3; // s0
  float v4; // s16
  float v5; // s18
  float v6; // s20
  float v7; // s22
  float v8; // s24
  float v9; // s2
  float v10; // s4
  int v11; // r0
  float v12; // s2
  float v13; // s26
  float v14; // s28
  float v15; // s2
  float v16; // s0
  int v17; // r0
  float v18; // s0
  int v19; // r0
  void (__fastcall *v20)(rglCombo_button *, float *); // r2
  void (__fastcall *v21)(rglCombo_button *, float *); // r2
  int v22; // r5
  float v23; // s0
  int v24; // r0
  float v25; // s0
  int v26; // r0
  float v27; // s0
  int v28; // r0
  void (__fastcall *v29)(rglCombo_button *, float *); // r2
  float v30; // s2
  void (__fastcall *v31)(rglCombo_button *, float *); // r2
  int v32; // r1
  float v33; // s0
  int v34; // r1
  int v35; // r0
  int v36; // r6
  float v37; // s2
  float v38; // s0
  float v39; // s6
  float v40; // s26
  float v41; // s2
  float v42; // s24
  float v43; // s30
  float v44; // s17
  float v45; // r0
  int v46; // r1
  float v47; // s2
  int v48; // r2
  int v49; // r0
  int v50; // r1
  float v51; // s0
  float v52; // s6
  float v53; // s0
  float v54; // s2
  float v55; // r0
  float v56; // s0
  int v57; // r0
  float v58; // s0
  int v59; // r1
  int v60; // r0
  int v61; // r6
  float v62; // s2
  float v63; // s0
  float v64; // s6
  float v65; // s22
  float v66; // s2
  float v67; // s20
  float v68; // s26
  float v69; // s28
  float v70; // r0
  int v71; // r1
  float v72; // s2
  int v73; // r2
  int v74; // r0
  int v75; // r1
  float v76; // s0
  float v77; // s6
  float v78; // s0
  float v79; // s2
  float v80; // r0
  float v81; // s0
  int v82; // r0
  float v83; // s0
  float v84; // s2
  float v85; // s0
  float v86; // s4
  float v87; // s0
  int result; // r0
  int v89; // [sp+0h] [bp-110h] BYREF
  float v90[2]; // [sp+8h] [bp-108h] BYREF
  int v91; // [sp+10h] [bp-100h] BYREF
  int v92; // [sp+14h] [bp-FCh] BYREF
  unsigned int v93; // [sp+18h] [bp-F8h] BYREF
  unsigned int v94; // [sp+1Ch] [bp-F4h] BYREF
  int v95; // [sp+20h] [bp-F0h] BYREF
  int v96; // [sp+24h] [bp-ECh] BYREF
  unsigned int v97; // [sp+28h] [bp-E8h] BYREF
  unsigned int v98; // [sp+2Ch] [bp-E4h] BYREF
  float v99[2]; // [sp+30h] [bp-E0h] BYREF
  float v100[2]; // [sp+38h] [bp-D8h] BYREF
  float v101[4]; // [sp+40h] [bp-D0h] BYREF
  float v102[4]; // [sp+50h] [bp-C0h] BYREF
  float v103[4]; // [sp+60h] [bp-B0h] BYREF
  float v104[2]; // [sp+70h] [bp-A0h] BYREF
  float v105[2]; // [sp+78h] [bp-98h] BYREF
  float v106[4]; // [sp+80h] [bp-90h] BYREF
  float v107[4]; // [sp+90h] [bp-80h] BYREF
  float v108[28]; // [sp+A0h] [bp-70h] BYREF

  (*(void (__fastcall **)(rglCombo_button *))(*(_DWORD *)this + 16))(this);
  v3 = (float)(rgl_cur_msec[*((_DWORD *)this + 22)] - *((_QWORD *)this + 12)) / 100000.0;
  v4 = (float)(rgl_cur_msec[*((_DWORD *)this + 26)] - *((_QWORD *)this + 14)) / 100000.0;
  v5 = (float)(rgl_cur_msec[*((_DWORD *)this + 18)] - *((_QWORD *)this + 10)) / 100000.0;
  v6 = (float)(rgl_cur_msec[*((_DWORD *)this + 14)] - *((_QWORD *)this + 8)) / 100000.0;
  v7 = (float)(rgl_cur_msec[*((_DWORD *)this + 10)] - *((_QWORD *)this + 6)) / 100000.0;
  v8 = (float)(rgl_cur_msec[*((_DWORD *)this + 6)] - *((_QWORD *)this + 4)) / 100000.0;
  v9 = *((float *)this + 34);
  if ( v3 >= v9 )
  {
    v22 = 0;
    if ( !*((_BYTE *)this + 212) )
      goto LABEL_6;
    *((_BYTE *)this + 212) = 0;
    v23 = *((float *)this + 39) / *((float *)this + 102);
    v24 = *((_DWORD *)this + 116);
    v103[0] = *((float *)this + 38) / *((float *)this + 101);
    v103[1] = v23;
    v103[2] = 1.0;
    rglMesh::scale_vertices(v24, v103, 0, 1.0);
    v25 = *((float *)this + 39) / *((float *)this + 102);
    v26 = *((_DWORD *)this + 115);
    v102[0] = *((float *)this + 38) / *((float *)this + 101);
    v102[1] = v25;
    v102[2] = 1.0;
    rglMesh::scale_vertices(v26, v102, 0, 1.0);
    v27 = *((float *)this + 39) / *((float *)this + 102);
    v28 = *((_DWORD *)this + 117);
    v101[0] = *((float *)this + 38) / *((float *)this + 101);
    v101[1] = v27;
    v101[2] = 1.0;
    rglMesh::scale_vertices(v28, v101, 0, 1.0);
    v29 = *(void (__fastcall **)(rglCombo_button *, float *))(*(_DWORD *)this + 128);
    v100[0] = *((float *)this + 39) * 0.02;
    v100[1] = v100[0];
    v29(this, v100);
    v30 = *((float *)this + 39);
    v31 = *(void (__fastcall **)(rglCombo_button *, float *))(*(_DWORD *)this + 132);
    v99[0] = v30 * 0.02;
    v99[1] = v30 * 0.013;
    v31(this, v99);
    (*(void (__fastcall **)(rglCombo_button *))(*(_DWORD *)this + 36))(this);
    v32 = *((_DWORD *)this + 39);
    *((_DWORD *)this + 101) = *((_DWORD *)this + 38);
    *((_DWORD *)this + 102) = v32;
  }
  else
  {
    v10 = v9 - v3;
    v11 = *((_DWORD *)this + 116);
    v12 = 1.0 / v9;
    v13 = (float)((float)(v10 * *((float *)this + 46)) + (float)(v3 * *((float *)this + 38))) * v12;
    v14 = v12 * (float)((float)(v10 * *((float *)this + 47)) + (float)(v3 * *((float *)this + 39)));
    v15 = v14 / *((float *)this + 102);
    v108[0] = v13 / *((float *)this + 101);
    v108[1] = v15;
    v108[2] = 1.0;
    rglMesh::scale_vertices(v11, v108, 0, 1.0);
    v16 = v14 / *((float *)this + 102);
    v17 = *((_DWORD *)this + 115);
    v107[0] = v13 / *((float *)this + 101);
    v107[1] = v16;
    v107[2] = 1.0;
    rglMesh::scale_vertices(v17, v107, 0, 1.0);
    v18 = v14 / *((float *)this + 102);
    v19 = *((_DWORD *)this + 117);
    v106[0] = v13 / *((float *)this + 101);
    v106[1] = v18;
    v106[2] = 1.0;
    rglMesh::scale_vertices(v19, v106, 0, 1.0);
    v20 = *(void (__fastcall **)(rglCombo_button *, float *))(*(_DWORD *)this + 128);
    v105[0] = v14 * 0.02;
    v105[1] = v14 * 0.02;
    v20(this, v105);
    v21 = *(void (__fastcall **)(rglCombo_button *, float *))(*(_DWORD *)this + 132);
    v104[0] = v14 * 0.02;
    v104[1] = v14 * 0.013;
    v21(this, v104);
    (*(void (__fastcall **)(rglCombo_button *))(*(_DWORD *)this + 36))(this);
    *((float *)this + 101) = v13;
    *((float *)this + 102) = v14;
  }
  v22 = 1;
LABEL_6:
  v33 = *((float *)this + 30);
  if ( v8 >= v33 )
  {
    if ( !*((_BYTE *)this + 208) )
      goto LABEL_17;
    *((_BYTE *)this + 208) = 0;
    v97 = *((_DWORD *)this + 168) & 0xFF000000 | *((_DWORD *)this + 40) & 0xFFFFFF;
    (*(void (__fastcall **)(rglCombo_button *, unsigned int *))(*(_DWORD *)this + 192))(this, &v97);
  }
  else
  {
    v34 = *((_DWORD *)this + 40);
    v35 = *((_DWORD *)this + 48);
    v36 = *((_DWORD *)this + 168);
    v37 = v33 - v8;
    v38 = 1.0 / v33;
    v39 = (float)(unsigned __int8)v35 * v37;
    v40 = v38 * (float)((float)(v37 * (float)BYTE1(v35)) + (float)(v8 * (float)BYTE1(v34)));
    v41 = (float)(v37 * (float)BYTE2(v35)) + (float)(v8 * (float)BYTE2(v34));
    v42 = v38 * (float)(v39 + (float)(v8 * (float)(unsigned __int8)v34));
    v43 = floorf(v40);
    v44 = floorf(v42);
    v45 = floorf(v38 * v41);
    v46 = (int)v43;
    v47 = (float)(v38 * v41) - v45;
    v48 = (int)v44;
    v49 = (int)v45;
    if ( (float)(v40 - v43) > 0.5 )
      v46 = (int)v43 + 1;
    if ( (float)(v42 - v44) > 0.5 )
      ++v48;
    v50 = v48 + (v46 << 8);
    if ( v47 > 0.5 )
      ++v49;
    v98 = (v50 + (v49 << 16)) | v36 & 0xFF000000;
    (*(void (__fastcall **)(rglCombo_button *, unsigned int *))(*(_DWORD *)this + 192))(this, &v98);
  }
  v22 = 1;
LABEL_17:
  v51 = *((float *)this + 31);
  if ( v7 >= v51 )
  {
    if ( !*((_BYTE *)this + 209) )
      goto LABEL_24;
    *((_BYTE *)this + 209) = 0;
    *(_DWORD *)(*((_DWORD *)this + 116) + 324) = *(_DWORD *)(*((_DWORD *)this + 116) + 324) & 0xFFFFFF
                                               | *((_DWORD *)this + 41);
    *(_DWORD *)(*((_DWORD *)this + 115) + 324) = *(_DWORD *)(*((_DWORD *)this + 115) + 324) & 0xFFFFFF
                                               | *((_DWORD *)this + 41);
    *(_DWORD *)(*((_DWORD *)this + 117) + 324) = *(_DWORD *)(*((_DWORD *)this + 117) + 324) & 0xFFFFFF
                                               | *((_DWORD *)this + 41);
    v95 = *((_DWORD *)this + 168) & 0xFFFFFF | (*((unsigned __int8 *)this + 167) << 24);
    (*(void (__fastcall **)(rglCombo_button *, int *))(*(_DWORD *)this + 192))(this, &v95);
  }
  else
  {
    v52 = v51 - v7;
    v53 = 1.0 / v51;
    v54 = (float)((float)*((unsigned __int8 *)this + 199) * v52) + (float)(v7 * (float)*((unsigned __int8 *)this + 167));
    v55 = floorf(v53 * v54);
    v56 = (float)(v53 * v54) - v55;
    v57 = (int)v55;
    if ( v56 > 0.5 )
      ++v57;
    v96 = v57 << 24;
    *(_BYTE *)(*((_DWORD *)this + 116) + 327) = v57;
    *(_DWORD *)(*((_DWORD *)this + 115) + 324) = *(_DWORD *)(*((_DWORD *)this + 115) + 324) & 0xFFFFFF | v96;
    *(_DWORD *)(*((_DWORD *)this + 117) + 324) = *(_DWORD *)(*((_DWORD *)this + 117) + 324) & 0xFFFFFF | v96;
    v96 |= *((_DWORD *)this + 168) & 0xFFFFFF;
    (*(void (__fastcall **)(rglCombo_button *, int *))(*(_DWORD *)this + 192))(this, &v96);
  }
  v22 = 1;
LABEL_24:
  v58 = *((float *)this + 32);
  if ( v6 >= v58 )
  {
    if ( !*((_BYTE *)this + 210) )
      goto LABEL_35;
    *((_BYTE *)this + 210) = 0;
    v93 = *((_DWORD *)this + 169) & 0xFF000000 | *((_DWORD *)this + 42) & 0xFFFFFF;
    (*(void (__fastcall **)(rglCombo_button *, unsigned int *))(*(_DWORD *)this + 196))(this, &v93);
  }
  else
  {
    v59 = *((_DWORD *)this + 42);
    v60 = *((_DWORD *)this + 50);
    v61 = *((_DWORD *)this + 169);
    v62 = v58 - v6;
    v63 = 1.0 / v58;
    v64 = (float)(unsigned __int8)v60 * v62;
    v65 = v63 * (float)((float)(v62 * (float)BYTE1(v60)) + (float)(v6 * (float)BYTE1(v59)));
    v66 = (float)(v62 * (float)BYTE2(v60)) + (float)(v6 * (float)BYTE2(v59));
    v67 = v63 * (float)(v64 + (float)(v6 * (float)(unsigned __int8)v59));
    v68 = floorf(v65);
    v69 = floorf(v67);
    v70 = floorf(v63 * v66);
    v71 = (int)v68;
    v72 = (float)(v63 * v66) - v70;
    v73 = (int)v69;
    v74 = (int)v70;
    if ( (float)(v65 - v68) > 0.5 )
      v71 = (int)v68 + 1;
    if ( (float)(v67 - v69) > 0.5 )
      ++v73;
    v75 = v73 + (v71 << 8);
    if ( v72 > 0.5 )
      ++v74;
    v94 = (v75 + (v74 << 16)) | v61 & 0xFF000000;
    (*(void (__fastcall **)(rglCombo_button *, unsigned int *))(*(_DWORD *)this + 196))(this, &v94);
  }
  v22 = 1;
LABEL_35:
  v76 = *((float *)this + 33);
  if ( v5 >= v76 )
  {
    if ( !*((_BYTE *)this + 211) )
      goto LABEL_42;
    *((_BYTE *)this + 211) = 0;
    v91 = *((_DWORD *)this + 169) & 0xFFFFFF | (*((unsigned __int8 *)this + 175) << 24);
    (*(void (__fastcall **)(rglCombo_button *, int *))(*(_DWORD *)this + 196))(this, &v91);
  }
  else
  {
    v77 = v76 - v5;
    v78 = 1.0 / v76;
    v79 = (float)((float)*((unsigned __int8 *)this + 207) * v77) + (float)(v5 * (float)*((unsigned __int8 *)this + 175));
    v80 = floorf(v78 * v79);
    v81 = (float)(v78 * v79) - v80;
    v82 = (int)v80;
    if ( v81 > 0.5 )
      ++v82;
    v92 = *((_DWORD *)this + 169) & 0xFFFFFF | (v82 << 24);
    (*(void (__fastcall **)(rglCombo_button *, int *))(*(_DWORD *)this + 196))(this, &v92);
  }
  v22 = 1;
LABEL_42:
  v83 = *((float *)this + 35);
  if ( v4 >= v83 )
  {
    result = *((unsigned __int8 *)this + 213);
    if ( *((_BYTE *)this + 213) )
    {
      rglWidget_base::set_position(this, (char *)this + 144);
      result = 0;
      *((_BYTE *)this + 213) = 0;
    }
  }
  else
  {
    v84 = v83 - v4;
    v85 = 1.0 / v83;
    v86 = (float)((float)(v84 * *((float *)this + 44)) + (float)(v4 * *((float *)this + 36))) * v85;
    v87 = v85 * (float)((float)(v84 * *((float *)this + 45)) + (float)(v4 * *((float *)this + 37)));
    v90[0] = v86;
    v90[1] = v87;
    result = rglWidget_base::set_position(this, v90);
  }
  if ( v22 == 1 )
    return (*(int (__fastcall **)(int *, rglCombo_button *))(*(_DWORD *)this + 188))(&v89, this);
  return result;
}
