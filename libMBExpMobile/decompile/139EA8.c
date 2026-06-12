/*
 * func-name: _ZN11rglText_box4tickEf
 * func-address: 0x139ea8
 * export-type: decompile
 * callers: none
 * callees: 0x513d0, 0x51de4, 0x11e954, 0x2150bc
 */

int __fastcall rglText_box::tick(rglText_box *this, float a2)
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
  void (__fastcall *v18)(rglText_box *, float *); // r2
  void (__fastcall *v19)(rglText_box *, _DWORD *); // r2
  int v20; // r5
  float v21; // s0
  int v22; // r0
  float v23; // s0
  int v24; // r0
  void (__fastcall *v25)(rglText_box *, float *); // r2
  float v26; // s0
  void (__fastcall *v27)(rglText_box *, _DWORD *); // r2
  int v28; // r1
  float v29; // s0
  int v30; // r1
  int v31; // r0
  int v32; // r6
  float v33; // s2
  float v34; // s0
  float v35; // s6
  float v36; // s26
  float v37; // s2
  float v38; // s24
  float v39; // s30
  float v40; // s17
  float v41; // r0
  int v42; // r1
  float v43; // s2
  int v44; // r2
  int v45; // r0
  int v46; // r1
  float v47; // s0
  float v48; // s6
  float v49; // s0
  float v50; // s2
  float v51; // r0
  float v52; // s0
  int v53; // r0
  float v54; // s0
  int v55; // r1
  int v56; // r0
  int v57; // r6
  float v58; // s2
  float v59; // s0
  float v60; // s6
  float v61; // s22
  float v62; // s2
  float v63; // s20
  float v64; // s26
  float v65; // s28
  float v66; // r0
  int v67; // r1
  float v68; // s2
  int v69; // r2
  int v70; // r0
  int v71; // r1
  float v72; // s0
  float v73; // s6
  float v74; // s0
  float v75; // s2
  float v76; // r0
  float v77; // s0
  int v78; // r0
  float v79; // s0
  float v80; // s2
  float v81; // s0
  float v82; // s4
  float v83; // s0
  int result; // r0
  int v85; // [sp+0h] [bp-F0h] BYREF
  float v86[2]; // [sp+8h] [bp-E8h] BYREF
  int v87; // [sp+10h] [bp-E0h] BYREF
  int v88; // [sp+14h] [bp-DCh] BYREF
  unsigned int v89; // [sp+18h] [bp-D8h] BYREF
  unsigned int v90; // [sp+1Ch] [bp-D4h] BYREF
  int v91; // [sp+20h] [bp-D0h] BYREF
  int v92; // [sp+24h] [bp-CCh] BYREF
  unsigned int v93; // [sp+28h] [bp-C8h] BYREF
  unsigned int v94; // [sp+2Ch] [bp-C4h] BYREF
  _DWORD v95[2]; // [sp+30h] [bp-C0h] BYREF
  float v96[2]; // [sp+38h] [bp-B8h] BYREF
  float v97[4]; // [sp+40h] [bp-B0h] BYREF
  float v98[4]; // [sp+50h] [bp-A0h] BYREF
  _DWORD v99[2]; // [sp+60h] [bp-90h] BYREF
  float v100[2]; // [sp+68h] [bp-88h] BYREF
  float v101[4]; // [sp+70h] [bp-80h] BYREF
  float v102[28]; // [sp+80h] [bp-70h] BYREF

  (*(void (__fastcall **)(rglText_box *))(*(_DWORD *)this + 16))(this);
  v3 = (float)(rgl_cur_msec[*((_DWORD *)this + 22)] - *((_QWORD *)this + 12)) / 100000.0;
  v4 = (float)(rgl_cur_msec[*((_DWORD *)this + 26)] - *((_QWORD *)this + 14)) / 100000.0;
  v5 = (float)(rgl_cur_msec[*((_DWORD *)this + 18)] - *((_QWORD *)this + 10)) / 100000.0;
  v6 = (float)(rgl_cur_msec[*((_DWORD *)this + 14)] - *((_QWORD *)this + 8)) / 100000.0;
  v7 = (float)(rgl_cur_msec[*((_DWORD *)this + 10)] - *((_QWORD *)this + 6)) / 100000.0;
  v8 = (float)(rgl_cur_msec[*((_DWORD *)this + 6)] - *((_QWORD *)this + 4)) / 100000.0;
  v9 = *((float *)this + 34);
  if ( v3 >= v9 )
  {
    v20 = 0;
    if ( !*((_BYTE *)this + 212) )
      goto LABEL_6;
    *((_BYTE *)this + 212) = 0;
    v21 = *((float *)this + 39) / *((float *)this + 102);
    v22 = *((_DWORD *)this + 116);
    v98[0] = *((float *)this + 38) / *((float *)this + 101);
    v98[1] = v21;
    v98[2] = 1.0;
    rglMesh::scale_vertices(v22, v98, 0, 1.0);
    v23 = *((float *)this + 39) / *((float *)this + 102);
    v24 = *((_DWORD *)this + 115);
    v97[0] = *((float *)this + 38) / *((float *)this + 101);
    v97[1] = v23;
    v97[2] = 1.0;
    rglMesh::scale_vertices(v24, v97, 0, 1.0);
    v25 = *(void (__fastcall **)(rglText_box *, float *))(*(_DWORD *)this + 128);
    v96[0] = *((float *)this + 39) * 0.02;
    v96[1] = v96[0];
    v25(this, v96);
    v26 = *((float *)this + 39) * 0.009;
    v27 = *(void (__fastcall **)(rglText_box *, _DWORD *))(*(_DWORD *)this + 132);
    v95[0] = 0;
    *(float *)&v95[1] = v26;
    v27(this, v95);
    (*(void (__fastcall **)(rglText_box *))(*(_DWORD *)this + 36))(this);
    v28 = *((_DWORD *)this + 39);
    *((_DWORD *)this + 101) = *((_DWORD *)this + 38);
    *((_DWORD *)this + 102) = v28;
  }
  else
  {
    v10 = v9 - v3;
    v11 = *((_DWORD *)this + 116);
    v12 = 1.0 / v9;
    v13 = (float)((float)(v10 * *((float *)this + 46)) + (float)(v3 * *((float *)this + 38))) * v12;
    v14 = v12 * (float)((float)(v10 * *((float *)this + 47)) + (float)(v3 * *((float *)this + 39)));
    v15 = v14 / *((float *)this + 102);
    v102[0] = v13 / *((float *)this + 101);
    v102[1] = v15;
    v102[2] = 1.0;
    rglMesh::scale_vertices(v11, v102, 0, 1.0);
    v16 = v14 / *((float *)this + 102);
    v17 = *((_DWORD *)this + 115);
    v101[0] = v13 / *((float *)this + 101);
    v101[1] = v16;
    v101[2] = 1.0;
    rglMesh::scale_vertices(v17, v101, 0, 1.0);
    v18 = *(void (__fastcall **)(rglText_box *, float *))(*(_DWORD *)this + 128);
    v100[0] = v14 * 0.02;
    v100[1] = v14 * 0.02;
    v18(this, v100);
    v19 = *(void (__fastcall **)(rglText_box *, _DWORD *))(*(_DWORD *)this + 132);
    v99[0] = 0;
    *(float *)&v99[1] = v14 * 0.009;
    v19(this, v99);
    (*(void (__fastcall **)(rglText_box *))(*(_DWORD *)this + 36))(this);
    *((float *)this + 101) = v13;
    *((float *)this + 102) = v14;
  }
  v20 = 1;
LABEL_6:
  v29 = *((float *)this + 30);
  if ( v8 >= v29 )
  {
    if ( !*((_BYTE *)this + 208) )
      goto LABEL_17;
    *((_BYTE *)this + 208) = 0;
    v93 = *((_DWORD *)this + 168) & 0xFF000000 | *((_DWORD *)this + 40) & 0xFFFFFF;
    (*(void (__fastcall **)(rglText_box *, unsigned int *))(*(_DWORD *)this + 192))(this, &v93);
  }
  else
  {
    v30 = *((_DWORD *)this + 40);
    v31 = *((_DWORD *)this + 48);
    v32 = *((_DWORD *)this + 168);
    v33 = v29 - v8;
    v34 = 1.0 / v29;
    v35 = (float)(unsigned __int8)v31 * v33;
    v36 = v34 * (float)((float)(v33 * (float)BYTE1(v31)) + (float)(v8 * (float)BYTE1(v30)));
    v37 = (float)(v33 * (float)BYTE2(v31)) + (float)(v8 * (float)BYTE2(v30));
    v38 = v34 * (float)(v35 + (float)(v8 * (float)(unsigned __int8)v30));
    v39 = floorf(v36);
    v40 = floorf(v38);
    v41 = floorf(v34 * v37);
    v42 = (int)v39;
    v43 = (float)(v34 * v37) - v41;
    v44 = (int)v40;
    v45 = (int)v41;
    if ( (float)(v36 - v39) > 0.5 )
      v42 = (int)v39 + 1;
    if ( (float)(v38 - v40) > 0.5 )
      ++v44;
    v46 = v44 + (v42 << 8);
    if ( v43 > 0.5 )
      ++v45;
    v94 = (v46 + (v45 << 16)) | v32 & 0xFF000000;
    (*(void (__fastcall **)(rglText_box *, unsigned int *))(*(_DWORD *)this + 192))(this, &v94);
  }
  v20 = 1;
LABEL_17:
  v47 = *((float *)this + 31);
  if ( v7 >= v47 )
  {
    if ( !*((_BYTE *)this + 209) )
      goto LABEL_24;
    *((_BYTE *)this + 209) = 0;
    *(_DWORD *)(*((_DWORD *)this + 116) + 324) = *(_DWORD *)(*((_DWORD *)this + 116) + 324) & 0xFFFFFF
                                               | *((_DWORD *)this + 41);
    *(_DWORD *)(*((_DWORD *)this + 115) + 324) = *(_DWORD *)(*((_DWORD *)this + 115) + 324) & 0xFFFFFF
                                               | *((_DWORD *)this + 41);
    v91 = *((_DWORD *)this + 168) & 0xFFFFFF | (*((unsigned __int8 *)this + 167) << 24);
    (*(void (__fastcall **)(rglText_box *, int *))(*(_DWORD *)this + 192))(this, &v91);
  }
  else
  {
    v48 = v47 - v7;
    v49 = 1.0 / v47;
    v50 = (float)((float)*((unsigned __int8 *)this + 199) * v48) + (float)(v7 * (float)*((unsigned __int8 *)this + 167));
    v51 = floorf(v49 * v50);
    v52 = (float)(v49 * v50) - v51;
    v53 = (int)v51;
    if ( v52 > 0.5 )
      ++v53;
    v92 = v53 << 24;
    *(_BYTE *)(*((_DWORD *)this + 116) + 327) = v53;
    *(_DWORD *)(*((_DWORD *)this + 115) + 324) = *(_DWORD *)(*((_DWORD *)this + 115) + 324) & 0xFFFFFF | v92;
    v92 |= *((_DWORD *)this + 168) & 0xFFFFFF;
    (*(void (__fastcall **)(rglText_box *, int *))(*(_DWORD *)this + 192))(this, &v92);
  }
  v20 = 1;
LABEL_24:
  v54 = *((float *)this + 32);
  if ( v6 >= v54 )
  {
    if ( !*((_BYTE *)this + 210) )
      goto LABEL_35;
    *((_BYTE *)this + 210) = 0;
    v89 = *((_DWORD *)this + 169) & 0xFF000000 | *((_DWORD *)this + 42) & 0xFFFFFF;
    (*(void (__fastcall **)(rglText_box *, unsigned int *))(*(_DWORD *)this + 196))(this, &v89);
  }
  else
  {
    v55 = *((_DWORD *)this + 42);
    v56 = *((_DWORD *)this + 50);
    v57 = *((_DWORD *)this + 169);
    v58 = v54 - v6;
    v59 = 1.0 / v54;
    v60 = (float)(unsigned __int8)v56 * v58;
    v61 = v59 * (float)((float)(v58 * (float)BYTE1(v56)) + (float)(v6 * (float)BYTE1(v55)));
    v62 = (float)(v58 * (float)BYTE2(v56)) + (float)(v6 * (float)BYTE2(v55));
    v63 = v59 * (float)(v60 + (float)(v6 * (float)(unsigned __int8)v55));
    v64 = floorf(v61);
    v65 = floorf(v63);
    v66 = floorf(v59 * v62);
    v67 = (int)v64;
    v68 = (float)(v59 * v62) - v66;
    v69 = (int)v65;
    v70 = (int)v66;
    if ( (float)(v61 - v64) > 0.5 )
      v67 = (int)v64 + 1;
    if ( (float)(v63 - v65) > 0.5 )
      ++v69;
    v71 = v69 + (v67 << 8);
    if ( v68 > 0.5 )
      ++v70;
    v90 = (v71 + (v70 << 16)) | v57 & 0xFF000000;
    (*(void (__fastcall **)(rglText_box *, unsigned int *))(*(_DWORD *)this + 196))(this, &v90);
  }
  v20 = 1;
LABEL_35:
  v72 = *((float *)this + 33);
  if ( v5 >= v72 )
  {
    if ( !*((_BYTE *)this + 211) )
      goto LABEL_42;
    *((_BYTE *)this + 211) = 0;
    v87 = *((_DWORD *)this + 169) & 0xFFFFFF | (*((unsigned __int8 *)this + 175) << 24);
    (*(void (__fastcall **)(rglText_box *, int *))(*(_DWORD *)this + 196))(this, &v87);
  }
  else
  {
    v73 = v72 - v5;
    v74 = 1.0 / v72;
    v75 = (float)((float)*((unsigned __int8 *)this + 207) * v73) + (float)(v5 * (float)*((unsigned __int8 *)this + 175));
    v76 = floorf(v74 * v75);
    v77 = (float)(v74 * v75) - v76;
    v78 = (int)v76;
    if ( v77 > 0.5 )
      ++v78;
    v88 = *((_DWORD *)this + 169) & 0xFFFFFF | (v78 << 24);
    (*(void (__fastcall **)(rglText_box *, int *))(*(_DWORD *)this + 196))(this, &v88);
  }
  v20 = 1;
LABEL_42:
  v79 = *((float *)this + 35);
  if ( v4 >= v79 )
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
    v80 = v79 - v4;
    v81 = 1.0 / v79;
    v82 = (float)((float)(v80 * *((float *)this + 44)) + (float)(v4 * *((float *)this + 36))) * v81;
    v83 = v81 * (float)((float)(v80 * *((float *)this + 45)) + (float)(v4 * *((float *)this + 37)));
    v86[0] = v82;
    v86[1] = v83;
    result = rglWidget_base::set_position(this, v86);
  }
  if ( v20 == 1 )
    return (*(int (__fastcall **)(int *, rglText_box *))(*(_DWORD *)this + 188))(&v85, this);
  return result;
}
