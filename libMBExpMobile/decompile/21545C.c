/*
 * func-name: _ZN14rglWidget_base14focus_obtainedEv
 * func-address: 0x21545c
 * export-type: decompile
 * callers: none
 * callees: none
 */

rglWidget_base *__fastcall rglWidget_base::focus_obtained(rglWidget_base *this)
{
  rglWidget_base *result; // r0
  bool v3; // zf

  result = (rglWidget_base *)dword_3E6194;
  v3 = dword_3E6194 == 0;
  if ( dword_3E6194 )
    v3 = dword_3E6194 == (_DWORD)this;
  if ( !v3 )
  {
    (*(void (**)(void))(*(_DWORD *)dword_3E6194 + 180))();
    result = (rglWidget_base *)dword_3E6194;
  }
  if ( result != this )
  {
    result = (rglWidget_base *)rgl_window_manager;
    dword_3E6194 = (int)this;
  }
  return result;
}
