/*
 * func-name: _ZN20rglScrollable_widget12update_childEP14rglWidget_base
 * func-address: 0x1bd17c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglScrollable_widget::update_child(rglScrollable_widget *this, rglWidget_base *a2)
{
  float v2; // s2
  float v3; // s0

  v2 = *((float *)this + 103) + *((float *)a2 + 105);
  v3 = *((float *)this + 104) + *((float *)a2 + 106);
  *((float *)a2 + 103) = v2;
  *((float *)a2 + 104) = v3;
  if ( *((rglWidget_base **)this + 466) == a2 )
  {
    *((float *)a2 + 103) = v2 - *((float *)this + 467);
    *((float *)a2 + 104) = v3 - *((float *)this + 468);
  }
  return (*(int (__fastcall **)(rglWidget_base *))(*(_DWORD *)a2 + 116))(a2);
}
