/*
 * func-name: _ZN7Missile18_rgl_construct_objEv
 * func-address: 0x102c50
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Missile::_rgl_construct_obj(int this)
{
  *(_BYTE *)(this + 24) = 0;
  *(_DWORD *)(this + 8220) = 0;
  *(_DWORD *)(this + 8276) = 0;
  *(_DWORD *)(this + 8264) = -1;
  *(_DWORD *)(this + 8256) = -1;
  *(_DWORD *)(this + 8292) = 0;
  return this;
}
