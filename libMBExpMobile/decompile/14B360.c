/*
 * func-name: _ZN15Network_manager20get_agent_dead_eventER9MPL_eventRKiS3_S3_RKjRK7rglVec3S3_iS8_S3_S3_S3_S3_
 * func-address: 0x14b360
 * export-type: decompile
 * callers: 0xa2378
 * callees: 0x512bc, 0xb4f7c, 0xb5a1c, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_agent_dead_event(
        int a1,
        MPL_event *a2,
        int *a3,
        int *a4,
        unsigned int *a5,
        unsigned int *a6,
        int a7,
        int *a8,
        int a9,
        int a10,
        unsigned int *a11,
        int *a12,
        int *a13,
        int *a14)
{
  unsigned int v15; // r0
  int v18; // [sp+10h] [bp-650h] BYREF
  int v19; // [sp+14h] [bp-64Ch] BYREF
  int v20; // [sp+18h] [bp-648h] BYREF
  int v21; // [sp+1Ch] [bp-644h] BYREF
  unsigned int v22; // [sp+20h] [bp-640h] BYREF
  int v23; // [sp+24h] [bp-63Ch] BYREF
  int v24; // [sp+28h] [bp-638h] BYREF
  unsigned int v25; // [sp+2Ch] [bp-634h] BYREF
  _DWORD v26[2]; // [sp+30h] [bp-630h] BYREF
  int v27; // [sp+38h] [bp-628h] BYREF
  void *v28; // [sp+614h] [bp-4Ch]
  int *v29; // [sp+618h] [bp-48h]
  int v30; // [sp+61Ch] [bp-44h]
  int v31; // [sp+620h] [bp-40h]
  int v32; // [sp+628h] [bp-38h]
  int v33; // [sp+62Ch] [bp-34h]
  int v34[12]; // [sp+630h] [bp-30h] BYREF

  v34[0] = a9;
  *((_WORD *)a2 + 4) = 13;
  v26[0] = 0;
  v26[1] = 12000;
  v28 = 0;
  v29 = &v27;
  v31 = 0;
  v30 = 0;
  v32 = 0;
  v33 = 0;
  Network_buffer::append_int((Network_buffer *)v26, a3, &dword_3A63B4, &dword_3A63B8);
  Network_buffer::append_int((Network_buffer *)v26, a4, &dword_3A63B4, &dword_3A63B8);
  v25 = *a5;
  v24 = 5;
  v23 = 0;
  Network_buffer::append_uint((Network_buffer *)v26, &v25, &v24, &v23);
  Network_buffer::append_uint((Network_buffer *)v26, a6, &dword_3A63BC, &dword_3A63C0);
  v22 = *a11;
  v21 = 1;
  v20 = 0;
  Network_buffer::append_uint((Network_buffer *)v26, &v22, &v21, &v20);
  if ( *a11 )
  {
    Network_buffer::append_int((Network_buffer *)v26, a12, &dword_3A63C4, &dword_3A63C8);
    Network_buffer::append_int((Network_buffer *)v26, a13, &dword_3A63C4, &dword_3A63C8);
    Network_buffer::append_int((Network_buffer *)v26, a14, &dword_3A63C4, &dword_3A63C8);
  }
  v15 = *a6;
  if ( *a6 == 3 )
  {
    Network_buffer::append_int((Network_buffer *)v26, v34, &dword_3A63DC, &dword_3A63E0);
    v18 = 11;
    Network_buffer::append_vec3((int)v26, a10, &v18, &flt_3A63CC, &flt_3A63D0);
LABEL_7:
    Network_buffer::append_int((Network_buffer *)v26, a8, &dword_3A63D4, &dword_3A63D8);
    goto LABEL_10;
  }
  if ( v15 == 2 )
    goto LABEL_7;
  if ( v15 == 1 )
  {
    v19 = 11;
    Network_buffer::append_vec3((int)v26, a7, &v19, &flt_3A63CC, &flt_3A63D0);
  }
LABEL_10:
  MPL_event::append_buffer(a2, (const Network_buffer *)v26);
  if ( v28 )
  {
    operator delete(v28);
    v28 = 0;
  }
  return _stack_chk_guard;
}
