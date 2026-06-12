/*
 * func-name: _ZN15Network_manager21get_server_info_eventER9MPL_eventRKd
 * func-address: 0x1495d0
 * export-type: decompile
 * callers: 0x2230f0
 * callees: 0x512bc, 0xb4f7c, 0xb5184, 0xb5df8, 0xcc8d0, 0xf4208, 0x1410c0, 0x14922c, 0x149d9c, 0x1ad754, 0x20e318, 0x352e0c
 */

int __fastcall Network_manager::get_server_info_event(Network_manager *this, MPL_event *a2, const double *a3)
{
  int v3; // r5
  int v4; // r4
  int v5; // r4
  int v6; // r5
  unsigned int *v7; // r1
  int *v8; // r2
  int *v9; // r3
  int v10; // r11
  int v11; // r8
  int v12; // r4
  double v13; // r0
  double v14; // d16
  float v15; // s0
  float v16; // s2
  int v20; // [sp+1Ch] [bp-10h] BYREF
  unsigned __int64 v21; // [sp+20h] [bp-Ch] BYREF
  float v22; // [sp+28h] [bp-4h] BYREF
  float v23; // [sp+2Ch] [bp+0h] BYREF
  int v24; // [sp+30h] [bp+4h] BYREF
  int v25; // [sp+34h] [bp+8h] BYREF
  unsigned int v26; // [sp+38h] [bp+Ch] BYREF
  int v27; // [sp+3Ch] [bp+10h] BYREF
  int v28; // [sp+40h] [bp+14h] BYREF
  int v29; // [sp+44h] [bp+18h] BYREF
  int v30; // [sp+48h] [bp+1Ch] BYREF
  int v31; // [sp+4Ch] [bp+20h] BYREF
  unsigned int v32; // [sp+50h] [bp+24h] BYREF
  int v33; // [sp+54h] [bp+28h] BYREF
  int v34; // [sp+58h] [bp+2Ch] BYREF
  unsigned int v35; // [sp+5Ch] [bp+30h] BYREF
  int v36; // [sp+60h] [bp+34h] BYREF
  int v37; // [sp+64h] [bp+38h] BYREF
  unsigned int v38; // [sp+68h] [bp+3Ch] BYREF
  int v39; // [sp+6Ch] [bp+40h] BYREF
  int v40; // [sp+70h] [bp+44h] BYREF
  int v41; // [sp+74h] [bp+48h] BYREF
  int v42; // [sp+78h] [bp+4Ch] BYREF
  int v43; // [sp+7Ch] [bp+50h] BYREF
  unsigned __int16 v44; // [sp+82h] [bp+56h] BYREF
  int v45; // [sp+84h] [bp+58h] BYREF
  int v46; // [sp+88h] [bp+5Ch] BYREF
  unsigned __int16 v47; // [sp+8Eh] [bp+62h] BYREF
  int v48; // [sp+90h] [bp+64h] BYREF
  int v49; // [sp+94h] [bp+68h] BYREF
  unsigned int v50; // [sp+98h] [bp+6Ch] BYREF
  int v51; // [sp+9Ch] [bp+70h] BYREF
  int v52; // [sp+A0h] [bp+74h] BYREF
  unsigned int v53; // [sp+A4h] [bp+78h] BYREF
  const void *v54[2]; // [sp+A8h] [bp+7Ch] BYREF
  int v55; // [sp+B0h] [bp+84h] BYREF
  void *v56; // [sp+68Ch] [bp+660h]
  int *v57; // [sp+690h] [bp+664h]
  int v58; // [sp+694h] [bp+668h]
  int v59; // [sp+698h] [bp+66Ch]
  int v60; // [sp+6A0h] [bp+674h]
  int v61; // [sp+6A4h] [bp+678h]
  __int64 v62; // [sp+6A8h] [bp+67Ch] BYREF
  __int64 v63; // [sp+6B0h] [bp+684h]
  int v64[3]; // [sp+728h] [bp+6FCh] BYREF

  *((_WORD *)a2 + 4) = 53;
  *((_DWORD *)a2 + 135) = 2;
  v54[0] = 0;
  v54[1] = elf_hash_bucket + 11748;
  v56 = 0;
  v57 = &v55;
  v59 = 0;
  v58 = 0;
  v60 = 0;
  v61 = 0;
  Network_buffer::append_string(v54, (const rglString *)&unk_1777B80, &dword_3A6358);
  v53 = 1157;
  v52 = 14;
  v51 = 0;
  Network_buffer::append_uint((Network_buffer *)v54, &v53, &v52, &v51);
  v50 = compatible_module_version_no;
  v49 = 14;
  v48 = 0;
  Network_buffer::append_uint((Network_buffer *)v54, &v50, &v49, &v48);
  Network_buffer::append_string(v54, (const rglString *)&selected_module_name, &dword_3A6358);
  v47 = (unsigned __int16)off_1777AF8;
  v46 = 16;
  v45 = 0;
  Network_buffer::append_uint16((Network_buffer *)v54, &v47, &v46, &v45);
  v3 = cur_game;
  v64[0] = 2;
  v62 = (int)off_1777AF8;
  v63 = 0;
  v4 = -1;
  if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 11400), (const rglString *)(cur_game + 102980)) == 1 )
  {
    v4 = *(_DWORD *)(v3 + 103124) | 0x250000;
  }
  if ( dword_7BAC9C >= 0 )
    Statement_block::run_aux(
      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC9C + 152),
      0x200000,
      0,
      v64,
      &v62,
      v4);
  Network_buffer::append_string(v54, (const rglString *)&unk_7B4520, &dword_3A6358);
  v44 = (unsigned __int16)off_1777B08;
  v43 = 16;
  v42 = 0;
  Network_buffer::append_uint16((Network_buffer *)v54, &v44, &v43, &v42);
  v5 = -1;
  v6 = cur_game;
  v62 = (int)off_1777B08;
  v64[0] = 2;
  v63 = 0;
  if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 11708), (const rglString *)(cur_game + 102980)) == 1 )
  {
    v5 = *(_DWORD *)(v6 + 103124) | 0x260000;
  }
  if ( dword_7BACA0 >= 0 )
    Statement_block::run_aux(
      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA0 + 152),
      0x200000,
      0,
      v64,
      &v62,
      v5);
  Network_buffer::append_string(v54, (const rglString *)&unk_7B4520, &dword_3A6358);
  Network_buffer::append_int((Network_buffer *)v54, &dword_7BADA4, &dword_3D9750, &dword_3A6354);
  Network_buffer::append_int((Network_buffer *)v54, &dword_7BADB0, &dword_3D9750, &dword_3A6354);
  if ( unk_1777D3C < 1 )
  {
    v37 = 1;
    v7 = &v38;
    v38 = 0;
    v8 = &v37;
    v36 = 0;
    v9 = &v36;
  }
  else
  {
    v7 = (unsigned int *)&v41;
    v41 = 1;
    v8 = &v40;
    v40 = 1;
    v39 = 0;
    v9 = &v39;
  }
  Network_buffer::append_uint((Network_buffer *)v54, v7, v8, v9);
  v35 = 0;
  v34 = 1;
  v33 = 0;
  Network_buffer::append_uint((Network_buffer *)v54, &v35, &v34, &v33);
  v10 = 0;
  do
  {
    v11 = -1;
    qword_7B2078 = 0;
    v12 = cur_game;
    v62 = (int)off_1777B08;
    v63 = v10;
    v64[0] = 2;
    if ( *(_DWORD *)(cur_game + 102976)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 12324), (const rglString *)(cur_game + 102980)) == 1 )
    {
      v11 = *(_DWORD *)(&stru_192C8.st_info + v12) | 0x280000;
    }
    if ( dword_7BACA8 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA8 + 152),
        0x200000,
        0,
        v64,
        &v62,
        v11);
    if ( qword_7B2078 )
    {
      v32 = 1;
      v31 = 1;
      v30 = 0;
      Network_buffer::append_uint((Network_buffer *)v54, &v32, &v31, &v30);
      v29 = qword_7B2120;
      v28 = 32;
      v27 = 0;
      Network_buffer::append_int((Network_buffer *)v54, &v29, &v28, &v27);
    }
    else
    {
      v26 = 0;
      v25 = 1;
      v24 = 0;
      Network_buffer::append_uint((Network_buffer *)v54, &v26, &v25, &v24);
    }
    ++v10;
  }
  while ( qword_7B2078 );
  v13 = COERCE_DOUBLE(DXUtil_Timer(5));
  if ( *a3 <= 0.0 || (v14 = v13 - *a3, v14 <= 0.0) )
  {
    v22 = 0.0;
    Network_buffer::append_float((Network_buffer *)v54, &v22, &dword_3A635C, &flt_3A6360, &flt_3A6364);
  }
  else
  {
    v15 = 1.0;
    v16 = v14;
    if ( v16 < 1.0 )
      v15 = v14;
    v23 = v15;
    Network_buffer::append_float((Network_buffer *)v54, &v23, &dword_3A635C, &flt_3A6360, &flt_3A6364);
  }
  v20 = 64;
  v21 = 0;
  Network_buffer::append_uint64((Network_buffer *)v54, &v21, &v20);
  MPL_event::append_buffer(a2, (const Network_buffer *)v54);
  if ( v56 )
  {
    operator delete(v56);
    v56 = 0;
  }
  return _stack_chk_guard;
}
