/*
 * func-name: _ZN14rglWidget_base11check_eventE15rglWindow_event
 * func-address: 0x133dd0
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall rglWidget_base::check_event(int a1, int a2)
{
  return (*(_DWORD *)(a1 + 216) & a2) != 0;
}
