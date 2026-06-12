/*
 * func-name: _ZN15Network_manager32get_missile_stick_on_agent_eventER9MPL_eventRKiS3_S3_RK15rglMatrix_frame
 * func-address: 0x14e510
 * export-type: decompile
 * callers: 0xd15e4
 * callees: 0x512bc, 0xf4208, 0xf43e4, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_missile_stick_on_agent_event(
        int a1,
        MPL_event *a2,
        int *a3,
        int *a4,
        int *a5,
        float *a6)
{
  _DWORD v9[2]; // [sp+18h] [bp-C30h] BYREF
  int v10; // [sp+20h] [bp-C28h] BYREF
  void *v11; // [sp+5FCh] [bp-64Ch]
  int *v12; // [sp+600h] [bp-648h]
  int v13; // [sp+604h] [bp-644h]
  int v14; // [sp+608h] [bp-640h]
  int v15; // [sp+610h] [bp-638h]
  int v16; // [sp+614h] [bp-634h]
  _DWORD v17[2]; // [sp+618h] [bp-630h] BYREF
  int v18; // [sp+620h] [bp-628h] BYREF
  void *v19; // [sp+BFCh] [bp-4Ch]
  int *v20; // [sp+C00h] [bp-48h]
  int v21; // [sp+C04h] [bp-44h]
  int v22; // [sp+C08h] [bp-40h]
  int v23; // [sp+C10h] [bp-38h]
  int v24; // [sp+C14h] [bp-34h]

  if ( fabsf(a6[12]) >= 10.0 || fabsf(a6[13]) >= 10.0 || fabsf(a6[14]) >= 10.0 )
  {
    *((_WORD *)a2 + 4) = 12;
    v17[0] = 0;
    v17[1] = 12000;
    v19 = 0;
    v20 = &v18;
    v22 = 0;
    v21 = 0;
    v23 = 0;
    v24 = 0;
    Network_buffer::append_int((Network_buffer *)v17, a3, &dword_3A646C, &dword_3A6470);
    MPL_event::append_buffer(a2, (const Network_buffer *)v17);
    if ( v19 )
    {
      operator delete(v19);
      v19 = 0;
    }
  }
  else
  {
    *((_WORD *)a2 + 4) = 9;
    v9[0] = 0;
    v9[1] = 12000;
    v11 = 0;
    v12 = &v10;
    v14 = 0;
    v13 = 0;
    v15 = 0;
    v16 = 0;
    Network_buffer::append_int((Network_buffer *)v9, a3, &dword_3A646C, &dword_3A6470);
    Network_buffer::append_int((Network_buffer *)v9, a4, &dword_3A63B4, &dword_3A63B8);
    Network_buffer::append_int((Network_buffer *)v9, a5, &dword_3A6474, &dword_3A6478);
    Network_buffer::append_matrix_frame(
      (int)v9,
      (int)a6,
      &dword_3A6428,
      &flt_3A642C,
      &flt_3A6430,
      &dword_3A647C,
      &flt_3A6480,
      &flt_3A6484);
    MPL_event::append_buffer(a2, (const Network_buffer *)v9);
    if ( v11 )
    {
      operator delete(v11);
      v11 = 0;
    }
  }
  return _stack_chk_guard;
}
