/*
 * func-name: _ZN8rglPopup12handle_eventE15rglWindow_event
 * func-address: 0x215884
 * export-type: decompile
 * callers: none
 * callees: 0x2154c8
 */

int __fastcall rglPopup::handle_event(int a1, int a2)
{
  char v2; // r4
  int v4; // r1
  int result; // r0
  bool v6; // zf

  v2 = a2;
  v4 = rglContainer_widget::handle_event(a1, a2);
  result = 1;
  if ( !v4 )
  {
    result = 0;
    v6 = *(_BYTE *)(a1 + 876) == 0;
    if ( *(_BYTE *)(a1 + 876) )
      v6 = (v2 & 0x10) == 0;
    if ( !v6 )
    {
      result = 1;
      byte_3EA911 = 1;
    }
  }
  return result;
}
