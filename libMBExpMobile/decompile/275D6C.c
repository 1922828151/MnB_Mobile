/*
 * func-name: _ZN22Presentation_container4initEP8rglPopupiPSt6vectorIPS_SaIS3_EE
 * func-address: 0x275d6c
 * export-type: decompile
 * callers: 0x274fd4, 0x2794ac, 0x279938, 0x279f54, 0x27a344, 0x27aa1c, 0x27f6b4, 0x27fbb0, 0x2806ac, 0x290b2c, 0x2c3f78, 0x307b2c, 0x318fdc
 * callees: 0x512bc, 0x133480, 0x1aab3c, 0x1afeb4, 0x20ddf0, 0x20df1c, 0x20e59c, 0x352b90, 0x3893e4
 */

int __fastcall Presentation_container::init(int a1, _DWORD *a2, int a3, int *a4)
{
  rglContainer_widget *v7; // r7
  _DWORD *v8; // r7
  int v9; // r1
  int v10; // r2
  int v11; // r0
  int v12; // r0
  float *v13; // r2
  void *v14; // lr
  int v15; // r9
  int v16; // r12
  unsigned int v17; // r3
  int v18; // r8
  int v19; // r6
  int v20; // r4
  unsigned int v21; // r5
  void *v22; // r0
  int v23; // r1
  int v24; // r5
  void (__fastcall *v25)(int, _DWORD, rglMesh *); // r4
  rglMesh *mesh_via_copy; // r0
  void *v28; // [sp+4h] [bp-14Ch] BYREF
  _BYTE v29[144]; // [sp+8h] [bp-148h] BYREF
  _DWORD v30[36]; // [sp+98h] [bp-B8h] BYREF

  if ( a3 < 0 )
    return _stack_chk_guard;
  *(_DWORD *)(a1 + 48) = -1;
  *(_DWORD *)(a1 + 12) = a3;
  v7 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v29, "_presentation");
  rglString::operator+(v30, (int)(a2 + 179), (int)v29);
  rglContainer_widget::rglContainer_widget(v7, (const rglString *)v30);
  *(_DWORD *)(a1 + 44) = v7;
  rglString::~rglString((rglString *)v30);
  rglString::~rglString((rglString *)v29);
  (*(void (__fastcall **)(_DWORD, _DWORD *))(**(_DWORD **)(a1 + 44) + 120))(*(_DWORD *)(a1 + 44), a2 + 107);
  v8 = *(_DWORD **)(a1 + 44);
  v9 = a2[103];
  v10 = a2[104];
  v8[105] = v9;
  v8[106] = v10;
  v11 = v8[170];
  if ( v11 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v11 + 112))(v11, v8);
  }
  else
  {
    v8[103] = v9;
    v8[104] = v10;
  }
  (*(void (__fastcall **)(_DWORD *))(*v8 + 116))(v8);
  v12 = *(_DWORD *)(LODWORD(presentation_manager) + 164 * *(_DWORD *)(a1 + 12) + 144);
  *(_DWORD *)(a1 + 16) = v12;
  if ( !a4 )
  {
    *(_DWORD *)(*(_DWORD *)(a1 + 44) + 872) = 1120403456;
    v28 = &loc_F4240;
LABEL_24:
    (*(void (__fastcall **)(_DWORD *, _DWORD))(*a2 + 252))(a2, *(_DWORD *)(a1 + 44));
    goto LABEL_25;
  }
  v13 = &flt_2760B0;
  if ( (v12 & 1) == 0 )
    v13 = &flt_2760B4;
  v14 = &loc_F4240;
  *(float *)(*(_DWORD *)(a1 + 44) + 872) = *v13;
  v28 = &loc_F4240;
  if ( (*(_BYTE *)(a1 + 16) & 1) == 0 )
    goto LABEL_24;
  v15 = *a4;
  v16 = a4[1];
  if ( v16 != *a4 )
  {
    v17 = 0;
    do
    {
      v18 = *(_DWORD *)(v15 + 4 * v17);
      if ( (*(_BYTE *)(v18 + 16) & 1) == 0 )
      {
        v19 = a2[215];
        v20 = a2[216];
        if ( v20 != v19 )
        {
          v21 = 0;
          v22 = v14;
          do
          {
            if ( (v16 - v15) >> 2 <= v17 )
              sub_3893E4("vector::_M_range_check");
            if ( *(_DWORD *)(v19 + 4 * v21) == *(_DWORD *)(v18 + 44) )
              v22 = (void *)v21;
            ++v21;
          }
          while ( v21 < (v20 - v19) >> 2 );
          if ( (int)v22 < (int)v14 )
          {
            v14 = v22;
            v28 = v22;
          }
        }
      }
      ++v17;
    }
    while ( v17 < (v16 - v15) >> 2 );
  }
  if ( (int)v14 >= ((a2[216] - a2[215]) >> 2) - 1 )
    goto LABEL_24;
  (*(void (__fastcall **)(_DWORD *, _DWORD, void **))(*a2 + 256))(a2, *(_DWORD *)(a1 + 44), &v28);
LABEL_25:
  v23 = *(_DWORD *)(LODWORD(presentation_manager) + 164 * *(_DWORD *)(a1 + 12) + 160);
  if ( v23 >= 1 )
  {
    v24 = *(_DWORD *)(a1 + 44);
    v25 = *(void (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)v24 + 144);
    mesh_via_copy = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager, v23);
    v25(v24, 0, mesh_via_copy);
  }
  cur_presentation_container = a1;
  *(_QWORD *)(a1 + 32) = rgl_cur_msec[*(_DWORD *)(a1 + 24)];
  Simple_trigger_list::tick(
    (Simple_trigger_list *)(LODWORD(presentation_manager) + 164 * *(_DWORD *)(a1 + 12) + 148),
    -60);
  return _stack_chk_guard;
}
