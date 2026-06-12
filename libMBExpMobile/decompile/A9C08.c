/*
 * func-name: _ZN17Fading_out_entity18_rgl_construct_objEv
 * func-address: 0xa9c08
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Fading_out_entity::_rgl_construct_obj(int this)
{
  *(_QWORD *)(this + 32) = *(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(this + 24)];
  *(_BYTE *)(this + 45) = 1;
  *(_BYTE *)(this + 44) = 1;
  return this;
}
