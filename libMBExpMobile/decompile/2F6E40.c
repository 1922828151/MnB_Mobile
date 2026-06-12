/*
 * func-name: _ZN12Party_window30update_member_button_positionsEiiPK5Partyi
 * func-address: 0x2f6e40
 * export-type: decompile
 * callers: 0x2f2cd4
 * callees: 0x512bc, 0x51c88, 0x1b85dc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2150bc
 */

int __fastcall Party_window::update_member_button_positions(
        Party_window *this,
        int a2,
        int a3,
        const Party *a4,
        int a5)
{
  float v7; // s16
  rglString *v8; // r7
  int v9; // r6
  _BOOL4 v10; // r0
  char *v11; // r0
  float *v12; // r9
  float *v13; // r8
  float v14; // s18
  float v15; // s0
  float v16; // s0
  int v17; // r0
  int v18; // r7
  _DWORD *v19; // r0
  char *v20; // r5
  float *v21; // r0
  void (__fastcall *v22)(float *, float *); // r2
  rglScrollable_widget **v23; // r5
  int v24; // t1
  void (*v25)(void); // r2
  rglScrollable_widget *v26; // r4
  int v27; // r1
  float v28; // s0
  float v29; // s0
  int v30; // r0
  float v33[2]; // [sp+10h] [bp-E0h] BYREF
  int v34[2]; // [sp+18h] [bp-D8h] BYREF
  _BYTE v35[148]; // [sp+20h] [bp-D0h] BYREF

  rglString::rglString((rglString *)v35, "party_b_member_h");
  v7 = 0.0;
  v8 = (rglString *)game_variables_ini;
  v9 = -1;
  while ( ++v9 < (int)off_7B1498 )
  {
    v10 = rglString::same_as(v8, (const rglString *)v35);
    v8 = (rglString *)((char *)v8 + 288);
    if ( v10 )
    {
      if ( v9 >= 0 )
      {
        v11 = rglString::char_p((rglString *)((char *)v8 - 144));
        v7 = strtod(v11, 0);
      }
      break;
    }
  }
  rglString::~rglString((rglString *)v35);
  v12 = (float *)((char *)this + 4 * a3);
  v13 = v12 + 2196;
  v14 = v12[2196];
  v15 = (float)a5 * v7;
  if ( v15 >= v14 )
  {
    v14 = (float)a5 * v7;
  }
  else
  {
    v16 = v15 + (float)(v7 * 0.2);
    if ( v16 < v14 )
      v14 = v16;
  }
  if ( a5 >= 1 )
  {
    v17 = 0;
    do
    {
      v18 = v17 + 1;
      v19 = (_DWORD *)*((_DWORD *)this + 1024 * a2 + 512 * a3 + v17 + 148);
      v34[0] = v19[105];
      *(float *)&v34[1] = v14 - (float)(v7 * (float)v18);
      rglWidget_base::set_position(v19, v34);
      v17 = v18;
    }
    while ( a5 != v18 );
  }
  v20 = (char *)this + 8 * a2 + 4 * a3;
  v21 = (float *)*((_DWORD *)v20 + 144);
  v22 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v21 + 120);
  v33[0] = v21[107];
  v33[1] = v14;
  v22(v21, v33);
  v24 = *((_DWORD *)v20 + 140);
  v23 = (rglScrollable_widget **)(v20 + 560);
  v25 = *(void (**)(void))(*(_DWORD *)v24 + 120);
  if ( *v13 < v14 )
    v14 = *v13;
  v25();
  v26 = *v23;
  v27 = *((_DWORD *)*v23 + 105);
  v28 = v12[2198] + *v13;
  *((_DWORD *)v26 + 105) = v27;
  v29 = v28 - v14;
  *((float *)v26 + 106) = v29;
  v30 = *((_DWORD *)v26 + 170);
  if ( v30 )
  {
    (*(void (__fastcall **)(int, rglScrollable_widget *))(*(_DWORD *)v30 + 112))(v30, v26);
  }
  else
  {
    *((_DWORD *)v26 + 103) = v27;
    *((float *)v26 + 104) = v29;
  }
  (*(void (__fastcall **)(rglScrollable_widget *))(*(_DWORD *)v26 + 116))(v26);
  rglScrollable_widget::update_sliders(*v23);
  return _stack_chk_guard;
}
