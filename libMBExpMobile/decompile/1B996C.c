/*
 * func-name: _ZN15rglCombo_button12handle_eventE15rglWindow_event
 * func-address: 0x1b996c
 * export-type: decompile
 * callers: none
 * callees: 0x1b9e44, 0x2147d4, 0x21637c
 */

int __fastcall rglCombo_button::handle_event(int a1, int a2)
{
  int v4; // r6
  int menu_popup; // r0

  v4 = 0;
  if ( a2 == 0x10000 )
  {
    *(_BYTE *)(a1 + 720) = 0;
  }
  else if ( a2 == 16 )
  {
    v4 = 1;
    if ( *(_DWORD *)(a1 + 736) != *(_DWORD *)(a1 + 732) )
    {
      v4 = 1;
      *(_BYTE *)(a1 + 720) = 1;
      rglWindow_manager::play_click_sound((rglWindow_manager *)rgl_window_manager);
      menu_popup = rglCombo_button::create_menu_popup((rglCombo_button *)a1);
      *(_DWORD *)(a1 + 728) = menu_popup;
      *(_DWORD *)(menu_popup + 684) = a1;
    }
  }
  return rglWidget_base::handle_event(a1, a2) | v4;
}
