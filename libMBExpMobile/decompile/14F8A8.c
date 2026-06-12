/*
 * func-name: _ZN15Network_manager36get_setup_continuous_animation_eventER9MPL_eventRKiRK15rglMatrix_frameS6_RKfS3_S8_
 * func-address: 0x14f8a8
 * export-type: decompile
 * callers: 0x2276a0
 * callees: 0x512bc, 0xb4f7c, 0xb5df8, 0xf4208, 0xf43e4, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_setup_continuous_animation_event(
        int a1,
        MPL_event *a2,
        int *a3,
        int a4,
        int a5,
        float *a6,
        _DWORD *a7,
        const float *a8)
{
  int v11; // [sp+20h] [bp-650h] BYREF
  int v12; // [sp+24h] [bp-64Ch] BYREF
  unsigned int v13; // [sp+28h] [bp-648h] BYREF
  int v14; // [sp+2Ch] [bp-644h] BYREF
  int v15; // [sp+30h] [bp-640h] BYREF
  int v16; // [sp+34h] [bp-63Ch] BYREF
  unsigned int v17; // [sp+38h] [bp-638h] BYREF
  int v18; // [sp+3Ch] [bp-634h] BYREF
  _DWORD v19[2]; // [sp+40h] [bp-630h] BYREF
  int v20; // [sp+48h] [bp-628h] BYREF
  void *v21; // [sp+624h] [bp-4Ch]
  int *v22; // [sp+628h] [bp-48h]
  int v23; // [sp+62Ch] [bp-44h]
  int v24; // [sp+630h] [bp-40h]
  int v25; // [sp+638h] [bp-38h]
  int v26; // [sp+63Ch] [bp-34h]

  *((_WORD *)a2 + 4) = 44;
  v19[0] = 0;
  v19[1] = 12000;
  v21 = 0;
  v22 = &v20;
  v24 = 0;
  v23 = 0;
  v25 = 0;
  v26 = 0;
  Network_buffer::append_int((Network_buffer *)v19, a3, &dword_3A63E4, &dword_3A63E8);
  Network_buffer::append_matrix_frame(
    (int)v19,
    a4,
    &dword_3A6488,
    &flt_3A648C,
    &flt_3A6490,
    &dword_3A647C,
    &flt_3A6480,
    &flt_3A6484);
  Network_buffer::append_matrix_frame(
    (int)v19,
    a5,
    &dword_3A6488,
    &flt_3A648C,
    &flt_3A6490,
    &dword_3A647C,
    &flt_3A6480,
    &flt_3A6484);
  v18 = 17;
  Network_buffer::append_float((Network_buffer *)v19, a6, &v18, &flt_3A64A8, &flt_3A64AC);
  if ( *a7 )
  {
    v17 = 1;
    v16 = 1;
    v15 = 0;
    Network_buffer::append_uint((Network_buffer *)v19, &v17, &v16, &v15);
    v14 = 20;
    Network_buffer::append_float((Network_buffer *)v19, a8, &v14, &flt_3A64B0, &flt_3A64B4);
  }
  else
  {
    v12 = 1;
    v13 = 0;
    v11 = 0;
    Network_buffer::append_uint((Network_buffer *)v19, &v13, &v12, &v11);
  }
  MPL_event::append_buffer(a2, (const Network_buffer *)v19);
  if ( v21 )
  {
    operator delete(v21);
    v21 = 0;
  }
  return _stack_chk_guard;
}
