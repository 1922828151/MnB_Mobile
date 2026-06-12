/*
 * func-name: _ZN19rglContainer_widget15update_childrenEv
 * func-address: 0x133f20
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall rglContainer_widget::update_children(rglContainer_widget *this)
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
    (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)this + 112))(this, v3);
  }
  return result;
}
