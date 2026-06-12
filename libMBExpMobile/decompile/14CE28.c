/*
 * func-name: _ZN15Network_manager43get_create_blood_stains_and_particles_eventER9MPL_eventRKiS3_RK7rglVec3S6_S6_RKfS3_
 * func-address: 0x14ce28
 * export-type: decompile
 * callers: 0xedf44
 * callees: 0x512bc, 0xb4f7c, 0xb5a1c, 0xb5df8, 0xf4208, 0x1410c0, 0x14d01c, 0x352e0c
 */

int __fastcall Network_manager::get_create_blood_stains_and_particles_event(
        int a1,
        int a2,
        int *a3,
        int *a4,
        int a5,
        int a6,
        int a7,
        float *a8,
        unsigned int *a9)
{
  int v12; // [sp+Ch] [bp-14h] BYREF
  int v13; // [sp+10h] [bp-10h] BYREF
  unsigned int v14; // [sp+14h] [bp-Ch] BYREF
  int v15; // [sp+18h] [bp-8h] BYREF
  int v16; // [sp+1Ch] [bp-4h] BYREF
  _DWORD v17[2]; // [sp+20h] [bp+0h] BYREF
  char v18; // [sp+28h] [bp+8h] BYREF
  void *v19; // [sp+604h] [bp+5E4h]
  char *v20; // [sp+608h] [bp+5E8h]
  int v21; // [sp+60Ch] [bp+5ECh]
  int v22; // [sp+610h] [bp+5F0h]
  int v23; // [sp+618h] [bp+5F8h]
  int v24; // [sp+61Ch] [bp+5FCh]

  *(_WORD *)(a2 + 8) = 28;
  *(_DWORD *)(a2 + 540) = 4;
  v17[0] = 0;
  v17[1] = 12000;
  v19 = 0;
  v20 = &v18;
  v22 = 0;
  v21 = 0;
  v23 = 0;
  v24 = 0;
  Network_buffer::append_int((Network_buffer *)v17, a3, &dword_3A63B4, &dword_3A63B8);
  Network_buffer::append_int((Network_buffer *)v17, a4, &dword_3A63B4, &dword_3A63B8);
  Network_buffer::append_vec3((int)v17, a5, &dword_3A6428, &flt_3A642C, &flt_3A6430);
  Network_buffer::append_vec3((int)v17, a6, &dword_3A6428, &flt_3A642C, &flt_3A6430);
  v16 = 8;
  Network_buffer::append_vec3unit(v17, a7, &v16, &unk_3A6434, &unk_3A6438);
  v15 = 12;
  Network_buffer::append_float((Network_buffer *)v17, a8, &v15, &flt_3A643C, &flt_3A6440);
  v14 = *a9;
  v13 = 2;
  v12 = 0;
  Network_buffer::append_uint((Network_buffer *)v17, &v14, &v13, &v12);
  MPL_event::append_buffer((MPL_event *)a2, (const Network_buffer *)v17);
  if ( v19 )
  {
    operator delete(v19);
    v19 = 0;
  }
  return _stack_chk_guard;
}
