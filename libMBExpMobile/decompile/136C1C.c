/*
 * func-name: _ZN14rglWidget_base4tickEf
 * func-address: 0x136c1c
 * export-type: decompile
 * callers: none
 * callees: 0x513d0, 0x51de4, 0x2150bc
 */

int __fastcall rglWidget_base::tick(rglWidget_base *this, float a2)
{
  float v2; // s6
  float v4; // s0
  float v5; // s16
  float v6; // s18
  float v7; // s20
  float v8; // s22
  float v9; // s24
  float v10; // s2
  float v11; // s4
  float v12; // s10
  float v13; // s2
  float v14; // s0
  float v15; // s4
  void (__fastcall *v16)(rglWidget_base *, float *); // r2
  int v17; // r5
  float v18; // r0
  float v19; // r1
  void (__fastcall *v20)(rglWidget_base *, float *); // r2
  float v21; // s0
  int v22; // r1
  int v23; // r0
  int v24; // r6
  float v25; // s2
  float v26; // s0
  float v27; // s6
  float v28; // s26
  float v29; // s2
  float v30; // s24
  float v31; // s30
  float v32; // s17
  float v33; // r0
  int v34; // r1
  float v35; // s2
  int v36; // r2
  int v37; // r0
  int v38; // r1
  float v39; // s0
  float v40; // s0
  float v41; // s2
  float v42; // r0
  float v43; // s0
  int v44; // r0
  float v45; // s0
  int v46; // r1
  int v47; // r0
  int v48; // r6
  float v49; // s2
  float v50; // s0
  float v51; // s6
  float v52; // s22
  float v53; // s2
  float v54; // s20
  float v55; // s26
  float v56; // s28
  float v57; // r0
  int v58; // r1
  float v59; // s2
  int v60; // r2
  int v61; // r0
  int v62; // r1
  float v63; // s0
  float v64; // s0
  float v65; // s2
  float v66; // r0
  float v67; // s0
  int v68; // r0
  float v69; // s0
  float v70; // s2
  float v71; // s14
  int v72; // r0
  float v73; // s4
  float v74; // s4
  float v75; // s0
  float v76; // s4
  float v77; // s0
  int result; // r0
  float v79; // s0
  int v80; // r0
  float v81; // s2
  float v82; // s0
  int v83; // [sp+0h] [bp-A8h] BYREF
  float v84[2]; // [sp+8h] [bp-A0h] BYREF
  float v85[2]; // [sp+10h] [bp-98h] BYREF
  int v86; // [sp+18h] [bp-90h] BYREF
  int v87; // [sp+1Ch] [bp-8Ch] BYREF
  unsigned int v88; // [sp+20h] [bp-88h] BYREF
  unsigned int v89; // [sp+24h] [bp-84h] BYREF
  int v90; // [sp+28h] [bp-80h] BYREF
  int v91; // [sp+2Ch] [bp-7Ch] BYREF
  unsigned int v92; // [sp+30h] [bp-78h] BYREF
  unsigned int v93; // [sp+34h] [bp-74h] BYREF
  float v94[2]; // [sp+38h] [bp-70h] BYREF
  float v95[26]; // [sp+40h] [bp-68h] BYREF

  (*(void (__fastcall **)(rglWidget_base *))(*(_DWORD *)this + 16))(this);
  v4 = (float)(rgl_cur_msec[*((_DWORD *)this + 22)] - *((_QWORD *)this + 12)) / 100000.0;
  v5 = (float)(rgl_cur_msec[*((_DWORD *)this + 26)] - *((_QWORD *)this + 14)) / 100000.0;
  v6 = (float)(rgl_cur_msec[*((_DWORD *)this + 18)] - *((_QWORD *)this + 10)) / 100000.0;
  v7 = (float)(rgl_cur_msec[*((_DWORD *)this + 14)] - *((_QWORD *)this + 8)) / 100000.0;
  v8 = (float)(rgl_cur_msec[*((_DWORD *)this + 10)] - *((_QWORD *)this + 6)) / 100000.0;
  v9 = (float)(rgl_cur_msec[*((_DWORD *)this + 6)] - *((_QWORD *)this + 4)) / 100000.0;
  v10 = *((float *)this + 34);
  if ( v4 >= v10 )
  {
    v17 = 0;
    if ( !*((_BYTE *)this + 212) )
      goto LABEL_6;
    *((_BYTE *)this + 212) = 0;
    v18 = *((float *)this + 38);
    v19 = *((float *)this + 39);
    *((float *)this + 101) = v18;
    *((float *)this + 102) = v19;
    v20 = *(void (__fastcall **)(rglWidget_base *, float *))(*(_DWORD *)this + 128);
    v94[0] = v18 * 0.02;
    v94[1] = v19 * 0.02;
    v20(this, v94);
  }
  else
  {
    v11 = v10 - v4;
    v12 = v4 * *((float *)this + 38);
    v13 = 1.0 / v10;
    v14 = (float)(v11 * *((float *)this + 47)) + (float)(v4 * *((float *)this + 39));
    v15 = (float)((float)(v11 * *((float *)this + 46)) + v12) * v13;
    v2 = v13 * v14;
    *((float *)this + 101) = v15;
    *((float *)this + 102) = v13 * v14;
    v16 = *(void (__fastcall **)(rglWidget_base *, float *))(*(_DWORD *)this + 128);
    v95[0] = v15 * 0.02;
    v95[1] = (float)(v13 * v14) * 0.02;
    v16(this, v95);
  }
  v17 = 1;
LABEL_6:
  v21 = *((float *)this + 30);
  if ( v9 >= v21 )
  {
    if ( !*((_BYTE *)this + 208) )
      goto LABEL_17;
    *((_BYTE *)this + 208) = 0;
    v92 = *((_DWORD *)this + 168) & 0xFF000000 | *((_DWORD *)this + 40) & 0xFFFFFF;
    (*(void (__fastcall **)(rglWidget_base *, unsigned int *))(*(_DWORD *)this + 192))(this, &v92);
  }
  else
  {
    v22 = *((_DWORD *)this + 40);
    v23 = *((_DWORD *)this + 48);
    v24 = *((_DWORD *)this + 168);
    v25 = v21 - v9;
    v26 = 1.0 / v21;
    v27 = (float)(unsigned __int8)v23 * v25;
    v28 = v26 * (float)((float)(v25 * (float)BYTE1(v23)) + (float)(v9 * (float)BYTE1(v22)));
    v29 = (float)(v25 * (float)BYTE2(v23)) + (float)(v9 * (float)BYTE2(v22));
    v30 = v26 * (float)(v27 + (float)(v9 * (float)(unsigned __int8)v22));
    v31 = floorf(v28);
    v32 = floorf(v30);
    v33 = floorf(v26 * v29);
    v2 = v28 - v31;
    v34 = (int)v31;
    v35 = (float)(v26 * v29) - v33;
    v36 = (int)v32;
    v37 = (int)v33;
    if ( (float)(v28 - v31) > 0.5 )
      v34 = (int)v31 + 1;
    if ( (float)(v30 - v32) > 0.5 )
      ++v36;
    v38 = v36 + (v34 << 8);
    if ( v35 > 0.5 )
      ++v37;
    v93 = (v38 + (v37 << 16)) | v24 & 0xFF000000;
    (*(void (__fastcall **)(rglWidget_base *, unsigned int *))(*(_DWORD *)this + 192))(this, &v93);
  }
  v17 = 1;
LABEL_17:
  v39 = *((float *)this + 31);
  if ( v8 >= v39 )
  {
    if ( !*((_BYTE *)this + 209) )
      goto LABEL_24;
    *((_BYTE *)this + 209) = 0;
    v90 = *((_DWORD *)this + 168) & 0xFFFFFF | (*((unsigned __int8 *)this + 167) << 24);
    (*(void (__fastcall **)(rglWidget_base *, int *))(*(_DWORD *)this + 192))(this, &v90);
  }
  else
  {
    v2 = v39 - v8;
    v40 = 1.0 / v39;
    v41 = (float)((float)*((unsigned __int8 *)this + 199) * v2) + (float)(v8 * (float)*((unsigned __int8 *)this + 167));
    v42 = floorf(v40 * v41);
    v43 = (float)(v40 * v41) - v42;
    v44 = (int)v42;
    if ( v43 > 0.5 )
      ++v44;
    v91 = *((_DWORD *)this + 168) & 0xFFFFFF | (v44 << 24);
    (*(void (__fastcall **)(rglWidget_base *, int *))(*(_DWORD *)this + 192))(this, &v91);
  }
  v17 = 1;
LABEL_24:
  v45 = *((float *)this + 32);
  if ( v7 >= v45 )
  {
    if ( !*((_BYTE *)this + 210) )
      goto LABEL_35;
    *((_BYTE *)this + 210) = 0;
    v88 = *((_DWORD *)this + 169) & 0xFF000000 | *((_DWORD *)this + 42) & 0xFFFFFF;
    (*(void (__fastcall **)(rglWidget_base *, unsigned int *))(*(_DWORD *)this + 196))(this, &v88);
  }
  else
  {
    v46 = *((_DWORD *)this + 42);
    v47 = *((_DWORD *)this + 50);
    v48 = *((_DWORD *)this + 169);
    v49 = v45 - v7;
    v50 = 1.0 / v45;
    v51 = (float)(unsigned __int8)v47 * v49;
    v52 = v50 * (float)((float)(v49 * (float)BYTE1(v47)) + (float)(v7 * (float)BYTE1(v46)));
    v53 = (float)(v49 * (float)BYTE2(v47)) + (float)(v7 * (float)BYTE2(v46));
    v54 = v50 * (float)(v51 + (float)(v7 * (float)(unsigned __int8)v46));
    v55 = floorf(v52);
    v56 = floorf(v54);
    v57 = floorf(v50 * v53);
    v2 = v52 - v55;
    v58 = (int)v55;
    v59 = (float)(v50 * v53) - v57;
    v60 = (int)v56;
    v61 = (int)v57;
    if ( (float)(v52 - v55) > 0.5 )
      v58 = (int)v55 + 1;
    if ( (float)(v54 - v56) > 0.5 )
      ++v60;
    v62 = v60 + (v58 << 8);
    if ( v59 > 0.5 )
      ++v61;
    v89 = (v62 + (v61 << 16)) | v48 & 0xFF000000;
    (*(void (__fastcall **)(rglWidget_base *, unsigned int *))(*(_DWORD *)this + 196))(this, &v89);
  }
  v17 = 1;
LABEL_35:
  v63 = *((float *)this + 33);
  if ( v6 >= v63 )
  {
    if ( !*((_BYTE *)this + 211) )
      goto LABEL_42;
    *((_BYTE *)this + 211) = 0;
    v86 = *((_DWORD *)this + 169) & 0xFFFFFF | (*((unsigned __int8 *)this + 175) << 24);
    (*(void (__fastcall **)(rglWidget_base *, int *))(*(_DWORD *)this + 196))(this, &v86);
  }
  else
  {
    v2 = v63 - v6;
    v64 = 1.0 / v63;
    v65 = (float)((float)*((unsigned __int8 *)this + 207) * v2) + (float)(v6 * (float)*((unsigned __int8 *)this + 175));
    v66 = floorf(v64 * v65);
    v67 = (float)(v64 * v65) - v66;
    v68 = (int)v66;
    if ( v67 > 0.5 )
      ++v68;
    v87 = *((_DWORD *)this + 169) & 0xFFFFFF | (v68 << 24);
    (*(void (__fastcall **)(rglWidget_base *, int *))(*(_DWORD *)this + 196))(this, &v87);
  }
  v17 = 1;
LABEL_42:
  v69 = *((float *)this + 35);
  if ( v5 >= v69 )
  {
    result = *((unsigned __int8 *)this + 213);
    if ( *((_BYTE *)this + 213) )
    {
      v79 = 0.0;
      v80 = *((_DWORD *)this + 167);
      v81 = 0.0;
      if ( (v80 & 0x10) != 0 )
        v81 = *((float *)this + 107) * 0.5;
      if ( (v80 & 0x1000) != 0 )
        v79 = *((float *)this + 108) * 0.5;
      v82 = *((float *)this + 37) - v79;
      v84[0] = *((float *)this + 36) - v81;
      v84[1] = v82;
      rglWidget_base::set_position(this, v84);
      result = 0;
      *((_BYTE *)this + 213) = 0;
    }
  }
  else
  {
    v70 = 0.0;
    v71 = v69 - v5;
    v72 = *((_DWORD *)this + 167);
    v73 = 0.0;
    if ( (v72 & 0x10) != 0 )
    {
      v2 = *((float *)this + 107);
      v73 = v2 * 0.5;
    }
    if ( (v72 & 0x1000) != 0 )
    {
      v70 = 0.5;
      v2 = *((float *)this + 108);
    }
    v74 = *((float *)this + 36) - v73;
    if ( (v72 & 0x1000) != 0 )
      v70 = v2 * v70;
    v75 = 1.0 / v69;
    v76 = v75 * (float)((float)(*((float *)this + 44) * v71) + (float)(v5 * v74));
    v77 = v75 * (float)((float)(v71 * *((float *)this + 45)) + (float)(v5 * (float)(*((float *)this + 37) - v70)));
    v85[0] = v76;
    v85[1] = v77;
    result = rglWidget_base::set_position(this, v85);
  }
  if ( v17 == 1 )
    return (*(int (__fastcall **)(int *, rglWidget_base *))(*(_DWORD *)this + 188))(&v83, this);
  return result;
}
