/*
 * func-name: _ZN15Network_manager41get_missile_stick_on_mission_object_eventER9MPL_eventRKiS3_RK15rglMatrix_frame
 * func-address: 0x14eca8
 * export-type: decompile
 * callers: 0xd15e4
 * callees: 0x512bc, 0xf4208, 0xf43e4, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_missile_stick_on_mission_object_event(
        int a1,
        MPL_event *a2,
        int *a3,
        int *a4,
        float *a5)
{
  _DWORD v8[2]; // [sp+18h] [bp-C28h] BYREF
  int v9; // [sp+20h] [bp-C20h] BYREF
  void *v10; // [sp+5FCh] [bp-644h]
  int *v11; // [sp+600h] [bp-640h]
  int v12; // [sp+604h] [bp-63Ch]
  int v13; // [sp+608h] [bp-638h]
  int v14; // [sp+610h] [bp-630h]
  int v15; // [sp+614h] [bp-62Ch]
  _DWORD v16[2]; // [sp+618h] [bp-628h] BYREF
  int v17; // [sp+620h] [bp-620h] BYREF
  void *v18; // [sp+BFCh] [bp-44h]
  int *v19; // [sp+C00h] [bp-40h]
  int v20; // [sp+C04h] [bp-3Ch]
  int v21; // [sp+C08h] [bp-38h]
  int v22; // [sp+C10h] [bp-30h]
  int v23; // [sp+C14h] [bp-2Ch]

  if ( fabsf(a5[12]) >= 40.0 || fabsf(a5[13]) >= 40.0 || fabsf(a5[14]) >= 40.0 )
  {
    *((_WORD *)a2 + 4) = 12;
    v16[0] = 0;
    v16[1] = 12000;
    v18 = 0;
    v19 = &v17;
    v21 = 0;
    v20 = 0;
    v22 = 0;
    v23 = 0;
    Network_buffer::append_int((Network_buffer *)v16, a3, &dword_3A646C, &dword_3A6470);
    MPL_event::append_buffer(a2, (const Network_buffer *)v16);
    if ( v18 )
    {
      operator delete(v18);
      v18 = 0;
    }
  }
  else
  {
    *((_WORD *)a2 + 4) = 10;
    v8[0] = 0;
    v8[1] = 12000;
    v10 = 0;
    v11 = &v9;
    v13 = 0;
    v12 = 0;
    v14 = 0;
    v15 = 0;
    Network_buffer::append_int((Network_buffer *)v8, a3, &dword_3A646C, &dword_3A6470);
    Network_buffer::append_int((Network_buffer *)v8, a4, &dword_3A63E4, &dword_3A63E8);
    Network_buffer::append_matrix_frame(
      (int)v8,
      (int)a5,
      &dword_3A6494,
      &flt_3A6498,
      &flt_3A649C,
      &dword_3A647C,
      &flt_3A6480,
      &flt_3A6484);
    MPL_event::append_buffer(a2, (const Network_buffer *)v8);
    if ( v10 )
    {
      operator delete(v10);
      v10 = 0;
    }
  }
  return _stack_chk_guard;
}
