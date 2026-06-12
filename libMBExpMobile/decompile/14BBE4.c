/*
 * func-name: _ZN15Network_manager20get_make_sound_eventER9MPL_eventRKiS3_RK7rglVec3RKfS3_
 * func-address: 0x14bbe4
 * export-type: decompile
 * callers: 0x6d554
 * callees: 0x512bc, 0xb5a1c, 0xb5df8, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_make_sound_event(
        int a1,
        int a2,
        int *a3,
        int *a4,
        int a5,
        const float *a6,
        _DWORD *a7)
{
  int v12; // [sp+Ch] [bp-63Ch] BYREF
  int v13; // [sp+10h] [bp-638h] BYREF
  int v14; // [sp+14h] [bp-634h] BYREF
  _DWORD v15[2]; // [sp+18h] [bp-630h] BYREF
  int v16; // [sp+20h] [bp-628h] BYREF
  void *v17; // [sp+5FCh] [bp-4Ch]
  int *v18; // [sp+600h] [bp-48h]
  int v19; // [sp+604h] [bp-44h]
  int v20; // [sp+608h] [bp-40h]
  int v21; // [sp+610h] [bp-38h]
  int v22; // [sp+614h] [bp-34h]

  *(_WORD *)(a2 + 8) = 20;
  *(_DWORD *)(a2 + 540) = *a7;
  v15[0] = 0;
  v15[1] = 12000;
  v17 = 0;
  v18 = &v16;
  v20 = 0;
  v19 = 0;
  v21 = 0;
  v22 = 0;
  if ( dword_451400 )
  {
    v14 = 0;
    v13 = 1;
    v12 = 0;
    Network_buffer::append_int((Network_buffer *)v15, &v14, &v13, &v12);
  }
  Network_buffer::append_int((Network_buffer *)v15, a3, (int *)(a1 + 72), &dword_3A63EC);
  Network_buffer::append_int((Network_buffer *)v15, a4, &dword_3A63F0, &dword_3A63F4);
  Network_buffer::append_vec3((int)v15, a5, &dword_3A63F8, &flt_3A63FC, &flt_3A6400);
  Network_buffer::append_float((Network_buffer *)v15, a6, &dword_3A6404, &flt_3A6408, &flt_3A640C);
  MPL_event::append_buffer((MPL_event *)a2, (const Network_buffer *)v15);
  if ( v17 )
  {
    operator delete(v17);
    v17 = 0;
  }
  return _stack_chk_guard;
}
