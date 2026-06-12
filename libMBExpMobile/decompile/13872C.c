/*
 * func-name: _ZN18rglText_box_simple4tickEf
 * func-address: 0x13872c
 * export-type: decompile
 * callers: none
 * callees: 0x512b0, 0x513d0, 0x51de4, 0x11e954, 0x2150bc
 */

int __fastcall rglText_box_simple::tick(rglText_box_simple *this, float a2)
{
  bool v3; // r0
  float v4; // s0
  float v5; // s16
  float v6; // s18
  float v7; // s20
  float v8; // s22
  float v9; // s24
  float v10; // s2
  float v11; // s4
  int v12; // r0
  float v13; // s2
  float v14; // s26
  float v15; // s28
  float v16; // s2
  float v17; // s0
  int v18; // r0
  void (__fastcall *v19)(rglText_box_simple *, float *); // r2
  void (__fastcall *v20)(rglText_box_simple *, _DWORD *); // r2
  int v21; // r5
  float v22; // s0
  int v23; // r0
  float v24; // s0
  int v25; // r0
  void (__fastcall *v26)(rglText_box_simple *, float *); // r2
  float v27; // s0
  void (__fastcall *v28)(rglText_box_simple *, _DWORD *); // r2
  int v29; // r1
  float v30; // s0
  int v31; // r1
  int v32; // r0
  int v33; // r6
  float v34; // s2
  float v35; // s0
  float v36; // s6
  float v37; // s26
  float v38; // s2
  float v39; // s24
  float v40; // s30
  float v41; // s17
  float v42; // r0
  int v43; // r1
  float v44; // s2
  int v45; // r2
  int v46; // r0
  int v47; // r1
  float v48; // s0
  float v49; // s6
  float v50; // s0
  float v51; // s2
  float v52; // r0
  float v53; // s0
  int v54; // r0
  float v55; // s0
  int v56; // r1
  int v57; // r0
  int v58; // r6
  float v59; // s2
  float v60; // s0
  float v61; // s6
  float v62; // s22
  float v63; // s2
  float v64; // s20
  float v65; // s26
  float v66; // s28
  float v67; // r0
  int v68; // r1
  float v69; // s2
  int v70; // r2
  int v71; // r0
  int v72; // r1
  float v73; // s0
  float v74; // s6
  float v75; // s0
  float v76; // s2
  float v77; // r0
  float v78; // s0
  int v79; // r0
  float v80; // s0
  float v81; // s2
  float v82; // s0
  float v83; // s4
  float v84; // s0
  int result; // r0
  int v86; // [sp+0h] [bp-F0h] BYREF
  float v87[2]; // [sp+8h] [bp-E8h] BYREF
  int v88; // [sp+10h] [bp-E0h] BYREF
  int v89; // [sp+14h] [bp-DCh] BYREF
  unsigned int v90; // [sp+18h] [bp-D8h] BYREF
  unsigned int v91; // [sp+1Ch] [bp-D4h] BYREF
  int v92; // [sp+20h] [bp-D0h] BYREF
  int v93; // [sp+24h] [bp-CCh] BYREF
  unsigned int v94; // [sp+28h] [bp-C8h] BYREF
  unsigned int v95; // [sp+2Ch] [bp-C4h] BYREF
  _DWORD v96[2]; // [sp+30h] [bp-C0h] BYREF
  float v97[2]; // [sp+38h] [bp-B8h] BYREF
  float v98[4]; // [sp+40h] [bp-B0h] BYREF
  float v99[4]; // [sp+50h] [bp-A0h] BYREF
  _DWORD v100[2]; // [sp+60h] [bp-90h] BYREF
  float v101[2]; // [sp+68h] [bp-88h] BYREF
  float v102[4]; // [sp+70h] [bp-80h] BYREF
  float v103[28]; // [sp+80h] [bp-70h] BYREF

  (*(void (__fastcall **)(rglText_box_simple *))(*(_DWORD *)this + 16))(this);
  v3 = *((_BYTE *)this + 737)
    && fmodf((float)(rgl_cur_msec[*((_DWORD *)this + 180)] - *((_QWORD *)this + 91)) / 100000.0, 1.0) < 0.5;
  *((_BYTE *)this + 496) = v3;
  v4 = (float)(rgl_cur_msec[*((_DWORD *)this + 22)] - *((_QWORD *)this + 12)) / 100000.0;
  v5 = (float)(rgl_cur_msec[*((_DWORD *)this + 26)] - *((_QWORD *)this + 14)) / 100000.0;
  v6 = (float)(rgl_cur_msec[*((_DWORD *)this + 18)] - *((_QWORD *)this + 10)) / 100000.0;
  v7 = (float)(rgl_cur_msec[*((_DWORD *)this + 14)] - *((_QWORD *)this + 8)) / 100000.0;
  v8 = (float)(rgl_cur_msec[*((_DWORD *)this + 10)] - *((_QWORD *)this + 6)) / 100000.0;
  v9 = (float)(rgl_cur_msec[*((_DWORD *)this + 6)] - *((_QWORD *)this + 4)) / 100000.0;
  v10 = *((float *)this + 34);
  if ( v4 >= v10 )
  {
    v21 = 0;
    if ( !*((_BYTE *)this + 212) )
      goto LABEL_10;
    *((_BYTE *)this + 212) = 0;
    v22 = *((float *)this + 39) / *((float *)this + 102);
    v23 = *((_DWORD *)this + 116);
    v99[0] = *((float *)this + 38) / *((float *)this + 101);
    v99[1] = v22;
    v99[2] = 1.0;
    rglMesh::scale_vertices(v23, v99, 0, 1.0);
    v24 = *((float *)this + 39) / *((float *)this + 102);
    v25 = *((_DWORD *)this + 115);
    v98[0] = *((float *)this + 38) / *((float *)this + 101);
    v98[1] = v24;
    v98[2] = 1.0;
    rglMesh::scale_vertices(v25, v98, 0, 1.0);
    v26 = *(void (__fastcall **)(rglText_box_simple *, float *))(*(_DWORD *)this + 128);
    v97[0] = *((float *)this + 39) * 0.02;
    v97[1] = v97[0];
    v26(this, v97);
    v27 = *((float *)this + 39) * 0.009;
    v28 = *(void (__fastcall **)(rglText_box_simple *, _DWORD *))(*(_DWORD *)this + 132);
    v96[0] = 0;
    *(float *)&v96[1] = v27;
    v28(this, v96);
    (*(void (__fastcall **)(rglText_box_simple *))(*(_DWORD *)this + 36))(this);
    v29 = *((_DWORD *)this + 39);
    *((_DWORD *)this + 101) = *((_DWORD *)this + 38);
    *((_DWORD *)this + 102) = v29;
  }
  else
  {
    v11 = v10 - v4;
    v12 = *((_DWORD *)this + 116);
    v13 = 1.0 / v10;
    v14 = (float)((float)(v11 * *((float *)this + 46)) + (float)(v4 * *((float *)this + 38))) * v13;
    v15 = v13 * (float)((float)(v11 * *((float *)this + 47)) + (float)(v4 * *((float *)this + 39)));
    v16 = v15 / *((float *)this + 102);
    v103[0] = v14 / *((float *)this + 101);
    v103[1] = v16;
    v103[2] = 1.0;
    rglMesh::scale_vertices(v12, v103, 0, 1.0);
    v17 = v15 / *((float *)this + 102);
    v18 = *((_DWORD *)this + 115);
    v102[0] = v14 / *((float *)this + 101);
    v102[1] = v17;
    v102[2] = 1.0;
    rglMesh::scale_vertices(v18, v102, 0, 1.0);
    v19 = *(void (__fastcall **)(rglText_box_simple *, float *))(*(_DWORD *)this + 128);
    v101[0] = v15 * 0.02;
    v101[1] = v15 * 0.02;
    v19(this, v101);
    v20 = *(void (__fastcall **)(rglText_box_simple *, _DWORD *))(*(_DWORD *)this + 132);
    v100[0] = 0;
    *(float *)&v100[1] = v15 * 0.009;
    v20(this, v100);
    (*(void (__fastcall **)(rglText_box_simple *))(*(_DWORD *)this + 36))(this);
    *((float *)this + 101) = v14;
    *((float *)this + 102) = v15;
  }
  v21 = 1;
LABEL_10:
  v30 = *((float *)this + 30);
  if ( v9 >= v30 )
  {
    if ( !*((_BYTE *)this + 208) )
      goto LABEL_21;
    *((_BYTE *)this + 208) = 0;
    v94 = *((_DWORD *)this + 168) & 0xFF000000 | *((_DWORD *)this + 40) & 0xFFFFFF;
    (*(void (__fastcall **)(rglText_box_simple *, unsigned int *))(*(_DWORD *)this + 192))(this, &v94);
  }
  else
  {
    v31 = *((_DWORD *)this + 40);
    v32 = *((_DWORD *)this + 48);
    v33 = *((_DWORD *)this + 168);
    v34 = v30 - v9;
    v35 = 1.0 / v30;
    v36 = (float)(unsigned __int8)v32 * v34;
    v37 = v35 * (float)((float)(v34 * (float)BYTE1(v32)) + (float)(v9 * (float)BYTE1(v31)));
    v38 = (float)(v34 * (float)BYTE2(v32)) + (float)(v9 * (float)BYTE2(v31));
    v39 = v35 * (float)(v36 + (float)(v9 * (float)(unsigned __int8)v31));
    v40 = floorf(v37);
    v41 = floorf(v39);
    v42 = floorf(v35 * v38);
    v43 = (int)v40;
    v44 = (float)(v35 * v38) - v42;
    v45 = (int)v41;
    v46 = (int)v42;
    if ( (float)(v37 - v40) > 0.5 )
      v43 = (int)v40 + 1;
    if ( (float)(v39 - v41) > 0.5 )
      ++v45;
    v47 = v45 + (v43 << 8);
    if ( v44 > 0.5 )
      ++v46;
    v95 = (v47 + (v46 << 16)) | v33 & 0xFF000000;
    (*(void (__fastcall **)(rglText_box_simple *, unsigned int *))(*(_DWORD *)this + 192))(this, &v95);
  }
  v21 = 1;
LABEL_21:
  v48 = *((float *)this + 31);
  if ( v8 >= v48 )
  {
    if ( !*((_BYTE *)this + 209) )
      goto LABEL_28;
    *((_BYTE *)this + 209) = 0;
    *(_DWORD *)(*((_DWORD *)this + 116) + 324) = *(_DWORD *)(*((_DWORD *)this + 116) + 324) & 0xFFFFFF
                                               | *((_DWORD *)this + 41);
    *(_DWORD *)(*((_DWORD *)this + 115) + 324) = *(_DWORD *)(*((_DWORD *)this + 115) + 324) & 0xFFFFFF
                                               | *((_DWORD *)this + 41);
    v92 = *((_DWORD *)this + 168) & 0xFFFFFF | (*((unsigned __int8 *)this + 167) << 24);
    (*(void (__fastcall **)(rglText_box_simple *, int *))(*(_DWORD *)this + 192))(this, &v92);
  }
  else
  {
    v49 = v48 - v8;
    v50 = 1.0 / v48;
    v51 = (float)((float)*((unsigned __int8 *)this + 199) * v49) + (float)(v8 * (float)*((unsigned __int8 *)this + 167));
    v52 = floorf(v50 * v51);
    v53 = (float)(v50 * v51) - v52;
    v54 = (int)v52;
    if ( v53 > 0.5 )
      ++v54;
    v93 = v54 << 24;
    *(_BYTE *)(*((_DWORD *)this + 116) + 327) = v54;
    *(_DWORD *)(*((_DWORD *)this + 115) + 324) = *(_DWORD *)(*((_DWORD *)this + 115) + 324) & 0xFFFFFF | v93;
    v93 |= *((_DWORD *)this + 168) & 0xFFFFFF;
    (*(void (__fastcall **)(rglText_box_simple *, int *))(*(_DWORD *)this + 192))(this, &v93);
  }
  v21 = 1;
LABEL_28:
  v55 = *((float *)this + 32);
  if ( v7 >= v55 )
  {
    if ( !*((_BYTE *)this + 210) )
      goto LABEL_39;
    *((_BYTE *)this + 210) = 0;
    v90 = *((_DWORD *)this + 169) & 0xFF000000 | *((_DWORD *)this + 42) & 0xFFFFFF;
    (*(void (__fastcall **)(rglText_box_simple *, unsigned int *))(*(_DWORD *)this + 196))(this, &v90);
  }
  else
  {
    v56 = *((_DWORD *)this + 42);
    v57 = *((_DWORD *)this + 50);
    v58 = *((_DWORD *)this + 169);
    v59 = v55 - v7;
    v60 = 1.0 / v55;
    v61 = (float)(unsigned __int8)v57 * v59;
    v62 = v60 * (float)((float)(v59 * (float)BYTE1(v57)) + (float)(v7 * (float)BYTE1(v56)));
    v63 = (float)(v59 * (float)BYTE2(v57)) + (float)(v7 * (float)BYTE2(v56));
    v64 = v60 * (float)(v61 + (float)(v7 * (float)(unsigned __int8)v56));
    v65 = floorf(v62);
    v66 = floorf(v64);
    v67 = floorf(v60 * v63);
    v68 = (int)v65;
    v69 = (float)(v60 * v63) - v67;
    v70 = (int)v66;
    v71 = (int)v67;
    if ( (float)(v62 - v65) > 0.5 )
      v68 = (int)v65 + 1;
    if ( (float)(v64 - v66) > 0.5 )
      ++v70;
    v72 = v70 + (v68 << 8);
    if ( v69 > 0.5 )
      ++v71;
    v91 = (v72 + (v71 << 16)) | v58 & 0xFF000000;
    (*(void (__fastcall **)(rglText_box_simple *, unsigned int *))(*(_DWORD *)this + 196))(this, &v91);
  }
  v21 = 1;
LABEL_39:
  v73 = *((float *)this + 33);
  if ( v6 >= v73 )
  {
    if ( !*((_BYTE *)this + 211) )
      goto LABEL_46;
    *((_BYTE *)this + 211) = 0;
    v88 = *((_DWORD *)this + 169) & 0xFFFFFF | (*((unsigned __int8 *)this + 175) << 24);
    (*(void (__fastcall **)(rglText_box_simple *, int *))(*(_DWORD *)this + 196))(this, &v88);
  }
  else
  {
    v74 = v73 - v6;
    v75 = 1.0 / v73;
    v76 = (float)((float)*((unsigned __int8 *)this + 207) * v74) + (float)(v6 * (float)*((unsigned __int8 *)this + 175));
    v77 = floorf(v75 * v76);
    v78 = (float)(v75 * v76) - v77;
    v79 = (int)v77;
    if ( v78 > 0.5 )
      ++v79;
    v89 = *((_DWORD *)this + 169) & 0xFFFFFF | (v79 << 24);
    (*(void (__fastcall **)(rglText_box_simple *, int *))(*(_DWORD *)this + 196))(this, &v89);
  }
  v21 = 1;
LABEL_46:
  v80 = *((float *)this + 35);
  if ( v5 >= v80 )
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
    v81 = v80 - v5;
    v82 = 1.0 / v80;
    v83 = (float)((float)(v81 * *((float *)this + 44)) + (float)(v5 * *((float *)this + 36))) * v82;
    v84 = v82 * (float)((float)(v81 * *((float *)this + 45)) + (float)(v5 * *((float *)this + 37)));
    v87[0] = v83;
    v87[1] = v84;
    result = rglWidget_base::set_position(this, v87);
  }
  if ( v21 == 1 )
    return (*(int (__fastcall **)(int *, rglText_box_simple *))(*(_DWORD *)this + 188))(&v86, this);
  return result;
}
