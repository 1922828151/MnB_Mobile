/*
 * func-name: _ZN29rglVertical_scrollable_widget45update_board_size_and_position_using_childrenEv
 * func-address: 0x2a9690
 * export-type: decompile
 * callers: 0x29f534, 0x2a9a18
 * callees: 0x1b85dc
 */

int __fastcall rglVertical_scrollable_widget::update_board_size_and_position_using_children(
        rglVertical_scrollable_widget *this)
{
  unsigned int v1; // r1
  _DWORD *v3; // r0
  int v4; // r2
  float v5; // s0
  float v6; // s4
  float v7; // s2
  int v8; // r2
  float v9; // s4
  float v10; // s0
  float v11; // s0
  int v12; // r5
  int v13; // r0
  float v15; // [sp+0h] [bp-18h] BYREF
  float v16; // [sp+4h] [bp-14h]

  v1 = 0;
  v15 = 0.0;
  v16 = 0.0;
  v3 = (_DWORD *)*((_DWORD *)this + 466);
  v4 = v3[215];
  if ( v3[216] != v4 )
  {
    v5 = 0.0;
    v6 = 0.0;
    do
    {
      v7 = *(float *)(*(_DWORD *)(v4 + 4 * v1) + 420) + *(float *)(*(_DWORD *)(v4 + 4 * v1) + 428);
      if ( v6 > v7 )
        v7 = v6;
      v15 = v7;
      v8 = *(_DWORD *)(v3[215] + 4 * v1++);
      v9 = *(float *)(v8 + 424) + *(float *)(v8 + 432);
      if ( v5 > v9 )
        v9 = v5;
      v16 = v9;
      v5 = v9;
      v6 = v7;
      v4 = v3[215];
    }
    while ( v1 < (v3[216] - v4) >> 2 );
  }
  (*(void (__fastcall **)(_DWORD *, float *))(*v3 + 120))(v3, &v15);
  v10 = *((float *)this + 108);
  if ( v16 < v10 )
  {
    v11 = v10 - v16;
    v12 = *((_DWORD *)this + 466);
    *(_DWORD *)(v12 + 420) = 0;
    *(float *)(v12 + 424) = v11;
    v13 = *(_DWORD *)(v12 + 680);
    if ( v13 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v13 + 112))(v13, v12);
    }
    else
    {
      *(_DWORD *)(v12 + 412) = 0;
      *(float *)(v12 + 416) = v11;
    }
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 116))(v12);
  }
  return rglScrollable_widget::update_sliders(this);
}
