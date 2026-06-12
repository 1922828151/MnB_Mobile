/*
 * func-name: _ZN19rglContainer_widget12clear_eventsEv
 * func-address: 0x133de0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall rglContainer_widget::clear_events(rglContainer_widget *this)
{
  int *i; // r5
  int v3; // t1
  int *result; // r0

  for ( i = (int *)*((_DWORD *)this + 215); ; ++i )
  {
    result = (int *)*((_DWORD *)this + 216);
    if ( i == result )
      break;
    v3 = *i;
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 88))(v3);
  }
  return result;
}
