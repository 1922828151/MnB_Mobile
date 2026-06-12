/*
 * func-name: _ZN19rglContainer_widget9clear_allEv
 * func-address: 0x1355bc
 * export-type: decompile
 * callers: 0x1336b0, 0x133704, 0x1b5884, 0x1b5930
 * callees: none
 */

_DWORD *__fastcall rglContainer_widget::clear_all(_DWORD *this)
{
  _DWORD *v1; // r4
  _DWORD **v2; // r5
  _DWORD **v3; // r1

  v1 = this;
  v2 = (_DWORD **)this[215];
  v3 = (_DWORD **)this[216];
  if ( v2 != v3 )
  {
    do
    {
      this = *v2;
      if ( *v2 )
      {
        this = (_DWORD *)(*(int (__fastcall **)(_DWORD *))(*this + 4))(this);
        v3 = (_DWORD **)v1[216];
      }
      ++v2;
    }
    while ( v2 != v3 );
    v2 = (_DWORD **)v1[215];
  }
  v1[216] = v2;
  return this;
}
