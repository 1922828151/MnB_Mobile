/*
 * func-name: _ZN15Network_manager30get_mob_hit_point_change_eventER9MPL_eventRKiS3_RK15rglMatrix_frameS3_S3_
 * func-address: 0x14f6f8
 * export-type: decompile
 * callers: 0xfa740
 * callees: 0x512bc, 0xf4208, 0xf43e4, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_mob_hit_point_change_event(
        int a1,
        MPL_event *a2,
        int *a3,
        int *a4,
        int a5,
        int *a6,
        int *a7)
{
  int v10; // [sp+18h] [bp-638h] BYREF
  int v11; // [sp+1Ch] [bp-634h] BYREF
  int v12; // [sp+20h] [bp-630h] BYREF
  int v13; // [sp+24h] [bp-62Ch] BYREF
  _DWORD v14[2]; // [sp+28h] [bp-628h] BYREF
  int v15; // [sp+30h] [bp-620h] BYREF
  void *v16; // [sp+60Ch] [bp-44h]
  int *v17; // [sp+610h] [bp-40h]
  int v18; // [sp+614h] [bp-3Ch]
  int v19; // [sp+618h] [bp-38h]
  int v20; // [sp+620h] [bp-30h]
  int v21; // [sp+624h] [bp-2Ch]

  *((_WORD *)a2 + 4) = 48;
  v14[0] = 0;
  v14[1] = 12000;
  v16 = 0;
  v17 = &v15;
  v19 = 0;
  v18 = 0;
  v20 = 0;
  v21 = 0;
  Network_buffer::append_int((Network_buffer *)v14, a3, &dword_3A63E4, &dword_3A63E8);
  Network_buffer::append_int((Network_buffer *)v14, a4, &dword_3A63B4, &dword_3A63B8);
  Network_buffer::append_matrix_frame(
    (int)v14,
    a5,
    &dword_3A6488,
    &flt_3A648C,
    &flt_3A6490,
    &dword_3A647C,
    &flt_3A6480,
    &flt_3A6484);
  v13 = 14;
  v12 = -1000;
  Network_buffer::append_int((Network_buffer *)v14, a6, &v13, &v12);
  v11 = 1;
  v10 = 0;
  Network_buffer::append_int((Network_buffer *)v14, a7, &v11, &v10);
  MPL_event::append_buffer(a2, (const Network_buffer *)v14);
  if ( v16 )
  {
    operator delete(v16);
    v16 = 0;
  }
  return _stack_chk_guard;
}
