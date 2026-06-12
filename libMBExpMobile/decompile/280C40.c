/*
 * func-name: _ZN12Notes_window8activateEv
 * func-address: 0x280c40
 * export-type: decompile
 * callers: none
 * callees: 0x1dcf10, 0x2816d0
 */

int __fastcall Notes_window::activate(Notes_window *this)
{
  rglKeys::set_controller_state((int)rgl_keys, 2);
  *((_DWORD *)this + 140) = -1;
  *((_DWORD *)this + 141) = -1;
  *((_DWORD *)this + 142) = -1082130432;
  *((_DWORD *)this + 131) = *((_DWORD *)this + 130);
  *((_DWORD *)this + 134) = *((_DWORD *)this + 133);
  return Notes_window::create_window(
           this,
           *(_DWORD *)(cur_game + 82788),
           *(unsigned __int32 *)((char *)&stru_14368.st_name + cur_game));
}
