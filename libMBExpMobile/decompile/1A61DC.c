/*
 * func-name: _ZN4Game28add_item_to_player_inventoryEii
 * func-address: 0x1a61dc
 * export-type: decompile
 * callers: 0x1555e0, 0x1a61dc
 * callees: 0x512bc, 0x76c44, 0x76c70, 0xadc5c, 0xce398, 0xce520, 0x1a61dc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x2131cc, 0x21dd54
 */

int __fastcall Game::add_item_to_player_inventory(Game *this, int a2, unsigned int a3)
{
  int v6; // r3
  int v7; // r11
  int v8; // r1
  int v9; // r6
  int v10; // lr
  int v11; // r2
  int v12; // r7
  int v13; // r6
  int v14; // r2
  int v15; // r4
  bool v16; // zf
  int v17; // r0
  int *v18; // r6
  char *text; // r0
  const char *v20; // r6
  char *name; // r0
  int v22; // r0
  int v23; // r2
  int v24; // r7
  int v25; // r4
  int v26; // r6
  int v27; // r0
  int v28; // r1
  int *v29; // r6
  int v30; // r7
  _BYTE v32[144]; // [sp+8h] [bp-348h] BYREF
  char v33[144]; // [sp+98h] [bp-2B8h] BYREF
  char v34[512]; // [sp+128h] [bp-228h] BYREF

  v6 = 90;
  v7 = *((_DWORD *)this + 439);
  v8 = *(_DWORD *)(&stru_140C8.st_info + (_DWORD)this);
  v9 = v8 + 4040 * v7;
  v10 = *(_DWORD *)(v9 + 584) & 0x10;
  if ( v10 )
  {
    v11 = *(_WORD *)(v9 + 646) & 0xF;
    v6 = 96;
    if ( v11 > dword_2782494 )
      v11 = dword_2782494;
    if ( (unsigned int)v11 <= 0xA )
      v6 = dword_3A7860[v11];
  }
  v12 = v9 + 720;
  v13 = -1;
  v14 = 0;
  v15 = 0;
  do
  {
    v16 = *(_DWORD *)(v12 + 8 * v14) == -1;
    v17 = 0;
    if ( *(_DWORD *)(v12 + 8 * v14) == -1 )
      v13 = v14;
    ++v14;
    if ( v16 )
      v17 = 1;
    if ( v14 >= v6 )
      break;
    v15 |= v17;
  }
  while ( ((v15 ^ 1) & 1) != 0 );
  if ( v13 < 0 )
  {
    if ( (*(_BYTE *)(item_kinds + 3120 * a2 + 3017) & 0x10) != 0 )
    {
      v23 = 90;
      if ( v10 )
      {
        v23 = 96;
        v24 = *(_WORD *)(v8 + 4040 * v7 + 646) & 0xF;
        if ( v24 > dword_2782494 )
          v24 = dword_2782494;
        if ( (unsigned int)v24 <= 0xA )
          v23 = dword_3A7860[v24];
      }
      v25 = 0;
      do
      {
        v26 = v25;
        v27 = v25 + 1;
        if ( (*(_BYTE *)(item_kinds + 3120 * *(_DWORD *)(v8 + 4040 * v7 + 720 + 8 * v25) + 3017) & 0x10) != 0 )
          v26 = -1;
        if ( v27 >= v23 )
          break;
        ++v25;
      }
      while ( v26 == -1 );
      if ( v26 == -1 )
        rgl_error("All items in inventory are unique!");
      v28 = v8 + 4040 * v7 + 720;
      v29 = (int *)(v28 + 8 * v26);
      v30 = *(_DWORD *)(v28 + 8 * v27);
      Item::assign_item_kind(v29, a2);
      Item::set_modifier(v29, 0);
      Game::add_item_to_player_inventory(this, v30, a3);
    }
  }
  else
  {
    v18 = (int *)(v8 + 4040 * v7 + 8 * v13 + 720);
    Item::assign_item_kind(v18, a2);
    Item::set_modifier(v18, a3);
    if ( *((_DWORD *)this + 20546) )
    {
      rglString::rglString((rglString *)v33, "ui_got_item_value");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v33);
      v20 = (const char *)rglString::char_p((rglString *)text);
      name = Item_kind::get_name((Item_kind *)(item_kinds + 3120 * a2));
      v22 = rglString::char_p((rglString *)name);
      rgl_snprintf(v34, 0x200u, v20, v22);
      rglString::~rglString((rglString *)v33);
      rglString::rglString((rglString *)v32, v34);
      rglWindow_manager::post_qued_msg_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v32, -8323200);
      rglString::~rglString((rglString *)v32);
    }
  }
  return _stack_chk_guard;
}
