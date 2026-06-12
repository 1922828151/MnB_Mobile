/*
 * func-name: _ZN15rglImage_widget4tickEf
 * func-address: 0x1b78e0
 * export-type: decompile
 * callers: none
 * callees: 0x513d0, 0x51de4, 0x11e954, 0x2150bc
 */

int __fastcall rglImage_widget::tick(rglImage_widget *this, float a2)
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
  int v16; // r1
  float v17; // s0
  int v18; // r1
  int v19; // r0
  int v20; // r6
  float v21; // s2
  float v22; // s0
  float v23; // s6
  float v24; // s22
  float v25; // s2
  float v26; // s20
  float v27; // s26
  float v28; // s28
  float v29; // r0
  int v30; // r1
  float v31; // s2
  int v32; // r2
  int v33; // r0
  int v34; // r1
  float v35; // s0
  float v36; // s6
  float v37; // s0
  float v38; // s2
  float v39; // r0
  float v40; // s0
  int v41; // r0
  float v42; // s0
  float v43; // s2
  float v44; // s0
  float v45; // s4
  float v46; // s0
  int result; // r0
  float v48[2]; // [sp+0h] [bp-90h] BYREF
  int v49; // [sp+8h] [bp-88h] BYREF
  int v50; // [sp+Ch] [bp-84h] BYREF
  unsigned int v51; // [sp+10h] [bp-80h] BYREF
  unsigned int v52; // [sp+14h] [bp-7Ch] BYREF
  float v53[4]; // [sp+18h] [bp-78h] BYREF
  float v54[26]; // [sp+28h] [bp-68h] BYREF

  (*(void (__fastcall **)(rglImage_widget *))(*(_DWORD *)this + 16))(this);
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
      v14 = *((float *)this + 39) / *((float *)this + 102);
      v15 = *((_DWORD *)this + 112);
      v53[0] = *((float *)this + 38) / *((float *)this + 101);
      v53[1] = v14;
      v53[2] = 1.0;
      rglMesh::scale_vertices(v15, v53, 0, 1.0);
      (*(void (__fastcall **)(rglImage_widget *))(*(_DWORD *)this + 36))(this);
      v16 = *((_DWORD *)this + 39);
      *((_DWORD *)this + 101) = *((_DWORD *)this + 38);
      *((_DWORD *)this + 102) = v16;
    }
  }
  else
  {
    v8 = v7 - v3;
    v9 = *((_DWORD *)this + 112);
    v10 = 1.0 / v7;
    v11 = (float)((float)(v8 * *((float *)this + 46)) + (float)(v3 * *((float *)this + 38))) * v10;
    v12 = v10 * (float)((float)(v8 * *((float *)this + 47)) + (float)(v3 * *((float *)this + 39)));
    v13 = v12 / *((float *)this + 102);
    v54[0] = v11 / *((float *)this + 101);
    v54[1] = v13;
    v54[2] = 1.0;
    rglMesh::scale_vertices(v9, v54, 0, 1.0);
    (*(void (__fastcall **)(rglImage_widget *))(*(_DWORD *)this + 36))(this);
    *((float *)this + 101) = v11;
    *((float *)this + 102) = v12;
  }
  v17 = *((float *)this + 30);
  if ( v6 >= v17 )
  {
    if ( *((_BYTE *)this + 208) )
    {
      *((_BYTE *)this + 208) = 0;
      v51 = *((_DWORD *)this + 168) & 0xFF000000 | *((_DWORD *)this + 40) & 0xFFFFFF;
      *(_DWORD *)(*((_DWORD *)this + 112) + 324) = v51;
      (*(void (__fastcall **)(rglImage_widget *, unsigned int *))(*(_DWORD *)this + 192))(this, &v51);
    }
  }
  else
  {
    v18 = *((_DWORD *)this + 40);
    v19 = *((_DWORD *)this + 48);
    v20 = *((_DWORD *)this + 168);
    v21 = v17 - v6;
    v22 = 1.0 / v17;
    v23 = (float)(unsigned __int8)v19 * v21;
    v24 = v22 * (float)((float)(v21 * (float)BYTE1(v19)) + (float)(v6 * (float)BYTE1(v18)));
    v25 = (float)(v21 * (float)BYTE2(v19)) + (float)(v6 * (float)BYTE2(v18));
    v26 = v22 * (float)(v23 + (float)(v6 * (float)(unsigned __int8)v18));
    v27 = floorf(v24);
    v28 = floorf(v26);
    v29 = floorf(v22 * v25);
    v30 = (int)v27;
    v31 = (float)(v22 * v25) - v29;
    v32 = (int)v28;
    v33 = (int)v29;
    if ( (float)(v24 - v27) > 0.5 )
      v30 = (int)v27 + 1;
    if ( (float)(v26 - v28) > 0.5 )
      ++v32;
    v34 = v32 + (v30 << 8);
    if ( v31 > 0.5 )
      ++v33;
    v52 = (v34 + (v33 << 16)) | v20 & 0xFF000000;
    *(_DWORD *)(*((_DWORD *)this + 112) + 324) = v52;
    (*(void (__fastcall **)(rglImage_widget *, unsigned int *))(*(_DWORD *)this + 192))(this, &v52);
  }
  v35 = *((float *)this + 31);
  if ( v5 >= v35 )
  {
    if ( *((_BYTE *)this + 209) )
    {
      *((_BYTE *)this + 209) = 0;
      v49 = *((_DWORD *)this + 41);
      *(_DWORD *)(*((_DWORD *)this + 112) + 324) = *(_DWORD *)(*((_DWORD *)this + 112) + 324) & 0xFFFFFF | v49;
      v49 |= *((_DWORD *)this + 168) & 0xFFFFFF;
      (*(void (__fastcall **)(rglImage_widget *, int *))(*(_DWORD *)this + 192))(this, &v49);
    }
  }
  else
  {
    v36 = v35 - v5;
    v37 = 1.0 / v35;
    v38 = (float)((float)*((unsigned __int8 *)this + 199) * v36) + (float)(v5 * (float)*((unsigned __int8 *)this + 167));
    v39 = floorf(v37 * v38);
    v40 = (float)(v37 * v38) - v39;
    v41 = (int)v39;
    if ( v40 > 0.5 )
      ++v41;
    v50 = v41 << 24;
    *(_BYTE *)(*((_DWORD *)this + 112) + 327) = v41;
    v50 |= *((_DWORD *)this + 168) & 0xFFFFFF;
    (*(void (__fastcall **)(rglImage_widget *, int *))(*(_DWORD *)this + 192))(this, &v50);
  }
  v42 = *((float *)this + 35);
  if ( v4 >= v42 )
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
    v43 = v42 - v4;
    v44 = 1.0 / v42;
    v45 = (float)((float)(v43 * *((float *)this + 44)) + (float)(v4 * *((float *)this + 36))) * v44;
    v46 = v44 * (float)((float)(v43 * *((float *)this + 45)) + (float)(v4 * *((float *)this + 37)));
    v48[0] = v45;
    v48[1] = v46;
    return rglWidget_base::set_position(this, v48);
  }
  return result;
}
