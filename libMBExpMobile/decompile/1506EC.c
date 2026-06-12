/*
 * func-name: _ZN15Network_manager20get_map_joined_eventER9MPL_event
 * func-address: 0x1506ec
 * export-type: decompile
 * callers: 0x122c38, 0x2c3f78
 * callees: 0x512bc, 0xb4f7c, 0xb5184, 0xc6150, 0xca974, 0x1410c0, 0x149d9c, 0x20df1c, 0x20dff4, 0x232c68, 0x352e0c
 */

int __fastcall Network_manager::get_map_joined_event(Network_manager *this, MPL_event *a2)
{
  unsigned __int32 v3; // r5
  unsigned int v4; // r0
  unsigned __int32 v5; // r5
  unsigned int v6; // t1
  unsigned int v7; // r2
  CCrc32Static *v8; // r0
  unsigned int *v9; // r2
  void *v10; // r5
  int v11; // r6
  unsigned int v13; // [sp+8h] [bp-12h] BYREF
  unsigned int v14; // [sp+Ch] [bp-Eh] BYREF
  int v15; // [sp+10h] [bp-Ah] BYREF
  int v16; // [sp+14h] [bp-6h] BYREF
  unsigned __int16 v17; // [sp+1Ah] [bp+0h] BYREF
  int v18; // [sp+1Ch] [bp+2h] BYREF
  int v19; // [sp+20h] [bp+6h] BYREF
  int v20; // [sp+24h] [bp+Ah] BYREF
  unsigned __int64 v21; // [sp+28h] [bp+Eh] BYREF
  int v22; // [sp+34h] [bp+1Ah] BYREF
  unsigned __int64 v23; // [sp+38h] [bp+1Eh] BYREF
  _DWORD v24[2]; // [sp+40h] [bp+26h] BYREF
  int v25; // [sp+48h] [bp+2Eh] BYREF
  void *v26; // [sp+624h] [bp+60Ah]
  int *v27; // [sp+628h] [bp+60Eh]
  int v28; // [sp+62Ch] [bp+612h]
  int v29; // [sp+630h] [bp+616h]
  int v30; // [sp+638h] [bp+61Eh]
  int v31; // [sp+63Ch] [bp+622h]
  int v32[36]; // [sp+640h] [bp+626h] BYREF
  bool v33; // [sp+6D3h] [bp+6B9h] BYREF

  *((_WORD *)a2 + 4) = 0;
  v24[0] = 0;
  v24[1] = 12000;
  v26 = 0;
  v27 = &v25;
  v29 = 0;
  v28 = 0;
  v30 = 0;
  v31 = 0;
  v3 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * (_DWORD)off_1777AF8;
  v6 = *(_DWORD *)(v3 + 16);
  v5 = v3 + 16;
  v4 = v6;
  v7 = *(_DWORD *)(v5 + 4);
  if ( !(v6 | v7) )
  {
    Site::get_file_string(
      (Site *)v32,
      *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * (_DWORD)off_1777AF8);
    v8 = (CCrc32Static *)rglString::char_p((rglString *)v32);
    CCrc32Static::StringCrc32(v8, (char *)v5, v9);
    rglString::~rglString((rglString *)v32);
    v4 = *(_DWORD *)v5;
    v7 = *(_DWORD *)(v5 + 4);
  }
  v23 = __PAIR64__(v7, v4);
  v22 = 64;
  Network_buffer::append_uint64((Network_buffer *)v24, &v23, &v22);
  v10 = off_1777AF8;
  v11 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game);
  if ( !*(_BYTE *)(v11 + 17576 * (_DWORD)off_1777AF8 + 776) )
  {
    v32[0] = 0;
    v33 = 0;
    Site::load_scene_objects((Site *)(v11 + 17576 * (_DWORD)off_1777AF8), v32, &v33);
  }
  v21 = *(_QWORD *)(v11 + 17576 * (_DWORD)v10 + 24);
  v20 = 64;
  Network_buffer::append_uint64((Network_buffer *)v24, &v21, &v20);
  v19 = 32;
  v18 = 0;
  Network_buffer::append_uint((Network_buffer *)v24, dword_1777AFC, &v19, &v18);
  v17 = (unsigned __int16)off_1777B08;
  v15 = 0;
  v16 = 16;
  Network_buffer::append_uint16((Network_buffer *)v24, &v17, &v16, &v15);
  v14 = dword_7BADC4;
  Network_buffer::append_uint((Network_buffer *)v24, &v14, &dword_3D9758, &dword_3A6370);
  v13 = dword_7BADD8;
  Network_buffer::append_uint((Network_buffer *)v24, &v13, &dword_3D9758, &dword_3A6370);
  MPL_event::append_buffer(a2, (const Network_buffer *)v24);
  if ( v26 )
  {
    operator delete(v26);
    v26 = 0;
  }
  return _stack_chk_guard;
}
