/*
 * func-name: _ZN16Inventory_window13refresh_menusEv
 * func-address: 0x302ea4
 * export-type: decompile
 * callers: 0x2fad9c, 0x2ff8b8, 0x301860
 * callees: 0x3031e8, 0x3039c4
 */

int __fastcall Inventory_window::refresh_menus(Inventory_window *this)
{
  Inventory_window *v1; // r7
  int v2; // r10
  int *v3; // r2
  int v4; // r1
  int v5; // lr
  bool v6; // zf
  int v7; // r0
  int v8; // r1
  int v9; // r5
  int v10; // r1
  char *v11; // r2
  Inventory_window *v12; // r9
  int v13; // r11
  rglInventory_slot_widget **v14; // r6
  int v15; // r5
  int v16; // r7
  rglInventory_slot_widget *v17; // t1
  Inventory_window *v18; // r4
  rglInventory_slot_widget **v19; // r8
  int v20; // r7
  _DWORD *v21; // r1
  rglInventory_slot_widget **v22; // r6
  int v23; // r5
  int v24; // r9
  int result; // r0
  char *v26; // [sp+20h] [bp-30h]
  rglInventory_slot_widget **v27; // [sp+24h] [bp-2Ch]
  int *v28; // [sp+28h] [bp-28h]
  _DWORD *v29; // [sp+28h] [bp-28h]

  v1 = this;
  if ( *((int *)this + 702) >= 1 )
  {
    v27 = (rglInventory_slot_widget **)((char *)this + 508);
    v26 = (char *)this + 20;
    v2 = 0;
    do
    {
      v3 = (int *)v26;
      if ( !v2 )
        v3 = (int *)(cur_game + 1756);
      v4 = *(_DWORD *)(cur_game + 1760);
      v5 = *v3;
      v6 = v4 == *v3;
      if ( v4 == *v3 )
        v6 = *((_DWORD *)v1 + 1) == 0;
      if ( v6 )
      {
        v7 = *(_DWORD *)(cur_game + 82132);
        v9 = 9;
      }
      else
      {
        v7 = *(_DWORD *)(cur_game + 82132);
        v8 = v7 + 4040 * v5;
        v9 = 90;
        if ( (*(_BYTE *)(v8 + 584) & 0x10) != 0 )
        {
          v9 = 96;
          v10 = *(_WORD *)(v8 + 646) & 0xF;
          if ( v10 > dword_2782494 )
            v10 = dword_2782494;
          if ( (unsigned int)v10 <= 0xA )
            v9 = dword_3B2DB0[v10];
        }
      }
      v11 = (char *)v1 + 384 * v2;
      v28 = (int *)(v11 + 1272);
      Inventory_window::refresh_slot(
        v1,
        *((rglInventory_slot_widget **)v11 + 126),
        (Item *)(v7 + 4040 * v5 + 720),
        0,
        (int *)v11 + 318,
        v2,
        0);
      v12 = v1;
      v13 = v9;
      if ( v9 != 1 )
      {
        v14 = v27;
        v15 = 1;
        v16 = 4040 * v5 + 728;
        do
        {
          v17 = *v14++;
          Inventory_window::refresh_slot(v12, v17, (Item *)(*(_DWORD *)(cur_game + 82132) + v16), v15++, v28, v2, 0);
          v16 += 8;
        }
        while ( v13 != v15 );
      }
      ++v2;
      v1 = v12;
      v27 += 96;
    }
    while ( v2 < *((_DWORD *)v12 + 702) );
  }
  v18 = v1;
  if ( *((int *)v1 + 703) >= 1 )
  {
    v19 = (rglInventory_slot_widget **)((char *)v1 + 2820);
    v29 = (_DWORD *)((char *)v1 + 20);
    v20 = 0;
    do
    {
      v21 = v29;
      v22 = v19;
      v23 = 0;
      if ( !v20 )
        v21 = (_DWORD *)(cur_game + 1756);
      v24 = 4040 * *v21 + 3944;
      do
      {
        if ( *v22 )
          Inventory_window::refresh_slot(
            v18,
            *v22,
            (Item *)(*(_DWORD *)(cur_game + 82132) + v24),
            v23,
            (int *)v18 + 10 * v20 + 725,
            v20,
            1);
        ++v23;
        ++v22;
        v24 += 8;
      }
      while ( v23 != 10 );
      v19 += 10;
      ++v20;
    }
    while ( v20 < *((_DWORD *)v18 + 703) );
  }
  Inventory_window::update_armor_info(
    (Inventory_window *)cur_game,
    (rglWidget_base **)v18 + 766,
    *(_DWORD *)(cur_game + 1756));
  result = *((_DWORD *)v18 + 703);
  if ( result == 2 )
    return Inventory_window::update_armor_info(
             (Inventory_window *)&elf_hash_bucket[707],
             (rglWidget_base **)((char *)&elf_hash_bucket[707] + (_DWORD)v18),
             *((_DWORD *)v18 + 5));
  return result;
}
