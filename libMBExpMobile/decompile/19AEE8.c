/*
 * func-name: _ZN22Presentation_container19set_object_positionEiRK7rglVec2
 * func-address: 0x19aee8
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x1b83d4, 0x2150bc
 */

int __fastcall Presentation_container::set_object_position(_DWORD *a1, int a2, float *a3)
{
  int v6; // r0
  int v7; // r6
  float v8; // r1
  int v9; // r2
  int v10; // r0
  int v11; // r0
  float v12; // s0
  rglScrollable_widget *v13; // r0
  float v14; // s2
  int v15; // r0
  float v16; // s2
  int v17; // r0
  int result; // r0
  int v19; // [sp+0h] [bp-28h] BYREF
  float v20[8]; // [sp+8h] [bp-20h] BYREF

  v6 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2));
  v7 = *(_DWORD *)(*a1 + 4 * a2);
  if ( v6 == 8 )
  {
    v8 = *a3;
    v9 = *((_DWORD *)a3 + 1);
    *(float *)(v7 + 420) = *a3;
    *(_DWORD *)(v7 + 424) = v9;
    v10 = *(_DWORD *)(v7 + 680);
    if ( v10 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v10 + 112))(v10, v7);
    }
    else
    {
      *(float *)(v7 + 412) = v8;
      *(_DWORD *)(v7 + 416) = v9;
    }
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 116))(v7);
    v13 = (rglScrollable_widget *)v7;
    return rglScrollable_widget::do_updates_for_size_change(v13);
  }
  v11 = *(_DWORD *)(v7 + 668);
  if ( (v11 & 0x10) != 0 )
  {
    v12 = *(float *)(v7 + 428) * 0.5;
  }
  else if ( (v11 & 8) != 0 )
  {
    v12 = *(float *)(v7 + 428);
  }
  else
  {
    v12 = 0.0;
  }
  if ( (v11 & 0x1000) != 0 )
    v14 = *(float *)(v7 + 432) * 0.5;
  else
    v14 = 0.0;
  v15 = *(_DWORD *)(*a1 + 4 * a2);
  v16 = a3[1] - v14;
  v20[0] = *a3 - v12;
  v20[1] = v16;
  rglWidget_base::set_position(v15, v20);
  (*(void (__fastcall **)(int *))(**(_DWORD **)(*a1 + 4 * a2) + 188))(&v19);
  v17 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*a1 + 4 * a2) + 680) + 680);
  result = (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 236))(v17);
  if ( result == 8 )
  {
    v13 = *(rglScrollable_widget **)(*(_DWORD *)(*(_DWORD *)(*a1 + 4 * a2) + 680) + 680);
    return rglScrollable_widget::do_updates_for_size_change(v13);
  }
  return result;
}
