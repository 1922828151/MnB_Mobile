/*
 * func-name: _ZN15Network_manager18get_map_info_eventER9MPL_eventRKiRKjS3_S3_S3_RK9rglString
 * func-address: 0x14fcb4
 * export-type: decompile
 * callers: 0x2230f0, 0x2c3f78
 * callees: 0x512bc, 0xb4f7c, 0xb5184, 0xc6150, 0xca974, 0x1410c0, 0x14922c, 0x149d9c, 0x20df1c, 0x20dff4, 0x232c68, 0x352e0c
 */

int __fastcall Network_manager::get_map_info_event(
        Network_manager *this,
        MPL_event *a2,
        int *a3,
        const unsigned int *a4,
        const int *a5,
        unsigned int *a6,
        unsigned int *a7,
        const rglString *a8)
{
  int v10; // r6
  unsigned int v11; // r0
  int v12; // r6
  unsigned int v13; // t1
  unsigned int v14; // r2
  CCrc32Static *v15; // r0
  unsigned int *v16; // r2
  int v17; // r7
  int v18; // r4
  unsigned __int64 v19; // r0
  unsigned int v22; // [sp+10h] [bp-12h] BYREF
  unsigned int v23; // [sp+14h] [bp-Eh] BYREF
  int v24; // [sp+18h] [bp-Ah] BYREF
  int v25; // [sp+1Ch] [bp-6h] BYREF
  unsigned __int16 v26; // [sp+22h] [bp+0h] BYREF
  int v27; // [sp+24h] [bp+2h] BYREF
  int v28; // [sp+28h] [bp+6h] BYREF
  int v29; // [sp+2Ch] [bp+Ah] BYREF
  unsigned __int64 v30; // [sp+30h] [bp+Eh] BYREF
  int v31; // [sp+3Ch] [bp+1Ah] BYREF
  unsigned __int64 v32; // [sp+40h] [bp+1Eh] BYREF
  int v33; // [sp+4Ch] [bp+2Ah] BYREF
  int v34; // [sp+50h] [bp+2Eh] BYREF
  unsigned __int16 v35; // [sp+56h] [bp+34h] BYREF
  const void *v36[2]; // [sp+58h] [bp+36h] BYREF
  int v37; // [sp+60h] [bp+3Eh] BYREF
  void *v38; // [sp+63Ch] [bp+61Ah]
  int *v39; // [sp+640h] [bp+61Eh]
  int v40; // [sp+644h] [bp+622h]
  int v41; // [sp+648h] [bp+626h]
  int v42; // [sp+650h] [bp+62Eh]
  int v43; // [sp+654h] [bp+632h]
  int v44[36]; // [sp+658h] [bp+636h] BYREF
  bool v45; // [sp+6EBh] [bp+6C9h] BYREF

  *((_WORD *)a2 + 4) = 0;
  v36[0] = 0;
  v36[1] = elf_hash_bucket + 11748;
  v38 = 0;
  v39 = &v37;
  v41 = 0;
  v40 = 0;
  v42 = 0;
  v43 = 0;
  v35 = *a3;
  v34 = 16;
  v33 = 0;
  Network_buffer::append_uint16((Network_buffer *)v36, &v35, &v34, &v33);
  v10 = *(_DWORD *)(cur_game + 82216) + 17576 * *a3;
  v13 = *(_DWORD *)(v10 + 16);
  v12 = v10 + 16;
  v11 = v13;
  v14 = *(_DWORD *)(v12 + 4);
  if ( !(v13 | v14) )
  {
    Site::get_file_string((Site *)v44, *(_DWORD *)(cur_game + 82216) + 17576 * *a3);
    v15 = (CCrc32Static *)rglString::char_p((rglString *)v44);
    CCrc32Static::StringCrc32(v15, (char *)v12, v16);
    rglString::~rglString((rglString *)v44);
    v11 = *(_DWORD *)v12;
    v14 = *(_DWORD *)(v12 + 4);
  }
  v32 = __PAIR64__(v14, v11);
  v31 = 64;
  Network_buffer::append_uint64((Network_buffer *)v36, &v32, &v31);
  v17 = *a3;
  v18 = *(_DWORD *)(cur_game + 82216);
  if ( !*(_BYTE *)(v18 + 17576 * *a3 + 776) )
  {
    v44[0] = 0;
    v45 = 0;
    Site::load_scene_objects((Site *)(v18 + 17576 * v17), v44, &v45);
  }
  v19 = *(_QWORD *)(v18 + 17576 * v17 + 24);
  v29 = 64;
  v30 = v19;
  Network_buffer::append_uint64((Network_buffer *)v36, &v30, &v29);
  v28 = 32;
  v27 = 0;
  Network_buffer::append_uint((Network_buffer *)v36, a4, &v28, &v27);
  v26 = *a5;
  v25 = 16;
  v24 = 0;
  Network_buffer::append_uint16((Network_buffer *)v36, &v26, &v25, &v24);
  v23 = *a6;
  Network_buffer::append_uint((Network_buffer *)v36, &v23, &dword_3D9758, &dword_3A6370);
  v22 = *a7;
  Network_buffer::append_uint((Network_buffer *)v36, &v22, &dword_3D9758, &dword_3A6370);
  Network_buffer::append_string(
    v36,
    (const rglString *)(*(_DWORD *)(cur_game + 82216) + 17576 * *a3 + 32),
    &dword_3A6358);
  Network_buffer::append_string(v36, a8, &dword_3A64C0);
  MPL_event::append_buffer(a2, (const Network_buffer *)v36);
  if ( v38 )
  {
    operator delete(v38);
    v38 = 0;
  }
  return _stack_chk_guard;
}
