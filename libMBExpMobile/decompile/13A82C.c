/*
 * func-name: _ZN16rglSimple_button12handle_eventE15rglWindow_event
 * func-address: 0x13a82c
 * export-type: decompile
 * callers: none
 * callees: 0x2147d4, 0x21637c
 */

int __fastcall rglSimple_button::handle_event(int a1, int a2)
{
  int v4; // r0
  int v5; // r6
  bool v6; // zf

  v4 = *(_DWORD *)(a1 + 724);
  if ( (v4 & 1) != 0 )
  {
    v5 = 0;
    if ( (a2 & 0x10) != 0 )
    {
      if ( (v4 & 2) == 0 || (v5 = 1, !*(_DWORD *)(a1 + 688)) )
      {
        rglWindow_manager::play_click_sound((rglWindow_manager *)rgl_window_manager);
        *(_BYTE *)(a1 + 720) ^= 1u;
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 0x10000);
        *(_DWORD *)(a1 + 688) = *(_DWORD *)(a1 + 688) == 0;
LABEL_6:
        v5 = 1;
      }
    }
  }
  else
  {
    if ( (a2 & 4) != 0 )
    {
      v5 = 0;
      *(_BYTE *)(a1 + 720) = 0;
      return rglWidget_base::handle_event(a1, a2) | v5;
    }
    if ( (a2 & 0x10) != 0 )
    {
      rglWindow_manager::play_click_sound((rglWindow_manager *)rgl_window_manager);
      v5 = 1;
      *(_BYTE *)(a1 + 720) = 1;
      return rglWidget_base::handle_event(a1, a2) | v5;
    }
    v6 = (a2 & 8) == 0;
    v5 = 0;
    if ( (a2 & 8) != 0 )
      v6 = *(_BYTE *)(a1 + 720) == 0;
    if ( !v6 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 0x10000);
      *(_BYTE *)(a1 + 720) = 0;
      goto LABEL_6;
    }
  }
  return rglWidget_base::handle_event(a1, a2) | v5;
}
