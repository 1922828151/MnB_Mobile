/*
 * func-name: _ZN16Inventory_window20build_inventory_menuEi
 * func-address: 0x306028
 * export-type: decompile
 * callers: 0x2fad9c
 * callees: 0x512bc, 0x133480, 0x20ddf0, 0x20df1c, 0x2150bc, 0x307464, 0x352b90
 */

rglContainer_widget *__fastcall Inventory_window::build_inventory_menu(Inventory_window *this, int a2)
{
  _DWORD *v4; // r3
  int v5; // r5
  int v6; // r0
  int v7; // r0
  rglContainer_widget *v8; // r6
  int v9; // s0
  int v10; // r0
  void (__fastcall *v11)(rglContainer_widget *, _DWORD *); // r2
  Item *v12; // r1
  int v13; // r4
  Inventory_window *v14; // r0
  _DWORD *v15; // r7
  int v16; // r8
  _DWORD *slot_widget; // r0
  bool v18; // cc
  int v20[2]; // [sp+0h] [bp-F0h] BYREF
  _DWORD v21[2]; // [sp+8h] [bp-E8h] BYREF
  _BYTE v22[148]; // [sp+10h] [bp-E0h] BYREF

  v4 = (_DWORD *)((char *)this + 20);
  if ( !a2 )
    v4 = (_DWORD *)(cur_game + 1756);
  if ( *(_DWORD *)(cur_game + 1760) != *v4 || (v5 = 9, *((_DWORD *)this + 1)) )
  {
    v5 = 90;
    v6 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v4;
    if ( (*(_BYTE *)(v6 + 584) & 0x10) != 0 )
    {
      v5 = 96;
      v7 = *(_WORD *)(v6 + 646) & 0xF;
      if ( v7 > dword_2782494 )
        v7 = dword_2782494;
      if ( (unsigned int)v7 <= 0xA )
        v5 = dword_3B2DB0[v7];
    }
  }
  v8 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v22, &aUiInt[a2 + 3]);
  rglContainer_widget::rglContainer_widget(v8, (const rglString *)v22);
  *(_DWORD *)v8 = off_3D5128;
  rglString::~rglString((rglString *)v22);
  *((_DWORD *)v8 + 105) = 0;
  *((_DWORD *)v8 + 106) = 0;
  v9 = (v5 + 2) / 3;
  v10 = *((_DWORD *)v8 + 170);
  if ( v10 )
  {
    (*(void (__fastcall **)(int, rglContainer_widget *))(*(_DWORD *)v10 + 112))(v10, v8);
  }
  else
  {
    *((_DWORD *)v8 + 103) = 0;
    *((_DWORD *)v8 + 104) = 0;
  }
  (*(void (__fastcall **)(rglContainer_widget *))(*(_DWORD *)v8 + 116))(v8);
  v11 = *(void (__fastcall **)(rglContainer_widget *, _DWORD *))(*(_DWORD *)v8 + 120);
  v21[0] = 1049045762;
  *(float *)&v21[1] = (float)v9 * 0.088;
  v11(v8, v21);
  if ( v5 >= 1 )
  {
    v12 = (Item *)&elf_hash_bucket[255];
    v13 = 0;
    v14 = (Inventory_window *)((char *)this + 384 * a2);
    v15 = (int *)((char *)&elf_hash_bucket[255] + (_DWORD)v14);
    v16 = 0;
    do
    {
      slot_widget = (_DWORD *)Inventory_window::create_slot_widget(v14, v12);
      *(v15 - 192) = slot_widget;
      *(float *)v20 = (float)v16 * 0.088;
      *(float *)&v20[1] = (float)((float)v9 * 0.088) - (float)((float)(v13 + 1) * 0.088);
      rglWidget_base::set_position(slot_widget, v20);
      (*(void (__fastcall **)(rglContainer_widget *, _DWORD))(*(_DWORD *)v8 + 252))(v8, *(v15 - 192));
      v18 = v16 <= 1;
      v14 = (Inventory_window *)(&dword_0 + 2);
      ++v16;
      *v15 = 2;
      v15[192] = (char *)&stru_12FC8.st_size + 1;
      if ( !v18 )
      {
        ++v13;
        v16 = 0;
      }
      ++v15;
      --v5;
    }
    while ( v5 );
  }
  return v8;
}
