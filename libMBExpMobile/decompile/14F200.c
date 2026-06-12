/*
 * func-name: _ZN15Network_manager25get_setup_animation_eventER9MPL_eventRKiRK15rglMatrix_frameRKfS3_S8_
 * func-address: 0x14f200
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0xb4f7c, 0xb5df8, 0xf4208, 0xf43e4, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_setup_animation_event(
        int a1,
        MPL_event *a2,
        int *a3,
        int a4,
        float *a5,
        _DWORD *a6,
        const float *a7)
{
  int v10; // [sp+18h] [bp-20h] BYREF
  int v11; // [sp+1Ch] [bp-1Ch] BYREF
  int v12; // [sp+20h] [bp-18h] BYREF
  unsigned int v13; // [sp+24h] [bp-14h] BYREF
  int v14; // [sp+28h] [bp-10h] BYREF
  int v15; // [sp+2Ch] [bp-Ch] BYREF
  unsigned int v16; // [sp+30h] [bp-8h] BYREF
  int v17; // [sp+34h] [bp-4h] BYREF
  _DWORD v18[2]; // [sp+38h] [bp+0h] BYREF
  char v19; // [sp+40h] [bp+8h] BYREF
  void *v20; // [sp+61Ch] [bp+5E4h]
  char *v21; // [sp+620h] [bp+5E8h]
  int v22; // [sp+624h] [bp+5ECh]
  int v23; // [sp+628h] [bp+5F0h]
  int v24; // [sp+630h] [bp+5F8h]
  int v25; // [sp+634h] [bp+5FCh]

  *((_WORD *)a2 + 4) = 43;
  v18[0] = 0;
  v18[1] = 12000;
  v20 = 0;
  v21 = &v19;
  v23 = 0;
  v22 = 0;
  v24 = 0;
  v25 = 0;
  Network_buffer::append_int((Network_buffer *)v18, a3, &dword_3A63E4, &dword_3A63E8);
  Network_buffer::append_matrix_frame(
    (int)v18,
    a4,
    &dword_3A6488,
    &flt_3A648C,
    &flt_3A6490,
    &dword_3A647C,
    &flt_3A6480,
    &flt_3A6484);
  v17 = 17;
  Network_buffer::append_float((Network_buffer *)v18, a5, &v17, &flt_3A64A8, &flt_3A64AC);
  if ( *a6 )
  {
    v13 = 1;
    v12 = 1;
    v11 = 0;
    Network_buffer::append_uint((Network_buffer *)v18, &v13, &v12, &v11);
    v10 = 20;
    Network_buffer::append_float((Network_buffer *)v18, a7, &v10, &flt_3A64B0, &flt_3A64B4);
  }
  else
  {
    v15 = 1;
    v16 = 0;
    v14 = 0;
    Network_buffer::append_uint((Network_buffer *)v18, &v16, &v15, &v14);
  }
  MPL_event::append_buffer(a2, (const Network_buffer *)v18);
  if ( v20 )
  {
    operator delete(v20);
    v20 = 0;
  }
  return _stack_chk_guard;
}
