/*
 * func-name: _ZN24rglInventory_slot_widget12handle_eventE15rglWindow_event
 * func-address: 0x3077e8
 * export-type: decompile
 * callers: none
 * callees: 0x2147d4
 */

int __fastcall rglInventory_slot_widget::handle_event(int a1, int a2)
{
  int v4; // r6

  v4 = 0;
  if ( a2 == 16 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 0x10000);
    v4 = 1;
  }
  return rglWidget_base::handle_event(a1, a2) | v4;
}
