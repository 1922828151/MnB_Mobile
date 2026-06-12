/*
 * func-name: _ZN15Network_manager33get_missile_stick_on_static_eventER9MPL_eventRKiRK15rglMatrix_frame
 * func-address: 0x14ea94
 * export-type: decompile
 * callers: 0xd15e4
 * callees: 0x512bc, 0xf4208, 0xf43e4, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_missile_stick_on_static_event(int a1, MPL_event *a2, int *a3, float *a4)
{
  _DWORD v7[2]; // [sp+18h] [bp-C28h] BYREF
  int v8; // [sp+20h] [bp-C20h] BYREF
  void *v9; // [sp+5FCh] [bp-644h]
  int *v10; // [sp+600h] [bp-640h]
  int v11; // [sp+604h] [bp-63Ch]
  int v12; // [sp+608h] [bp-638h]
  int v13; // [sp+610h] [bp-630h]
  int v14; // [sp+614h] [bp-62Ch]
  _DWORD v15[2]; // [sp+618h] [bp-628h] BYREF
  int v16; // [sp+620h] [bp-620h] BYREF
  void *v17; // [sp+BFCh] [bp-44h]
  int *v18; // [sp+C00h] [bp-40h]
  int v19; // [sp+C04h] [bp-3Ch]
  int v20; // [sp+C08h] [bp-38h]
  int v21; // [sp+C10h] [bp-30h]
  int v22; // [sp+C14h] [bp-2Ch]

  if ( a4[12] <= -50.0 || a4[13] <= -50.0 || a4[14] <= -50.0 )
  {
    *((_WORD *)a2 + 4) = 12;
    v15[0] = 0;
    v15[1] = 12000;
    v17 = 0;
    v18 = &v16;
    v20 = 0;
    v19 = 0;
    v21 = 0;
    v22 = 0;
    Network_buffer::append_int((Network_buffer *)v15, a3, &dword_3A646C, &dword_3A6470);
    MPL_event::append_buffer(a2, (const Network_buffer *)v15);
    if ( v17 )
    {
      operator delete(v17);
      v17 = 0;
    }
  }
  else
  {
    *((_WORD *)a2 + 4) = 8;
    v7[0] = 0;
    v7[1] = 12000;
    v9 = 0;
    v10 = &v8;
    v12 = 0;
    v11 = 0;
    v13 = 0;
    v14 = 0;
    Network_buffer::append_int((Network_buffer *)v7, a3, &dword_3A646C, &dword_3A6470);
    Network_buffer::append_matrix_frame(
      (int)v7,
      (int)a4,
      &dword_3A6488,
      &flt_3A648C,
      &flt_3A6490,
      &dword_3A647C,
      &flt_3A6480,
      &flt_3A6484);
    MPL_event::append_buffer(a2, (const Network_buffer *)v7);
    if ( v9 )
    {
      operator delete(v9);
      v9 = 0;
    }
  }
  return _stack_chk_guard;
}
