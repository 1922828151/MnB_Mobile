/*
 * func-name: _ZN14rglWidget_base9get_eventE15rglWindow_event
 * func-address: 0x133e10
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::get_event(int a1, int a2)
{
  int v2; // r2
  int result; // r0

  v2 = *(_DWORD *)(a1 + 216);
  *(_DWORD *)(a1 + 216) = v2 & ~a2;
  result = v2 & a2;
  if ( (v2 & a2) != 0 )
    return 1;
  return result;
}
