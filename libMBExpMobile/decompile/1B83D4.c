/*
 * func-name: _ZN20rglScrollable_widget26do_updates_for_size_changeEv
 * func-address: 0x1b83d4
 * export-type: decompile
 * callers: 0x1555e0, 0x19a28c, 0x19aee8, 0x1b8988, 0x1bb7c8, 0x1bc720, 0x290b2c
 * callees: 0x516b8, 0x1b85dc, 0x2150bc
 */

int __fastcall rglScrollable_widget::do_updates_for_size_change(rglScrollable_widget *this)
{
  _DWORD **v2; // r0
  int v3; // r1
  void (__fastcall *v4)(_DWORD **, float *); // r2
  float v5; // r0
  void (__fastcall *v6)(rglScrollable_widget *, float *); // r2
  float *v7; // r1
  int v8; // r1
  int v9; // r2
  unsigned int v10; // r0
  int v11; // r2
  float v12; // s2
  int v13; // r1
  int v14; // r2
  float v15; // s2
  int v16; // r0
  int v17; // r5
  float v18; // s0
  float v19; // s2
  float v20; // s0
  int v21; // r0
  float v23[2]; // [sp+0h] [bp-30h] BYREF
  float v24[2]; // [sp+8h] [bp-28h] BYREF
  _DWORD v25[2]; // [sp+10h] [bp-20h] BYREF
  float v26[6]; // [sp+18h] [bp-18h] BYREF

  v2 = (_DWORD **)*((_DWORD *)this + 466);
  v3 = *v2[215];
  v4 = (void (__fastcall *)(_DWORD **, float *))(*v2)[30];
  v26[0] = *(float *)(v3 + 428);
  v26[1] = *(float *)(v3 + 432);
  v4(v2, v26);
  v5 = sqrtf(
         (float)(*((float *)this + 469) * *((float *)this + 469))
       + (float)(*((float *)this + 470) * *((float *)this + 470)));
  v6 = *(void (__fastcall **)(rglScrollable_widget *, float *))(*(_DWORD *)this + 120);
  if ( v5 <= 0.0 )
  {
    v7 = v24;
    v24[0] = *(float *)(*((_DWORD *)this + 466) + 428);
    v24[1] = *((float *)this + 108);
  }
  else
  {
    v7 = (float *)v25;
    v25[0] = *((_DWORD *)this + 469);
    v25[1] = *((_DWORD *)this + 470);
  }
  v6(this, v7);
  v8 = *((_DWORD *)this + 466);
  v9 = *(_DWORD *)(v8 + 860);
  if ( (unsigned int)((*(_DWORD *)(v8 + 864) - v9) >> 2) >= 2 )
  {
    v10 = 1;
    do
    {
      v11 = *(_DWORD *)(v9 + 4 * v10);
      v12 = *(float *)(v8 + 428);
      if ( (float)(*(float *)(v11 + 420) + *(float *)(v11 + 428)) > v12 )
        v12 = *(float *)(v11 + 420) + *(float *)(v11 + 428);
      *(float *)(v8 + 428) = v12;
      v13 = *((_DWORD *)this + 466);
      v14 = *(_DWORD *)(*(_DWORD *)(v13 + 860) + 4 * v10++);
      v15 = *(float *)(v13 + 432);
      if ( (float)(*(float *)(v14 + 424) + *(float *)(v14 + 432)) > v15 )
        v15 = *(float *)(v14 + 424) + *(float *)(v14 + 432);
      *(float *)(v13 + 432) = v15;
      v8 = *((_DWORD *)this + 466);
      v9 = *(_DWORD *)(v8 + 860);
    }
    while ( v10 < (*(_DWORD *)(v8 + 864) - v9) >> 2 );
  }
  v16 = *((_DWORD *)this + 463);
  v23[0] = (float)(*((float *)this + 103) + *((float *)this + 107)) + 0.01;
  v23[1] = *((float *)this + 104);
  rglWidget_base::set_position(v16, v23);
  rglScrollable_widget::update_sliders(this);
  v17 = *((_DWORD *)this + 466);
  v18 = *((float *)this + 108);
  v19 = *(float *)(v17 + 432);
  if ( v19 >= v18 )
  {
    *(_DWORD *)(v17 + 420) = 0;
    *(_DWORD *)(v17 + 424) = 0;
    v21 = *(_DWORD *)(v17 + 680);
    if ( !v21 )
    {
      *(_DWORD *)(v17 + 412) = 0;
      *(_DWORD *)(v17 + 416) = 0;
      return (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 116))(v17);
    }
    goto LABEL_15;
  }
  v20 = v18 - v19;
  *(_DWORD *)(v17 + 420) = 0;
  *(float *)(v17 + 424) = v20;
  v21 = *(_DWORD *)(v17 + 680);
  if ( v21 )
  {
LABEL_15:
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v21 + 112))(v21, v17);
    return (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 116))(v17);
  }
  *(_DWORD *)(v17 + 412) = 0;
  *(float *)(v17 + 416) = v20;
  return (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 116))(v17);
}
