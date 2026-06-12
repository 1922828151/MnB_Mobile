/*
 * func-name: _ZN24rglInventory_menu_widget12handle_eventE15rglWindow_event
 * func-address: 0x30794c
 * export-type: decompile
 * callers: none
 * callees: 0x2154c8
 */

int __fastcall rglInventory_menu_widget::handle_event(int a1, int a2)
{
  int v4; // r6

  v4 = 0;
  if ( a2 == 16 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 0x10000);
    v4 = 1;
  }
  return rglContainer_widget::handle_event(a1, a2) | v4;
}
