/*
 * func-name: _ZN20rglScrollable_widget4tickEf
 * func-address: 0x1bc720
 * export-type: decompile
 * callers: none
 * callees: 0x513d0, 0x51de4, 0x1b83d4
 */

int *__fastcall rglScrollable_widget::tick(rglScrollable_widget *this, float a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r0
  bool v7; // zf
  int v8; // r0
  bool v9; // zf
  float v10; // s0
  float v11; // s16
  float v12; // s18
  float v13; // s20
  float v14; // s2
  float v15; // s4
  float v16; // s2
  int v17; // r0
  void (__fastcall *v18)(int, float *); // r2
  float v19; // s22
  float v20; // s24
  int v21; // r0
  float v22; // s0
  void (__fastcall *v23)(int, float *); // r2
  int v24; // r1
  float v25; // s0
  int v26; // r1
  int v27; // r0
  int v28; // r7
  float v29; // s2
  float v30; // s0
  float v31; // s6
  float v32; // s22
  float v33; // s2
  float v34; // s24
  float v35; // s26
  float v36; // s28
  float v37; // r0
  int v38; // r3
  int v39; // s4
  float v40; // s2
  int v41; // r6
  _DWORD *v42; // r0
  int v43; // r1
  void (*v44)(void); // r2
  int v45; // r3
  unsigned int v46; // r1
  _DWORD *v47; // r0
  float v48; // s0
  float v49; // s18
  float v50; // r0
  int v51; // s2
  float v52; // s0
  _DWORD *v53; // r0
  int v54; // r6
  void (*v55)(void); // r2
  int v56; // r6
  _DWORD *v57; // r0
  void (__fastcall *v58)(_DWORD *, int *); // r2
  float v59; // s0
  float v60; // s2
  float v61; // s0
  float v62; // s4
  float v63; // s2
  float v64; // s0
  int v65; // r0
  int v66; // r1
  int v67; // r2
  int v68; // r0
  int *result; // r0
  int *i; // r6
  int v71; // t1
  int v72; // [sp+4h] [bp-6Ch] BYREF
  float v73; // [sp+8h] [bp-68h] BYREF
  float v74; // [sp+Ch] [bp-64h]

  (*(void (__fastcall **)(rglScrollable_widget *))(*(_DWORD *)this + 16))(this);
  v4 = *((_DWORD *)this + 466);
  v5 = *(_DWORD *)(v4 + 440);
  *((_DWORD *)this + 467) = *(_DWORD *)(v4 + 436);
  *((_DWORD *)this + 468) = v5;
  v6 = *((_DWORD *)this + 462);
  v7 = v6 == 0;
  if ( v6 )
    v7 = *((_DWORD *)this + 464) == 0;
  if ( !v7 )
    *((float *)this + 467) = *(float *)(*((_DWORD *)this + 466) + 436)
                           + (float)((*(float (__fastcall **)(int))(*(_DWORD *)v6 + 80))(v6)
                                   * (float)((float)(*(float *)(*((_DWORD *)this + 466) + 428)
                                                   - *(float *)(*((_DWORD *)this + 466) + 436))
                                           - *((float *)this + 107)));
  v8 = *((_DWORD *)this + 463);
  v9 = v8 == 0;
  if ( v8 )
    v9 = *((_DWORD *)this + 465) == 0;
  if ( !v9 )
    *((float *)this + 468) = *(float *)(*((_DWORD *)this + 466) + 440)
                           + (float)(COERCE_FLOAT((*(int (__fastcall **)(int))(*(_DWORD *)v8 + 80))(v8))
                                   * (float)((float)(*(float *)(*((_DWORD *)this + 466) + 432)
                                                   - *(float *)(*((_DWORD *)this + 466) + 440))
                                           - *((float *)this + 108)));
  (*(void (__fastcall **)(rglScrollable_widget *))(*(_DWORD *)this + 112))(this);
  v10 = (float)(rgl_cur_msec[*((_DWORD *)this + 22)] - *((_QWORD *)this + 12)) / 100000.0;
  v11 = (float)(rgl_cur_msec[*((_DWORD *)this + 26)] - *((_QWORD *)this + 14)) / 100000.0;
  v12 = (float)(rgl_cur_msec[*((_DWORD *)this + 10)] - *((_QWORD *)this + 6)) / 100000.0;
  v13 = (float)(rgl_cur_msec[*((_DWORD *)this + 6)] - *((_QWORD *)this + 4)) / 100000.0;
  v14 = *((float *)this + 34);
  if ( v10 >= v14 )
  {
    if ( !*((_BYTE *)this + 212) )
      goto LABEL_14;
    *((_BYTE *)this + 212) = 0;
    v21 = **(_DWORD **)(*((_DWORD *)this + 466) + 860);
    v22 = *((float *)this + 39) * 0.02;
    v23 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v21 + 128);
    v73 = *((float *)this + 38) * 0.02;
    v74 = v22;
    v23(v21, &v73);
    v24 = *((_DWORD *)this + 39);
    *((_DWORD *)this + 101) = *((_DWORD *)this + 38);
    *((_DWORD *)this + 102) = v24;
  }
  else
  {
    v15 = v14 - v10;
    v16 = 1.0 / v14;
    v17 = **(_DWORD **)(*((_DWORD *)this + 466) + 860);
    v18 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v17 + 128);
    v19 = (float)((float)(v15 * *((float *)this + 46)) + (float)(v10 * *((float *)this + 38))) * v16;
    v20 = v16 * (float)((float)(v15 * *((float *)this + 47)) + (float)(v10 * *((float *)this + 39)));
    v73 = v19 * 0.02;
    v74 = v20 * 0.02;
    v18(v17, &v73);
    *((float *)this + 101) = v19;
    *((float *)this + 102) = v20;
  }
  rglScrollable_widget::do_updates_for_size_change(this);
LABEL_14:
  v25 = *((float *)this + 30);
  if ( v13 >= v25 )
  {
    if ( !*((_BYTE *)this + 208) )
      goto LABEL_25;
    *((_BYTE *)this + 208) = 0;
    v47 = **(_DWORD ***)(*((_DWORD *)this + 466) + 860);
    v44 = *(void (**)(void))(*v47 + 192);
    v46 = *((_DWORD *)this + 168) & 0xFF000000 | *((_DWORD *)this + 40) & 0xFFFFFF | v47[168] & 0xFF000000;
  }
  else
  {
    v26 = *((_DWORD *)this + 40);
    v27 = *((_DWORD *)this + 48);
    v28 = *((_DWORD *)this + 168);
    v29 = v25 - v13;
    v30 = 1.0 / v25;
    v31 = v29 * (float)(unsigned __int8)v27;
    v32 = v30 * (float)((float)(v29 * (float)BYTE1(v27)) + (float)(v13 * (float)BYTE1(v26)));
    v33 = (float)(v29 * (float)BYTE2(v27)) + (float)(v13 * (float)BYTE2(v26));
    v34 = v30 * (float)(v31 + (float)(v13 * (float)(unsigned __int8)v26));
    v35 = floorf(v32);
    v36 = floorf(v34);
    v37 = floorf(v30 * v33);
    v38 = (int)v35;
    v39 = (int)v37;
    v40 = (float)(v30 * v33) - v37;
    v41 = (int)v36;
    v42 = **(_DWORD ***)(*((_DWORD *)this + 466) + 860);
    v43 = v39;
    v44 = *(void (**)(void))(*v42 + 192);
    if ( (float)(v32 - v35) > 0.5 )
      v38 = (int)v35 + 1;
    if ( (float)(v34 - v36) > 0.5 )
      ++v41;
    v45 = v41 + (v38 << 8);
    if ( v40 > 0.5 )
      v43 = v39 + 1;
    v46 = (v45 + (v43 << 16)) | v28 & 0xFF000000 | v42[168] & 0xFF000000;
  }
  v72 = v46;
  v44();
  (*(void (__fastcall **)(float *))(***(_DWORD ***)(*((_DWORD *)this + 466) + 860) + 188))(&v73);
LABEL_25:
  v48 = *((float *)this + 31);
  if ( v12 >= v48 )
  {
    if ( *((_BYTE *)this + 209) )
    {
      *((_BYTE *)this + 209) = 0;
      v56 = HIBYTE(*((_DWORD *)this + 41));
      v57 = **(_DWORD ***)(*((_DWORD *)this + 466) + 860);
      v58 = *(void (__fastcall **)(_DWORD *, int *))(*v57 + 192);
      v72 = v57[168] & 0xFFFFFF | ((unsigned __int8)v56 << 24);
      v58(v57, &v72);
      (*(void (__fastcall **)(float *))(***(_DWORD ***)(*((_DWORD *)this + 466) + 860) + 188))(&v73);
      *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 463) + 448) + 324) = *(_DWORD *)(*((_DWORD *)this + 112) + 324)
                                                                    & 0xFFFFFF
                                                                    | ((unsigned __int8)v56 << 24);
      *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 463) + 464) + 324) = *(_DWORD *)(*((_DWORD *)this + 116) + 324)
                                                                    & 0xFFFFFF
                                                                    | ((unsigned __int8)v56 << 24);
    }
  }
  else
  {
    v49 = (float)(1.0 / v48)
        * (float)((float)((float)(v48 - v12) * (float)*((unsigned __int8 *)this + 199))
                + (float)(v12 * (float)*((unsigned __int8 *)this + 167)));
    v50 = floorf(v49);
    v51 = (int)v50;
    v52 = v49 - v50;
    v53 = **(_DWORD ***)(*((_DWORD *)this + 466) + 860);
    v54 = v51;
    v55 = *(void (**)(void))(*v53 + 192);
    if ( v52 > 0.5 )
      v54 = v51 + 1;
    v72 = v53[168] & 0xFFFFFF | (v54 << 24);
    v55();
    (*(void (__fastcall **)(float *))(***(_DWORD ***)(*((_DWORD *)this + 466) + 860) + 188))(&v73);
    *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 463) + 448) + 324) = *(_DWORD *)(*((_DWORD *)this + 112) + 324)
                                                                  & 0xFFFFFF
                                                                  | (v54 << 24);
    *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 463) + 464) + 324) = *(_DWORD *)(*((_DWORD *)this + 116) + 324)
                                                                  & 0xFFFFFF
                                                                  | (v54 << 24);
  }
  v59 = *((float *)this + 35);
  if ( v11 >= v59 )
  {
    if ( *((_BYTE *)this + 213) )
    {
      v66 = *((_DWORD *)this + 36);
      v67 = *((_DWORD *)this + 37);
      *((_DWORD *)this + 105) = v66;
      *((_DWORD *)this + 106) = v67;
      v68 = *((_DWORD *)this + 170);
      if ( v68 )
      {
        (*(void (__fastcall **)(int, rglScrollable_widget *))(*(_DWORD *)v68 + 112))(v68, this);
      }
      else
      {
        *((_DWORD *)this + 103) = v66;
        *((_DWORD *)this + 104) = v67;
      }
      (*(void (__fastcall **)(rglScrollable_widget *))(*(_DWORD *)this + 116))(this);
      rglScrollable_widget::do_updates_for_size_change(this);
      *((_BYTE *)this + 213) = 0;
    }
  }
  else
  {
    v60 = v59 - v11;
    v61 = 1.0 / v59;
    v62 = (float)(v60 * *((float *)this + 44)) + (float)(v11 * *((float *)this + 36));
    v63 = v61 * (float)((float)(v60 * *((float *)this + 45)) + (float)(v11 * *((float *)this + 37)));
    v64 = v62 * v61;
    *((float *)this + 105) = v64;
    *((float *)this + 106) = v63;
    v65 = *((_DWORD *)this + 170);
    if ( v65 )
    {
      (*(void (__fastcall **)(int, rglScrollable_widget *))(*(_DWORD *)v65 + 112))(v65, this);
    }
    else
    {
      *((float *)this + 103) = v64;
      *((float *)this + 104) = v63;
    }
    (*(void (__fastcall **)(rglScrollable_widget *))(*(_DWORD *)this + 116))(this);
    rglScrollable_widget::do_updates_for_size_change(this);
  }
  result = (int *)*((unsigned __int8 *)this + 444);
  if ( ((unsigned __int8)result & 1) == 0 )
  {
    (*(void (__fastcall **)(rglScrollable_widget *))(*(_DWORD *)this + 16))(this);
    for ( i = (int *)*((_DWORD *)this + 215); ; ++i )
    {
      result = (int *)*((_DWORD *)this + 216);
      if ( i == result )
        break;
      v71 = *i;
      (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v71 + 32))(v71, LODWORD(a2));
    }
  }
  return result;
}
