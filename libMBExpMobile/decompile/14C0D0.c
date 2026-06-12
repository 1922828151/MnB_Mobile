/*
 * func-name: _ZN15Network_manager27get_make_module_sound_eventER9MPL_eventRKiS3_S3_RK7rglVec3RKfS3_
 * func-address: 0x14c0d0
 * export-type: decompile
 * callers: 0x6d554
 * callees: 0x512bc, 0xb5a1c, 0xb5df8, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_make_module_sound_event(
        int a1,
        int a2,
        int *a3,
        int *a4,
        int *a5,
        int a6,
        float *a7,
        _DWORD *a8)
{
  _DWORD v12[2]; // [sp+10h] [bp-630h] BYREF
  int v13; // [sp+18h] [bp-628h] BYREF
  void *v14; // [sp+5F4h] [bp-4Ch]
  int *v15; // [sp+5F8h] [bp-48h]
  int v16; // [sp+5FCh] [bp-44h]
  int v17; // [sp+600h] [bp-40h]
  int v18; // [sp+608h] [bp-38h]
  int v19; // [sp+60Ch] [bp-34h]

  *(_WORD *)(a2 + 8) = 52;
  *(_DWORD *)(a2 + 540) = *a8;
  v12[0] = 0;
  v12[1] = 12000;
  v14 = 0;
  v15 = &v13;
  v17 = 0;
  v16 = 0;
  v18 = 0;
  v19 = 0;
  Network_buffer::append_int((Network_buffer *)v12, a3, &dword_3A63B4, &dword_3A63B8);
  Network_buffer::append_int((Network_buffer *)v12, a4, (int *)(a1 + 72), &dword_3A63EC);
  Network_buffer::append_int((Network_buffer *)v12, a5, &dword_3A63F0, &dword_3A63F4);
  Network_buffer::append_vec3((int)v12, a6, &dword_3A63F8, &flt_3A63FC, &flt_3A6400);
  Network_buffer::append_float((Network_buffer *)v12, a7, &dword_3A6404, &flt_3A6408, &flt_3A640C);
  MPL_event::append_buffer((MPL_event *)a2, (const Network_buffer *)v12);
  if ( v14 )
  {
    operator delete(v14);
    v14 = 0;
  }
  return _stack_chk_guard;
}
