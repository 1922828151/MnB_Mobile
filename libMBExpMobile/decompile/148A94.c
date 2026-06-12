/*
 * func-name: _ZN15Network_manager25get_server_info_new_eventER9MPL_eventRKd
 * func-address: 0x148a94
 * export-type: decompile
 * callers: 0x2230f0
 * callees: 0x512bc, 0xb4f7c, 0xb5184, 0xb5df8, 0xcc8d0, 0xf4208, 0x1410c0, 0x14922c, 0x1ad754, 0x20e318, 0x352e0c
 */

int __fastcall Network_manager::get_server_info_new_event(Network_manager *this, MPL_event *a2, const double *a3)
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
  float v20; // [sp+20h] [bp-4h] BYREF
  float v21; // [sp+24h] [bp+0h] BYREF
  int v22; // [sp+28h] [bp+4h] BYREF
  int v23; // [sp+2Ch] [bp+8h] BYREF
  unsigned int v24; // [sp+30h] [bp+Ch] BYREF
  int v25; // [sp+34h] [bp+10h] BYREF
  int v26; // [sp+38h] [bp+14h] BYREF
  int v27; // [sp+3Ch] [bp+18h] BYREF
  int v28; // [sp+40h] [bp+1Ch] BYREF
  int v29; // [sp+44h] [bp+20h] BYREF
  unsigned int v30; // [sp+48h] [bp+24h] BYREF
  int v31; // [sp+4Ch] [bp+28h] BYREF
  int v32; // [sp+50h] [bp+2Ch] BYREF
  unsigned int v33; // [sp+54h] [bp+30h] BYREF
  int v34; // [sp+58h] [bp+34h] BYREF
  int v35; // [sp+5Ch] [bp+38h] BYREF
  unsigned int v36; // [sp+60h] [bp+3Ch] BYREF
  int v37; // [sp+64h] [bp+40h] BYREF
  int v38; // [sp+68h] [bp+44h] BYREF
  int v39; // [sp+6Ch] [bp+48h] BYREF
  int v40; // [sp+70h] [bp+4Ch] BYREF
  int v41; // [sp+74h] [bp+50h] BYREF
  unsigned __int16 v42; // [sp+7Ah] [bp+56h] BYREF
  int v43; // [sp+7Ch] [bp+58h] BYREF
  int v44; // [sp+80h] [bp+5Ch] BYREF
  unsigned __int16 v45; // [sp+86h] [bp+62h] BYREF
  int v46; // [sp+88h] [bp+64h] BYREF
  int v47; // [sp+8Ch] [bp+68h] BYREF
  unsigned int v48; // [sp+90h] [bp+6Ch] BYREF
  int v49; // [sp+94h] [bp+70h] BYREF
  int v50; // [sp+98h] [bp+74h] BYREF
  unsigned int v51; // [sp+9Ch] [bp+78h] BYREF
  _DWORD v52[2]; // [sp+A0h] [bp+7Ch] BYREF
  int v53; // [sp+A8h] [bp+84h] BYREF
  void *v54; // [sp+684h] [bp+660h]
  int *v55; // [sp+688h] [bp+664h]
  int v56; // [sp+68Ch] [bp+668h]
  int v57; // [sp+690h] [bp+66Ch]
  int v58; // [sp+698h] [bp+674h]
  int v59; // [sp+69Ch] [bp+678h]
  __int64 v60; // [sp+6A0h] [bp+67Ch] BYREF
  __int64 v61; // [sp+6A8h] [bp+684h]
  int v62[3]; // [sp+720h] [bp+6FCh] BYREF

  *((_WORD *)a2 + 4) = 56;
  *((_DWORD *)a2 + 135) = 2;
  v52[0] = 0;
  v52[1] = 12000;
  v54 = 0;
  v55 = &v53;
  v57 = 0;
  v56 = 0;
  v58 = 0;
  v59 = 0;
  Network_buffer::append_string((Network_buffer *)v52, (const rglString *)&unk_1777B80, &dword_3A6358);
  v51 = 1157;
  v50 = 14;
  v49 = 0;
  Network_buffer::append_uint((Network_buffer *)v52, &v51, &v50, &v49);
  v48 = compatible_module_version_no;
  v47 = 14;
  v46 = 0;
  Network_buffer::append_uint((Network_buffer *)v52, &v48, &v47, &v46);
  Network_buffer::append_string((Network_buffer *)v52, (const rglString *)&selected_module_name, &dword_3A6358);
  v45 = (unsigned __int16)off_1777AF8;
  v44 = 16;
  v43 = 0;
  Network_buffer::append_uint16((Network_buffer *)v52, &v45, &v44, &v43);
  v3 = cur_game;
  v62[0] = 2;
  v60 = (int)off_1777AF8;
  v61 = 0;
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
      v62,
      &v60,
      v4);
  Network_buffer::append_string((Network_buffer *)v52, (const rglString *)&unk_7B4520, &dword_3A6358);
  v42 = (unsigned __int16)off_1777B08;
  v41 = 16;
  v40 = 0;
  Network_buffer::append_uint16((Network_buffer *)v52, &v42, &v41, &v40);
  v5 = -1;
  v6 = cur_game;
  v60 = (int)off_1777B08;
  v62[0] = 2;
  v61 = 0;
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
      v62,
      &v60,
      v5);
  Network_buffer::append_string((Network_buffer *)v52, (const rglString *)&unk_7B4520, &dword_3A6358);
  Network_buffer::append_int((Network_buffer *)v52, &dword_7BADA4, &dword_3D9750, &dword_3A6354);
  Network_buffer::append_int((Network_buffer *)v52, &dword_7BADB0, &dword_3D9750, &dword_3A6354);
  if ( unk_1777D3C < 1 )
  {
    v35 = 1;
    v7 = &v36;
    v36 = 0;
    v8 = &v35;
    v34 = 0;
    v9 = &v34;
  }
  else
  {
    v7 = (unsigned int *)&v39;
    v39 = 1;
    v8 = &v38;
    v38 = 1;
    v37 = 0;
    v9 = &v37;
  }
  Network_buffer::append_uint((Network_buffer *)v52, v7, v8, v9);
  v33 = 0;
  v32 = 1;
  v31 = 0;
  Network_buffer::append_uint((Network_buffer *)v52, &v33, &v32, &v31);
  v10 = 0;
  do
  {
    v11 = -1;
    qword_7B2078 = 0;
    v12 = cur_game;
    v60 = (int)off_1777B08;
    v61 = v10;
    v62[0] = 2;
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
        v62,
        &v60,
        v11);
    if ( qword_7B2078 )
    {
      v30 = 1;
      v29 = 1;
      v28 = 0;
      Network_buffer::append_uint((Network_buffer *)v52, &v30, &v29, &v28);
      v27 = qword_7B2120;
      v26 = 32;
      v25 = 0;
      Network_buffer::append_int((Network_buffer *)v52, &v27, &v26, &v25);
    }
    else
    {
      v24 = 0;
      v23 = 1;
      v22 = 0;
      Network_buffer::append_uint((Network_buffer *)v52, &v24, &v23, &v22);
    }
    ++v10;
  }
  while ( qword_7B2078 );
  v13 = COERCE_DOUBLE(DXUtil_Timer(5));
  if ( *a3 <= 0.0 || (v14 = v13 - *a3, v14 <= 0.0) )
  {
    v20 = 0.0;
    Network_buffer::append_float((Network_buffer *)v52, &v20, &dword_3A635C, &flt_3A6360, &flt_3A6364);
  }
  else
  {
    v15 = 1.0;
    v16 = v14;
    if ( v16 < 1.0 )
      v15 = v14;
    v21 = v15;
    Network_buffer::append_float((Network_buffer *)v52, &v21, &dword_3A635C, &flt_3A6360, &flt_3A6364);
  }
  MPL_event::append_buffer(a2, (const Network_buffer *)v52);
  if ( v54 )
  {
    operator delete(v54);
    v54 = 0;
  }
  return _stack_chk_guard;
}
