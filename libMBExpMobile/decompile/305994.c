/*
 * func-name: _ZN16Inventory_window23check_reclaim_violationER4Itemii
 * func-address: 0x305994
 * export-type: decompile
 * callers: 0x304890
 * callees: 0x512bc, 0x76c70, 0x20ddf0, 0x20df1c, 0x21ada0
 */

int __fastcall Inventory_window::check_reclaim_violation(Inventory_window *this, Item *a2, int a3, int a4)
{
  int result; // r0
  int v6; // r1
  char *v7; // r3
  int v8; // r7
  int v9; // r7
  int v10; // r6
  int v11; // r5
  int v12; // r5
  int v13; // r3
  _BYTE *v14; // r7
  _DWORD *v15; // r5
  char v16; // r3
  int v17; // lr
  int v18; // r7
  int v19; // r6
  int v20; // r6
  int v21; // r12
  _BYTE *v22; // r6
  _DWORD *v23; // r5
  int v24; // r5
  int v25; // r5
  int v26; // r5
  int v27; // r5
  int v28; // r7
  rglString *v29; // r4
  char *text; // r1
  bool *v31; // r3
  int *v32; // r2
  bool v33; // [sp+3h] [bp-155h] BYREF
  int v34; // [sp+4h] [bp-154h] BYREF
  _BYTE v35[147]; // [sp+8h] [bp-150h] BYREF
  char v36; // [sp+9Bh] [bp-BDh] BYREF
  int v37; // [sp+9Ch] [bp-BCh] BYREF
  _BYTE v38[148]; // [sp+A0h] [bp-B8h] BYREF

  result = 0;
  v6 = *(_DWORD *)a2;
  if ( v6 != -1 )
  {
    if ( a3 > 1 )
    {
      v7 = (char *)this + 40 * a3 + 4 * a4;
      v8 = 2820;
    }
    else
    {
      v7 = (char *)this + 384 * a3 + 4 * a4;
      v8 = 1272;
    }
    if ( (v7[v8] & 1) == 0 && *(_BYTE *)(item_kinds + 3120 * v6 + 3016) == 0xB )
    {
      if ( a3 == 1 )
      {
        v9 = *((_DWORD *)this + 5);
        if ( *(_DWORD *)(cur_game + 1760) != v9 || (v10 = 9, *((_DWORD *)this + 1)) )
        {
          v11 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v9;
          v10 = 90;
          if ( (*(_BYTE *)(v11 + 584) & 0x10) != 0 )
          {
            v12 = *(_WORD *)(v11 + 646) & 0xF;
            if ( v12 > dword_2782494 )
              v12 = dword_2782494;
            v10 = 96;
            if ( (unsigned int)v12 <= 0xA )
              v10 = dword_3B2DB0[v12];
          }
        }
        v13 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v9;
        v14 = (char *)this + 1656;
        v15 = (_DWORD *)(v13 + 720);
        v16 = 0;
        do
        {
          if ( *v15 == v6 && (*v14 & 1) != 0 )
            v16 = 1;
          v14 += 4;
          v15 += 2;
          --v10;
        }
        while ( v10 );
      }
      else
      {
        v17 = *(_DWORD *)(cur_game + 1756);
        if ( *(_DWORD *)(cur_game + 1760) != v17 || (v18 = 9, *((_DWORD *)this + 1)) )
        {
          v19 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v17;
          v18 = 90;
          if ( (*(_BYTE *)(v19 + 584) & 0x10) != 0 )
          {
            v20 = *(_WORD *)(v19 + 646) & 0xF;
            if ( v20 > dword_2782494 )
              v20 = dword_2782494;
            v18 = 96;
            if ( (unsigned int)v20 <= 0xA )
              v18 = dword_3B2DB0[v20];
          }
        }
        v21 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
        v22 = (char *)this + 1272;
        v23 = (_DWORD *)(v21 + 4040 * v17 + 720);
        v16 = 0;
        do
        {
          if ( *v23 == v6 && (*v22 & 1) != 0 )
            v16 = 1;
          v22 += 4;
          v23 += 2;
          --v18;
        }
        while ( v18 );
        v24 = v21 + 4040 * v17;
        if ( *(_DWORD *)(v24 + 3944) == v6 && (*((_BYTE *)this + 2900) & 1) != 0 )
          v16 = 1;
        if ( *(_DWORD *)(v24 + 3952) == v6 && (*((_BYTE *)this + 2904) & 1) != 0 )
          v16 = 1;
        v25 = v21 + 4040 * v17;
        if ( *(_DWORD *)(v25 + 3960) == v6 && (*((_BYTE *)this + 2908) & 1) != 0 )
          v16 = 1;
        if ( *(_DWORD *)(v25 + 3968) == v6 && (*((_BYTE *)this + 2912) & 1) != 0 )
          v16 = 1;
        v26 = v21 + 4040 * v17;
        if ( *(_DWORD *)(v26 + 3976) == v6 && (*((_BYTE *)this + 2916) & 1) != 0 )
          v16 = 1;
        if ( *(_DWORD *)(v26 + 3984) == v6 && (*((_BYTE *)this + 2920) & 1) != 0 )
          v16 = 1;
        v27 = v21 + 4040 * v17;
        if ( *(_DWORD *)(v27 + 3992) == v6 && (*((_BYTE *)this + 2924) & 1) != 0 )
          v16 = 1;
        if ( *(_DWORD *)(v27 + 4000) == v6 && (*((_BYTE *)this + 2928) & 1) != 0 )
          v16 = 1;
        v28 = v21 + 4040 * v17;
        if ( *(_DWORD *)(v28 + 4008) == v6 && (*((_BYTE *)this + 2932) & 1) != 0 )
          v16 = 1;
        if ( *(_DWORD *)(v28 + 4016) == v6 && (*((_BYTE *)this + 2936) & 1) != 0 )
          v16 = 1;
      }
      if ( (v16 & 1) != 0 )
      {
        if ( a3 == 1 )
        {
          v29 = (rglString *)v38;
          rglString::rglString((rglString *)v38, "ui_reclaim_your_sold_goods");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v38);
          v31 = (bool *)&v36;
          v37 = -1;
          v36 = 0;
          v32 = &v37;
        }
        else
        {
          v29 = (rglString *)v35;
          rglString::rglString((rglString *)v35, "ui_return_your_bought_goods");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v35);
          v31 = &v33;
          v34 = -1;
          v33 = 0;
          v32 = &v34;
        }
        rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)text, v32, v31);
        rglString::~rglString(v29);
        return 1;
      }
    }
  }
  return result;
}
