/*
 * func-name: _ZN22rglImage_button_widget4tickEf
 * func-address: 0x1b7e14
 * export-type: decompile
 * callers: none
 * callees: 0x513d0, 0x51de4, 0x11e954, 0x2150bc
 */

int __fastcall rglImage_button_widget::tick(rglImage_button_widget *this, float a2)
{
  float v3; // s0
  float v4; // s16
  float v5; // s18
  float v6; // s20
  float v7; // s2
  float v8; // s4
  int v9; // r0
  float v10; // s2
  float v11; // s22
  float v12; // s24
  float v13; // s2
  float v14; // s0
  int v15; // r0
  float v16; // s0
  int v17; // r0
  float v18; // s0
  int v19; // r0
  int v20; // r1
  float v21; // s0
  int v22; // r1
  int v23; // r0
  int v24; // r6
  float v25; // s2
  float v26; // s0
  float v27; // s6
  float v28; // s22
  float v29; // s2
  float v30; // s20
  float v31; // s26
  float v32; // s28
  float v33; // r0
  int v34; // r1
  float v35; // s2
  int v36; // r2
  int v37; // r0
  int v38; // r1
  float v39; // s0
  float v40; // s6
  float v41; // s0
  float v42; // s2
  float v43; // r0
  float v44; // s0
  int v45; // r0
  float v46; // s0
  float v47; // s2
  float v48; // s0
  float v49; // s4
  float v50; // s0
  int result; // r0
  float v52[2]; // [sp+0h] [bp-B0h] BYREF
  int v53; // [sp+8h] [bp-A8h] BYREF
  int v54; // [sp+Ch] [bp-A4h] BYREF
  unsigned int v55; // [sp+10h] [bp-A0h] BYREF
  unsigned int v56; // [sp+14h] [bp-9Ch] BYREF
  float v57[4]; // [sp+18h] [bp-98h] BYREF
  float v58[4]; // [sp+28h] [bp-88h] BYREF
  float v59[4]; // [sp+38h] [bp-78h] BYREF
  float v60[26]; // [sp+48h] [bp-68h] BYREF

  (*(void (__fastcall **)(rglImage_button_widget *))(*(_DWORD *)this + 16))(this);
  v3 = (float)(rgl_cur_msec[*((_DWORD *)this + 22)] - *((_QWORD *)this + 12)) / 100000.0;
  v4 = (float)(rgl_cur_msec[*((_DWORD *)this + 26)] - *((_QWORD *)this + 14)) / 100000.0;
  v5 = (float)(rgl_cur_msec[*((_DWORD *)this + 10)] - *((_QWORD *)this + 6)) / 100000.0;
  v6 = (float)(rgl_cur_msec[*((_DWORD *)this + 6)] - *((_QWORD *)this + 4)) / 100000.0;
  v7 = *((float *)this + 34);
  if ( v3 >= v7 )
  {
    if ( *((_BYTE *)this + 212) )
    {
      *((_BYTE *)this + 212) = 0;
      v16 = *((float *)this + 39) / *((float *)this + 102);
      v17 = *((_DWORD *)this + 116);
      v58[0] = *((float *)this + 38) / *((float *)this + 101);
      v58[1] = v16;
      v58[2] = 1.0;
      rglMesh::scale_vertices(v17, v58, 0, 1.0);
      v18 = *((float *)this + 39) / *((float *)this + 102);
      v19 = *((_DWORD *)this + 115);
      v57[0] = *((float *)this + 38) / *((float *)this + 101);
      v57[1] = v18;
      v57[2] = 1.0;
      rglMesh::scale_vertices(v19, v57, 0, 1.0);
      (*(void (__fastcall **)(rglImage_button_widget *))(*(_DWORD *)this + 36))(this);
      v20 = *((_DWORD *)this + 39);
      *((_DWORD *)this + 101) = *((_DWORD *)this + 38);
      *((_DWORD *)this + 102) = v20;
    }
  }
  else
  {
    v8 = v7 - v3;
    v9 = *((_DWORD *)this + 116);
    v10 = 1.0 / v7;
    v11 = (float)((float)(v8 * *((float *)this + 46)) + (float)(v3 * *((float *)this + 38))) * v10;
    v12 = v10 * (float)((float)(v8 * *((float *)this + 47)) + (float)(v3 * *((float *)this + 39)));
    v13 = v12 / *((float *)this + 102);
    v60[0] = v11 / *((float *)this + 101);
    v60[1] = v13;
    v60[2] = 1.0;
    rglMesh::scale_vertices(v9, v60, 0, 1.0);
    v14 = v12 / *((float *)this + 102);
    v15 = *((_DWORD *)this + 115);
    v59[0] = v11 / *((float *)this + 101);
    v59[1] = v14;
    v59[2] = 1.0;
    rglMesh::scale_vertices(v15, v59, 0, 1.0);
    (*(void (__fastcall **)(rglImage_button_widget *))(*(_DWORD *)this + 36))(this);
    *((float *)this + 101) = v11;
    *((float *)this + 102) = v12;
  }
  v21 = *((float *)this + 30);
  if ( v6 >= v21 )
  {
    if ( *((_BYTE *)this + 208) )
    {
      *((_BYTE *)this + 208) = 0;
      v55 = *((_DWORD *)this + 168) & 0xFF000000 | *((_DWORD *)this + 40) & 0xFFFFFF;
      *(_DWORD *)(*((_DWORD *)this + 116) + 324) = v55;
      *(_DWORD *)(*((_DWORD *)this + 115) + 324) = v55;
      (*(void (__fastcall **)(rglImage_button_widget *, unsigned int *))(*(_DWORD *)this + 192))(this, &v55);
    }
  }
  else
  {
    v22 = *((_DWORD *)this + 40);
    v23 = *((_DWORD *)this + 48);
    v24 = *((_DWORD *)this + 168);
    v25 = v21 - v6;
    v26 = 1.0 / v21;
    v27 = (float)(unsigned __int8)v23 * v25;
    v28 = v26 * (float)((float)(v25 * (float)BYTE1(v23)) + (float)(v6 * (float)BYTE1(v22)));
    v29 = (float)(v25 * (float)BYTE2(v23)) + (float)(v6 * (float)BYTE2(v22));
    v30 = v26 * (float)(v27 + (float)(v6 * (float)(unsigned __int8)v22));
    v31 = floorf(v28);
    v32 = floorf(v30);
    v33 = floorf(v26 * v29);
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
    v56 = (v38 + (v37 << 16)) | v24 & 0xFF000000;
    *(_DWORD *)(*((_DWORD *)this + 116) + 324) = v56;
    *(_DWORD *)(*((_DWORD *)this + 115) + 324) = v56;
    (*(void (__fastcall **)(rglImage_button_widget *, unsigned int *))(*(_DWORD *)this + 192))(this, &v56);
  }
  v39 = *((float *)this + 31);
  if ( v5 >= v39 )
  {
    if ( *((_BYTE *)this + 209) )
    {
      *((_BYTE *)this + 209) = 0;
      v53 = *((_DWORD *)this + 41);
      *(_DWORD *)(*((_DWORD *)this + 116) + 324) = *(_DWORD *)(*((_DWORD *)this + 116) + 324) & 0xFFFFFF | v53;
      *(_DWORD *)(*((_DWORD *)this + 115) + 324) = *(_DWORD *)(*((_DWORD *)this + 115) + 324) & 0xFFFFFF | v53;
      v53 |= *((_DWORD *)this + 168) & 0xFFFFFF;
      (*(void (__fastcall **)(rglImage_button_widget *, int *))(*(_DWORD *)this + 192))(this, &v53);
    }
  }
  else
  {
    v40 = v39 - v5;
    v41 = 1.0 / v39;
    v42 = (float)((float)*((unsigned __int8 *)this + 199) * v40) + (float)(v5 * (float)*((unsigned __int8 *)this + 167));
    v43 = floorf(v41 * v42);
    v44 = (float)(v41 * v42) - v43;
    v45 = (int)v43;
    if ( v44 > 0.5 )
      ++v45;
    v54 = v45 << 24;
    *(_BYTE *)(*((_DWORD *)this + 116) + 327) = v45;
    *(_DWORD *)(*((_DWORD *)this + 115) + 324) = *(_DWORD *)(*((_DWORD *)this + 115) + 324) & 0xFFFFFF | v54;
    v54 |= *((_DWORD *)this + 168) & 0xFFFFFF;
    (*(void (__fastcall **)(rglImage_button_widget *, int *))(*(_DWORD *)this + 192))(this, &v54);
  }
  v46 = *((float *)this + 35);
  if ( v4 >= v46 )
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
    v47 = v46 - v4;
    v48 = 1.0 / v46;
    v49 = (float)((float)(v47 * *((float *)this + 44)) + (float)(v4 * *((float *)this + 36))) * v48;
    v50 = v48 * (float)((float)(v47 * *((float *)this + 45)) + (float)(v4 * *((float *)this + 37)));
    v52[0] = v49;
    v52[1] = v50;
    return rglWidget_base::set_position(this, v52);
  }
  return result;
}
