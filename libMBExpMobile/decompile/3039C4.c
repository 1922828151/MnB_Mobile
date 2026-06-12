/*
 * func-name: _ZN16Inventory_window12refresh_slotEP24rglInventory_slot_widgetR4ItemiPiib
 * func-address: 0x3039c4
 * export-type: decompile
 * callers: 0x302ea4
 * callees: 0x512bc, 0xab188, 0x11f068, 0x20ddf0, 0x20df1c, 0x3011f4, 0x303cc8, 0x352e0c
 */

int __fastcall Inventory_window::refresh_slot(
        int a1,
        _BYTE *a2,
        const Item *a3,
        int a4,
        int a5,
        Inventory_window *a6,
        int a7)
{
  int v9; // r7
  int v10; // r4
  int v11; // r3
  int v12; // r1
  rglMeta_mesh *itm_meta_mesh; // r7
  int i; // r10
  int v15; // r0
  int v16; // r4
  int v17; // r9
  int v19; // [sp+14h] [bp-284h]
  int v20; // [sp+18h] [bp-280h]
  _BYTE v21[144]; // [sp+20h] [bp-278h] BYREF
  _BYTE v22[144]; // [sp+B0h] [bp-1E8h] BYREF
  _BYTE v23[144]; // [sp+140h] [bp-158h] BYREF
  _BYTE v24[144]; // [sp+1D0h] [bp-C8h] BYREF
  float v25[4]; // [sp+260h] [bp-38h] BYREF

  v9 = a5;
  v10 = a4;
  if ( (*(_BYTE *)(a5 + 4 * a4) & 2) != 0 )
  {
    a2[493] = 0;
    a2[492] = 0;
    a2[494] = 0;
    if ( ((a4 < 9) & (unsigned __int8)a7) == 1 )
      a2[488] = 0;
    v19 = (a4 < 9) & (unsigned __int8)a7;
    if ( *(_DWORD *)a3 != -1 )
    {
      v11 = *(_DWORD *)(cur_game + 1756);
      v12 = *(_DWORD *)(a5 + 4 * v10) & 1;
      if ( a6 == (Inventory_window *)((char *)&dword_0 + 1) )
      {
        if ( !v12 )
          v11 = *(_DWORD *)(a1 + 20);
      }
      else if ( v12 )
      {
        v11 = *(_DWORD *)(a1 + 20);
      }
      v20 = v10;
      itm_meta_mesh = (rglMeta_mesh *)Inventory_window::create_itm_meta_mesh(a6, a3, (const float *)a3, v11);
      if ( itm_meta_mesh )
      {
        for ( i = 0; i < 3; ++i )
        {
          v15 = *((_DWORD *)itm_meta_mesh + 13);
          if ( i >= (unsigned int)((*((_DWORD *)itm_meta_mesh + 14) - v15) >> 2) )
            break;
          v16 = *(_DWORD *)(v15 + 4 * i);
          qmemcpy(v25, "X94=X94=", 8);
          v25[2] = -(float)i;
          rglMesh::translate_vertices(v16, v25);
          (*(void (__fastcall **)(_BYTE *, int, int))(*(_DWORD *)a2 + 152))(a2, i + 4, v16);
          a2[i + 492] = 1;
          *(_DWORD *)(*((_DWORD *)itm_meta_mesh + 13) + 4 * i) = 0;
        }
        rglMeta_mesh::~rglMeta_mesh(itm_meta_mesh);
        operator delete(itm_meta_mesh);
      }
      v10 = v20;
      v9 = a5;
      if ( v19 == 1 )
        a2[488] = 1;
    }
    *(_DWORD *)(v9 + 4 * v10) &= ~2u;
    v17 = a7 ^ 1;
    if ( *(_DWORD *)(a1 + 3096) && !v17 )
    {
      rglString::rglString((rglString *)v24, "inv_i_character");
      rglString::rglString((rglString *)v23, "inv_i_character_shadow");
      Inventory_window::create_character_image(
        (Inventory_window *)a1,
        (rglImage_button_widget **)(a1 + 3096),
        (rglWidget_base **)(a1 + 3104),
        (const rglString *)v24,
        (const rglString *)v23,
        *(_DWORD *)(cur_game + 1756),
        *(_DWORD *)(a1 + 3164));
      rglString::~rglString((rglString *)v23);
      rglString::~rglString((rglString *)v24);
    }
    if ( !((*(_DWORD *)(a1 + 3100) == 0) | v17) )
    {
      rglString::rglString((rglString *)v22, "inv_i_character2");
      rglString::rglString((rglString *)v21, "inv_i_character_shadow2");
      Inventory_window::create_character_image(
        (Inventory_window *)a1,
        (rglImage_button_widget **)(a1 + 3100),
        (rglWidget_base **)(a1 + 3108),
        (const rglString *)v22,
        (const rglString *)v21,
        *(_DWORD *)(a1 + 20),
        *(_DWORD *)(a1 + 3168));
      rglString::~rglString((rglString *)v21);
      rglString::~rglString((rglString *)v22);
    }
  }
  return _stack_chk_guard;
}
