/*
 * func-name: _ZN15Network_manager29get_add_blow_knock_back_eventER9MPL_eventRK7rglVec3
 * func-address: 0x14c3c0
 * export-type: decompile
 * callers: 0x97dec
 * callees: 0x512bc, 0xb5a1c, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_add_blow_knock_back_event(int a1, int a2, int a3)
{
  _DWORD v5[2]; // [sp+8h] [bp-5E8h] BYREF
  int v6; // [sp+10h] [bp-5E0h] BYREF
  void *v7; // [sp+5ECh] [bp-4h]
  int *v8; // [sp+5F0h] [bp+0h]
  int v9; // [sp+5F4h] [bp+4h]
  int v10; // [sp+5F8h] [bp+8h]
  int v11; // [sp+600h] [bp+10h]
  int v12; // [sp+604h] [bp+14h]

  *(_WORD *)(a2 + 8) = 22;
  *(_DWORD *)(a2 + 540) = 1;
  v5[0] = 0;
  v5[1] = 12000;
  v7 = 0;
  v8 = &v6;
  v10 = 0;
  v9 = 0;
  v11 = 0;
  v12 = 0;
  Network_buffer::append_vec3((int)v5, a3, &dword_3A6410, &flt_3A6414, &flt_3A6418);
  MPL_event::append_buffer((MPL_event *)a2, (const Network_buffer *)v5);
  if ( v7 )
  {
    operator delete(v7);
    v7 = 0;
  }
  return _stack_chk_guard;
}
