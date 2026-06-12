/*
 * func-name: _ZN16rglSlider_widget4tickEf
 * func-address: 0x1bb310
 * export-type: decompile
 * callers: none
 * callees: 0x513d0, 0x51de4, 0x11e954, 0x2150bc
 */

int __fastcall rglSlider_widget::tick(rglSlider_widget *this, float a2)
{
  float v3; // s0
  float v4; // s16
  float v5; // s18
  float v6; // s2
  float v7; // s4
  int v8; // r0
  float v9; // s2
  float v10; // s20
  float v11; // s22
  float v12; // s2
  float v13; // s0
  int v14; // r0
  void (__fastcall *v15)(rglSlider_widget *, float *); // r2
  float v16; // s0
  int v17; // r0
  float v18; // s0
  int v19; // r0
  void (__fastcall *v20)(rglSlider_widget *, float *); // r2
  int v21; // r1
  float v22; // s0
  float v23; // s6
  float v24; // s0
  float v25; // s2
  float v26; // r0
  float v27; // s0
  int v28; // r0
  float v29; // s0
  float v30; // s2
  float v31; // s0
  float v32; // s4
  float v33; // s0
  int result; // r0
  float v35[2]; // [sp+0h] [bp-90h] BYREF
  int v36; // [sp+8h] [bp-88h] BYREF
  int v37; // [sp+Ch] [bp-84h] BYREF
  float v38[2]; // [sp+10h] [bp-80h] BYREF
  float v39[4]; // [sp+18h] [bp-78h] BYREF
  float v40[4]; // [sp+28h] [bp-68h] BYREF
  float v41[2]; // [sp+38h] [bp-58h] BYREF
  float v42[4]; // [sp+40h] [bp-50h] BYREF
  float v43[16]; // [sp+50h] [bp-40h] BYREF

  (*(void (__fastcall **)(rglSlider_widget *))(*(_DWORD *)this + 16))(this);
  v3 = (float)(rgl_cur_msec[*((_DWORD *)this + 22)] - *((_QWORD *)this + 12)) / 100000.0;
  v4 = (float)(rgl_cur_msec[*((_DWORD *)this + 26)] - *((_QWORD *)this + 14)) / 100000.0;
  v5 = (float)(rgl_cur_msec[*((_DWORD *)this + 10)] - *((_QWORD *)this + 6)) / 100000.0;
  v6 = *((float *)this + 34);
  if ( v3 >= v6 )
  {
    if ( *((_BYTE *)this + 212) )
    {
      *((_BYTE *)this + 212) = 0;
      v16 = *((float *)this + 39) / *((float *)this + 102);
      v17 = *((_DWORD *)this + 112);
      v40[0] = *((float *)this + 38) / *((float *)this + 101);
      v40[1] = v16;
      v40[2] = 1.0;
      rglMesh::scale_vertices(v17, v40, 0, 1.0);
      v18 = *((float *)this + 39) / *((float *)this + 102);
      v19 = *((_DWORD *)this + 116);
      v39[0] = *((float *)this + 38) / *((float *)this + 101);
      v39[1] = v18;
      v39[2] = 1.0;
      rglMesh::scale_vertices(v19, v39, 0, 1.0);
      (*(void (__fastcall **)(rglSlider_widget *))(*(_DWORD *)this + 36))(this);
      v20 = *(void (__fastcall **)(rglSlider_widget *, float *))(*(_DWORD *)this + 120);
      v38[0] = *((float *)this + 38) * 0.25;
      v38[1] = *((float *)this + 108);
      v20(this, v38);
      v21 = *((_DWORD *)this + 39);
      *((_DWORD *)this + 101) = *((_DWORD *)this + 38);
      *((_DWORD *)this + 102) = v21;
    }
  }
  else
  {
    v7 = v6 - v3;
    v8 = *((_DWORD *)this + 112);
    v9 = 1.0 / v6;
    v10 = (float)((float)(v7 * *((float *)this + 46)) + (float)(v3 * *((float *)this + 38))) * v9;
    v11 = v9 * (float)((float)(v7 * *((float *)this + 47)) + (float)(v3 * *((float *)this + 39)));
    v12 = v11 / *((float *)this + 102);
    v43[0] = v10 / *((float *)this + 101);
    v43[1] = v12;
    v43[2] = 1.0;
    rglMesh::scale_vertices(v8, v43, 0, 1.0);
    v13 = v11 / *((float *)this + 102);
    v14 = *((_DWORD *)this + 116);
    v42[0] = v10 / *((float *)this + 101);
    v42[1] = v13;
    v42[2] = 1.0;
    rglMesh::scale_vertices(v14, v42, 0, 1.0);
    (*(void (__fastcall **)(rglSlider_widget *))(*(_DWORD *)this + 36))(this);
    v15 = *(void (__fastcall **)(rglSlider_widget *, float *))(*(_DWORD *)this + 120);
    v41[0] = v10 * 0.25;
    v41[1] = *((float *)this + 108);
    v15(this, v41);
    *((float *)this + 101) = v10;
    *((float *)this + 102) = v11;
  }
  v22 = *((float *)this + 31);
  if ( v5 >= v22 )
  {
    if ( *((_BYTE *)this + 209) )
    {
      *((_BYTE *)this + 209) = 0;
      v36 = *((_DWORD *)this + 41);
      *(_DWORD *)(*((_DWORD *)this + 112) + 324) = *(_DWORD *)(*((_DWORD *)this + 112) + 324) & 0xFFFFFF | v36;
      *(_DWORD *)(*((_DWORD *)this + 116) + 324) = *(_DWORD *)(*((_DWORD *)this + 116) + 324) & 0xFFFFFF | v36;
      v36 |= *((_DWORD *)this + 168) & 0xFFFFFF;
      (*(void (__fastcall **)(rglSlider_widget *, int *))(*(_DWORD *)this + 192))(this, &v36);
    }
  }
  else
  {
    v23 = v22 - v5;
    v24 = 1.0 / v22;
    v25 = (float)((float)*((unsigned __int8 *)this + 199) * v23) + (float)(v5 * (float)*((unsigned __int8 *)this + 167));
    v26 = floorf(v24 * v25);
    v27 = (float)(v24 * v25) - v26;
    v28 = (int)v26;
    if ( v27 > 0.5 )
      ++v28;
    v37 = v28 << 24;
    *(_BYTE *)(*((_DWORD *)this + 112) + 327) = v28;
    *(_DWORD *)(*((_DWORD *)this + 116) + 324) = *(_DWORD *)(*((_DWORD *)this + 116) + 324) & 0xFFFFFF | v37;
    v37 |= *((_DWORD *)this + 168) & 0xFFFFFF;
    (*(void (__fastcall **)(rglSlider_widget *, int *))(*(_DWORD *)this + 192))(this, &v37);
  }
  v29 = *((float *)this + 35);
  if ( v4 >= v29 )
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
    v30 = v29 - v4;
    v31 = 1.0 / v29;
    v32 = (float)((float)(v30 * *((float *)this + 44)) + (float)(v4 * *((float *)this + 36))) * v31;
    v33 = v31 * (float)((float)(v30 * *((float *)this + 45)) + (float)(v4 * *((float *)this + 37)));
    v35[0] = v32;
    v35[1] = v33;
    return rglWidget_base::set_position(this, v35);
  }
  return result;
}
