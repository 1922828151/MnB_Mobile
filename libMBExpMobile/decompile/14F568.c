/*
 * func-name: _ZN15Network_manager31get_particle_system_burst_eventER9MPL_eventRKiRK15rglMatrix_frameRKf
 * func-address: 0x14f568
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0xb5df8, 0xf4208, 0xf43e4, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_particle_system_burst_event(int a1, int a2, int *a3, int a4, float *a5)
{
  int v8; // [sp+1Ch] [bp-62Ch] BYREF
  _DWORD v9[2]; // [sp+20h] [bp-628h] BYREF
  int v10; // [sp+28h] [bp-620h] BYREF
  void *v11; // [sp+604h] [bp-44h]
  int *v12; // [sp+608h] [bp-40h]
  int v13; // [sp+60Ch] [bp-3Ch]
  int v14; // [sp+610h] [bp-38h]
  int v15; // [sp+618h] [bp-30h]
  int v16; // [sp+61Ch] [bp-2Ch]

  *(_WORD *)(a2 + 8) = 47;
  *(_DWORD *)(a2 + 536) = 1;
  *(_DWORD *)(a2 + 540) = 1;
  v9[0] = 0;
  v9[1] = 12000;
  v11 = 0;
  v12 = &v10;
  v14 = 0;
  v13 = 0;
  v15 = 0;
  v16 = 0;
  Network_buffer::append_int((Network_buffer *)v9, a3, &dword_3A63E4, &dword_3A63E8);
  Network_buffer::append_matrix_frame(
    (int)v9,
    a4,
    &dword_3A6488,
    &flt_3A648C,
    &flt_3A6490,
    &dword_3A647C,
    &flt_3A6480,
    &flt_3A6484);
  v8 = 17;
  Network_buffer::append_float((Network_buffer *)v9, a5, &v8, &flt_3A64B8, &flt_3A64BC);
  MPL_event::append_buffer((MPL_event *)a2, (const Network_buffer *)v9);
  if ( v11 )
  {
    operator delete(v11);
    v11 = 0;
  }
  return _stack_chk_guard;
}
