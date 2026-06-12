/*
 * func-name: _ZN15Network_manager33get_request_to_join_granted_eventER9MPL_eventRKiS3_S3_RKjS3_S3_S3_S3_RK9rglStringS8_RKySA_
 * func-address: 0x14ffb4
 * export-type: decompile
 * callers: 0x2230f0
 * callees: 0x512bc, 0xb4f7c, 0xb5184, 0xf4208, 0x1410c0, 0x14922c, 0x149d9c, 0x352e0c
 */

int __fastcall Network_manager::get_request_to_join_granted_event(
        Network_manager *this,
        MPL_event *a2,
        int *a3,
        int *a4,
        const int *a5,
        unsigned int *a6,
        const int *a7,
        unsigned int *a8,
        unsigned int *a9,
        int *a10,
        const rglString *a11,
        const rglString *a12,
        unsigned __int64 *a13,
        unsigned __int64 *a14)
{
  int v19; // [sp+Ch] [bp-674h] BYREF
  int v20; // [sp+10h] [bp-670h] BYREF
  int v21; // [sp+14h] [bp-66Ch] BYREF
  int v22; // [sp+18h] [bp-668h] BYREF
  unsigned int v23; // [sp+1Ch] [bp-664h] BYREF
  unsigned int v24; // [sp+20h] [bp-660h] BYREF
  int v25; // [sp+24h] [bp-65Ch] BYREF
  int v26; // [sp+28h] [bp-658h] BYREF
  unsigned __int16 v27; // [sp+2Eh] [bp-652h] BYREF
  int v28; // [sp+30h] [bp-650h] BYREF
  int v29; // [sp+34h] [bp-64Ch] BYREF
  int v30; // [sp+38h] [bp-648h] BYREF
  int v31; // [sp+3Ch] [bp-644h] BYREF
  unsigned __int16 v32; // [sp+42h] [bp-63Eh] BYREF
  int v33; // [sp+44h] [bp-63Ch] BYREF
  int v34; // [sp+48h] [bp-638h] BYREF
  unsigned int v35; // [sp+4Ch] [bp-634h] BYREF
  const void *v36[2]; // [sp+50h] [bp-630h] BYREF
  int v37; // [sp+58h] [bp-628h] BYREF
  void *v38; // [sp+634h] [bp-4Ch]
  int *v39; // [sp+638h] [bp-48h]
  int v40; // [sp+63Ch] [bp-44h]
  int v41; // [sp+640h] [bp-40h]
  int v42; // [sp+648h] [bp-38h]
  int v43; // [sp+64Ch] [bp-34h]

  *((_WORD *)a2 + 4) = 63;
  v36[0] = 0;
  v36[1] = elf_hash_bucket + 11748;
  v38 = 0;
  v39 = &v37;
  v35 = 1;
  v34 = 1;
  v41 = 0;
  v40 = 0;
  v42 = 0;
  v43 = 0;
  v33 = 0;
  Network_buffer::append_uint((Network_buffer *)v36, &v35, &v34, &v33);
  Network_buffer::append_int((Network_buffer *)v36, a3, (int *)this + 12, &dword_3A6354);
  Network_buffer::append_int((Network_buffer *)v36, a4, &dword_3A64C4, &dword_3A64C8);
  v32 = *a5;
  v31 = 16;
  v30 = 0;
  Network_buffer::append_uint16((Network_buffer *)v36, &v32, &v31, &v30);
  v29 = 32;
  v28 = 0;
  Network_buffer::append_uint((Network_buffer *)v36, a6, &v29, &v28);
  v27 = *a7;
  v26 = 16;
  v25 = 0;
  Network_buffer::append_uint16((Network_buffer *)v36, &v27, &v26, &v25);
  v24 = *a8;
  Network_buffer::append_uint((Network_buffer *)v36, &v24, &dword_3D9758, &dword_3A6370);
  v23 = *a9;
  Network_buffer::append_uint((Network_buffer *)v36, &v23, &dword_3D9758, &dword_3A6370);
  v22 = 32;
  v21 = 0;
  Network_buffer::append_int((Network_buffer *)v36, a10, &v22, &v21);
  v20 = 64;
  Network_buffer::append_uint64((Network_buffer *)v36, a13, &v20);
  v19 = 64;
  Network_buffer::append_uint64((Network_buffer *)v36, a14, &v19);
  Network_buffer::append_string(v36, a12, &dword_3A6358);
  Network_buffer::append_string(v36, a11, &dword_3A64C0);
  MPL_event::append_buffer(a2, (const Network_buffer *)v36);
  if ( v38 )
  {
    operator delete(v38);
    v38 = 0;
  }
  return _stack_chk_guard;
}
