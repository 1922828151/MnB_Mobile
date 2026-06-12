/*
 * func-name: _ZN21rglFill_slider_widget4tickEf
 * func-address: 0x1ba678
 * export-type: decompile
 * callers: none
 * callees: 0x513d0, 0x51de4, 0x11e954, 0x2150bc
 */

int __fastcall rglFill_slider_widget::tick(rglFill_slider_widget *this, float a2)
{
  float v3; // s0
  float v4; // s16
  float v5; // s18
  float v6; // s2
  float v7; // s4
  float v8; // s10
  float v9; // s8
  float v10; // s2
  float v11; // s12
  float v12; // s6
  float v13; // s20
  float v14; // s22
  float v15; // s0
  int v16; // r0
  float v17; // s0
  int v18; // r0
  void (__fastcall *v19)(rglFill_slider_widget *, float *); // r2
  float v20; // s0
  float v21; // s2
  float v22; // s2
  int v23; // r0
  float v24; // s0
  int v25; // r0
  void (__fastcall *v26)(rglFill_slider_widget *, float *); // r2
  int v27; // r1
  float v28; // s0
  float v29; // s6
  float v30; // s0
  float v31; // s2
  float v32; // r0
  float v33; // s0
  int v34; // r0
  int v35; // r0
  float v36; // s0
  float v37; // s2
  float v38; // s0
  float v39; // s4
  float v40; // s0
  int result; // r0
  float v42[2]; // [sp+0h] [bp-98h] BYREF
  int v43; // [sp+8h] [bp-90h] BYREF
  int v44; // [sp+Ch] [bp-8Ch] BYREF
  float v45[2]; // [sp+10h] [bp-88h] BYREF
  float v46[4]; // [sp+18h] [bp-80h] BYREF
  float v47[4]; // [sp+28h] [bp-70h] BYREF
  float v48[2]; // [sp+38h] [bp-60h] BYREF
  float v49[4]; // [sp+40h] [bp-58h] BYREF
  float v50[18]; // [sp+50h] [bp-48h] BYREF

  (*(void (__fastcall **)(rglFill_slider_widget *))(*(_DWORD *)this + 16))(this);
  v3 = (float)(rgl_cur_msec[*((_DWORD *)this + 22)] - *((_QWORD *)this + 12)) / 100000.0;
  v4 = (float)(rgl_cur_msec[*((_DWORD *)this + 26)] - *((_QWORD *)this + 14)) / 100000.0;
  v5 = (float)(rgl_cur_msec[*((_DWORD *)this + 10)] - *((_QWORD *)this + 6)) / 100000.0;
  v6 = *((float *)this + 34);
  if ( v3 >= v6 )
  {
    if ( *((_BYTE *)this + 212) )
    {
      *((_BYTE *)this + 212) = 0;
      v20 = *((float *)this + 38);
      v21 = *((float *)this + 39);
      *((_DWORD *)this + 189) = 1065353216;
      *((float *)this + 187) = (float)(v20 * 0.25) / 0.642;
      *((float *)this + 188) = v21;
      *((_DWORD *)this + 186) = -877575386;
      v22 = v21 / *((float *)this + 102);
      v23 = *((_DWORD *)this + 112);
      v47[0] = v20 / *((float *)this + 101);
      v47[1] = v22;
      v47[2] = 1.0;
      rglMesh::scale_vertices(v23, v47, 0, 1.0);
      v24 = *((float *)this + 39) / *((float *)this + 102);
      v25 = *((_DWORD *)this + 116);
      v46[0] = *((float *)this + 38) / *((float *)this + 101);
      v46[1] = v24;
      v46[2] = 1.0;
      rglMesh::scale_vertices(v25, v46, 0, 1.0);
      (*(void (__fastcall **)(rglFill_slider_widget *))(*(_DWORD *)this + 36))(this);
      v26 = *(void (__fastcall **)(rglFill_slider_widget *, float *))(*(_DWORD *)this + 120);
      v45[0] = *((float *)this + 38) * 0.25;
      v45[1] = *((float *)this + 108);
      v26(this, v45);
      v27 = *((_DWORD *)this + 39);
      *((_DWORD *)this + 101) = *((_DWORD *)this + 38);
      *((_DWORD *)this + 102) = v27;
    }
  }
  else
  {
    v7 = v6 - v3;
    v8 = v3 * *((float *)this + 38);
    v9 = *((float *)this + 47);
    v10 = 1.0 / v6;
    v11 = v7 * *((float *)this + 46);
    v12 = *((float *)this + 39);
    *((_DWORD *)this + 189) = 1065353216;
    v13 = (float)(v11 + v8) * v10;
    v14 = v10 * (float)((float)(v7 * v9) + (float)(v3 * v12));
    *((float *)this + 187) = (float)(v13 * 0.25) / 0.642;
    *((float *)this + 188) = v14;
    *((_DWORD *)this + 186) = -877575386;
    v15 = v14 / *((float *)this + 102);
    v16 = *((_DWORD *)this + 112);
    v50[0] = v13 / *((float *)this + 101);
    v50[1] = v15;
    v50[2] = 1.0;
    rglMesh::scale_vertices(v16, v50, 0, 1.0);
    v17 = v14 / *((float *)this + 102);
    v18 = *((_DWORD *)this + 116);
    v49[0] = v13 / *((float *)this + 101);
    v49[1] = v17;
    v49[2] = 1.0;
    rglMesh::scale_vertices(v18, v49, 0, 1.0);
    (*(void (__fastcall **)(rglFill_slider_widget *))(*(_DWORD *)this + 36))(this);
    v19 = *(void (__fastcall **)(rglFill_slider_widget *, float *))(*(_DWORD *)this + 120);
    v48[0] = v13 * 0.25;
    v48[1] = *((float *)this + 108);
    v19(this, v48);
    *((float *)this + 101) = v13;
    *((float *)this + 102) = v14;
  }
  v28 = *((float *)this + 31);
  if ( v5 >= v28 )
  {
    if ( *((_BYTE *)this + 209) )
    {
      *((_BYTE *)this + 209) = 0;
      v35 = *((_DWORD *)this + 41);
      *((_DWORD *)this + 191) = v35;
      *((_DWORD *)this + 186) = -877575386;
      *(_DWORD *)(*((_DWORD *)this + 112) + 324) = *(_DWORD *)(*((_DWORD *)this + 112) + 324) & 0xFFFFFF | v35;
      *(_DWORD *)(*((_DWORD *)this + 116) + 324) = *(_DWORD *)(*((_DWORD *)this + 116) + 324) & 0xFFFFFF
                                                 | *((_DWORD *)this + 191);
      v43 = *((_DWORD *)this + 168) & 0xFFFFFF | *((_DWORD *)this + 41);
      (*(void (__fastcall **)(rglFill_slider_widget *, int *))(*(_DWORD *)this + 192))(this, &v43);
    }
  }
  else
  {
    v29 = v28 - v5;
    v30 = 1.0 / v28;
    v31 = (float)((float)*((unsigned __int8 *)this + 199) * v29) + (float)(v5 * (float)*((unsigned __int8 *)this + 167));
    v32 = floorf(v30 * v31);
    v33 = (float)(v30 * v31) - v32;
    v34 = (int)v32;
    if ( v33 > 0.5 )
      ++v34;
    v44 = v34 << 24;
    *((_DWORD *)this + 191) = v34 << 24;
    *((_DWORD *)this + 186) = -877575386;
    *(_BYTE *)(*((_DWORD *)this + 112) + 327) = v34;
    *(_DWORD *)(*((_DWORD *)this + 116) + 324) = *(_DWORD *)(*((_DWORD *)this + 116) + 324) & 0xFFFFFF
                                               | *((_DWORD *)this + 191);
    v44 |= *((_DWORD *)this + 168) & 0xFFFFFF;
    (*(void (__fastcall **)(rglFill_slider_widget *, int *))(*(_DWORD *)this + 192))(this, &v44);
  }
  v36 = *((float *)this + 35);
  if ( v4 >= v36 )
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
    v37 = v36 - v4;
    v38 = 1.0 / v36;
    v39 = (float)((float)(v37 * *((float *)this + 44)) + (float)(v4 * *((float *)this + 36))) * v38;
    v40 = v38 * (float)((float)(v37 * *((float *)this + 45)) + (float)(v4 * *((float *)this + 37)));
    v42[0] = v39;
    v42[1] = v40;
    return rglWidget_base::set_position(this, v42);
  }
  return result;
}
