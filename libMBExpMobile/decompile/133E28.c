/*
 * func-name: _ZN14rglWidget_base9add_eventE15rglWindow_event
 * func-address: 0x133e28
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::add_event(int result, int a2)
{
  *(_DWORD *)(result + 216) |= a2;
  *(_DWORD *)(result + 220) |= a2;
  return result;
}
