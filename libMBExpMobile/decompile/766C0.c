/*
 * func-name: _ZN5Agent9drop_itemERKiS1_
 * func-address: 0x766c0
 * export-type: decompile
 * callers: 0xeeba0, 0x229d28
 * callees: 0x512bc, 0x513d0, 0x76314, 0x76ab8, 0x76c44, 0x76c70, 0x20ddf0, 0x20df1c, 0x20dff4, 0x21ada0
 */

int __fastcall Agent::drop_item(Agent *this, int *a2, const int *a3)
{
  char *v5; // r11
  int *v6; // r7
  rglString *text; // r0
  const char *v8; // r0
  int v9; // r0
  unsigned int v10; // r7
  int v11; // r2
  int v12; // r5
  float v13; // r0
  float v14; // s0
  int v15; // r0
  bool v16; // zf
  int i; // r3
  int v18; // r5
  int v19; // r0
  int v20; // r1
  float v23; // [sp+Ch] [bp-46Ch] BYREF
  int v24; // [sp+10h] [bp-468h] BYREF
  float v25; // [sp+14h] [bp-464h] BYREF
  _BYTE v26[144]; // [sp+18h] [bp-460h] BYREF
  _BYTE v27[88]; // [sp+A8h] [bp-3D0h] BYREF
  bool v28; // [sp+13Fh] [bp-339h] BYREF
  int v29; // [sp+140h] [bp-338h] BYREF
  char v30[512]; // [sp+144h] [bp-334h] BYREF
  char v31[256]; // [sp+344h] [bp-134h] BYREF

  v5 = (char *)this + 8 * *a2;
  v6 = (int *)(v5 + 1124);
  if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
  {
    Item::get_name((Item *)(v5 + 1124), v31);
    rglString::rglString((rglString *)v27, "ui_dropping");
    text = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v27);
    v8 = (const char *)rglString::char_p(text);
    rgl_snprintf(v30, 0x200u, v8, v31);
    rglString::~rglString((rglString *)v27);
    rglString::rglString((rglString *)v26, v30);
    v29 = -1;
    v28 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)&rgl_window_manager, (const rglString *)v26, &v29, &v28);
    rglString::~rglString((rglString *)v26);
  }
  v9 = *v6;
  v10 = *(unsigned __int8 *)(item_kinds + 3120 * *v6 + 3016);
  if ( v10 == 7 )
  {
    if ( (*((_WORD *)v5 + 564) & 0xFFFE) != 0 )
    {
      v25 = 0.0;
      Agent::drop_item_aux(this, a2, &v25);
      return _stack_chk_guard;
    }
LABEL_9:
    v11 = 0;
    if ( v9 >= 0 )
    {
      v12 = *(_DWORD *)(item_kinds + 3120 * v9 + 3084);
      if ( v12 )
      {
        if ( (*((_DWORD *)v5 + 282) & 0xFF000000) == 0x2A000000 )
        {
          v13 = floorf((float)v12 * 0.13);
          v14 = (float)((float)v12 * 0.13) - v13;
          v15 = (int)v13;
          if ( v14 > 0.5 )
            ++v15;
          if ( v15 < 1 )
            v15 = 1;
          v11 = v15 + v12;
        }
        else
        {
          v11 = *(_DWORD *)(item_kinds + 3120 * v9 + 3084);
        }
      }
    }
    if ( v11 - (unsigned __int8)v5[1128] < 1 )
      return _stack_chk_guard;
    goto LABEL_19;
  }
  if ( v10 - 2 >= 3
    && (v10 > 0x11
     || ((unsigned int)"orI22image_inside_font_dataSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_" & (1 << v10)) == 0) )
  {
    goto LABEL_9;
  }
LABEL_19:
  v25 = 0.0;
  Agent::drop_item_aux(this, a2, &v25);
  if ( v10 <= 0x11 )
  {
    v16 = ((unsigned int)"orI22image_inside_font_dataSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_" & (1 << v10)) == 0;
    if ( ((unsigned int)"orI22image_inside_font_dataSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_" & (1 << v10)) != 0 )
      v16 = *a3 == v10;
    if ( !v16 )
    {
      for ( i = 0; i < 4; ++i )
      {
        if ( *a2 != i )
        {
          v18 = *((_DWORD *)this + 2 * i + 281);
          if ( v18 >= 0 && v10 == *(unsigned __int8 *)(item_kinds + 3120 * v18 + 3016) )
            return _stack_chk_guard;
        }
      }
      v19 = 0;
      v24 = 0;
      do
      {
        v20 = *((_DWORD *)this + 2 * v19 + 281);
        if ( v20 >= 0 )
        {
          if ( v10 - 16 >= 2 )
          {
            if ( v10 == 9 )
            {
              if ( *(_BYTE *)(item_kinds + 3120 * v20 + 3016) != 6 )
                goto LABEL_39;
            }
            else if ( v10 != 8 || *(_BYTE *)(item_kinds + 3120 * v20 + 3016) != 5 )
            {
              goto LABEL_39;
            }
LABEL_38:
            v23 = 1.0;
            Agent::drop_item_aux(this, &v24, &v23);
            v19 = v24;
            goto LABEL_39;
          }
          if ( *(_BYTE *)(item_kinds + 3120 * v20 + 3016) == 0x12 )
            goto LABEL_38;
        }
LABEL_39:
        v24 = ++v19;
      }
      while ( v19 < 4 );
    }
  }
  return _stack_chk_guard;
}
