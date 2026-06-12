/*
 * func-name: _ZN15Network_manager25get_request_to_join_eventER9MPL_eventRKiRKxRK9rglStringS8_S3_S3_PKyS3_S3_
 * func-address: 0x151880
 * export-type: decompile
 * callers: 0x143870
 * callees: 0x512bc, 0xb4f7c, 0xf4208, 0x1410c0, 0x14922c, 0x149d9c, 0x151ae8, 0x352e0c
 */

int __fastcall Network_manager::get_request_to_join_event(
        Network_manager *this,
        MPL_event *a2,
        unsigned int *a3,
        const __int64 *a4,
        const rglString *a5,
        const rglString *a6,
        unsigned int *a7,
        int *a8,
        unsigned __int64 *a9,
        unsigned int *a10,
        unsigned int *a11)
{
  int v14; // [sp+8h] [bp-680h] BYREF
  int v15; // [sp+Ch] [bp-67Ch] BYREF
  unsigned int v16; // [sp+10h] [bp-678h] BYREF
  int v17; // [sp+14h] [bp-674h] BYREF
  unsigned __int64 v18; // [sp+18h] [bp-670h] BYREF
  int v19; // [sp+20h] [bp-668h] BYREF
  int v20; // [sp+24h] [bp-664h] BYREF
  unsigned int v21; // [sp+28h] [bp-660h] BYREF
  int v22; // [sp+2Ch] [bp-65Ch] BYREF
  int v23; // [sp+30h] [bp-658h] BYREF
  unsigned int v24; // [sp+34h] [bp-654h] BYREF
  int v25; // [sp+38h] [bp-650h] BYREF
  int v26; // [sp+3Ch] [bp-64Ch] BYREF
  int v27; // [sp+40h] [bp-648h] BYREF
  unsigned int v28; // [sp+44h] [bp-644h] BYREF
  int v29; // [sp+48h] [bp-640h] BYREF
  int v30; // [sp+4Ch] [bp-63Ch] BYREF
  int v31; // [sp+50h] [bp-638h] BYREF
  unsigned int v32; // [sp+54h] [bp-634h] BYREF
  const void *v33[2]; // [sp+58h] [bp-630h] BYREF
  int v34; // [sp+60h] [bp-628h] BYREF
  void *v35; // [sp+63Ch] [bp-4Ch]
  int *v36; // [sp+640h] [bp-48h]
  int v37; // [sp+644h] [bp-44h]
  int v38; // [sp+648h] [bp-40h]
  int v39; // [sp+650h] [bp-38h]
  int v40; // [sp+654h] [bp-34h]

  *((_WORD *)a2 + 4) = 17;
  v33[0] = 0;
  v33[1] = elf_hash_bucket + 11748;
  v35 = 0;
  v36 = &v34;
  v38 = 0;
  v37 = 0;
  v39 = 0;
  v40 = 0;
  v32 = *a3;
  v31 = 32;
  v30 = 0;
  Network_buffer::append_uint((Network_buffer *)v33, &v32, &v31, &v30);
  v29 = 64;
  Network_buffer::append_int64((Network_buffer *)v33, a4, &v29);
  Network_buffer::append_string(v33, a5, &dword_3A6394);
  Network_buffer::append_string(v33, a6, &dword_3A6394);
  v28 = *a7;
  v27 = 1;
  v26 = 0;
  Network_buffer::append_uint((Network_buffer *)v33, &v28, &v27, &v26);
  Network_buffer::append_int((Network_buffer *)v33, a8, &dword_3A6398, &dword_3A639C);
  v25 = 64;
  Network_buffer::append_uint64((Network_buffer *)v33, a9, &v25);
  v25 = 64;
  Network_buffer::append_uint64((Network_buffer *)v33, a9 + 1, &v25);
  v25 = 64;
  Network_buffer::append_uint64((Network_buffer *)v33, a9 + 2, &v25);
  v25 = 64;
  Network_buffer::append_uint64((Network_buffer *)v33, a9 + 3, &v25);
  v24 = *a10;
  v23 = 2;
  v22 = 0;
  Network_buffer::append_uint((Network_buffer *)v33, &v24, &v23, &v22);
  v21 = *a11;
  v20 = 1;
  v19 = 0;
  Network_buffer::append_uint((Network_buffer *)v33, &v21, &v20, &v19);
  v18 = 0;
  v17 = 64;
  Network_buffer::append_uint64((Network_buffer *)v33, &v18, &v17);
  v15 = 11;
  v16 = 0;
  v14 = 0;
  Network_buffer::append_uint((Network_buffer *)v33, &v16, &v15, &v14);
  MPL_event::append_buffer(a2, (const Network_buffer *)v33);
  if ( v35 )
  {
    operator delete(v35);
    v35 = 0;
  }
  return _stack_chk_guard;
}
