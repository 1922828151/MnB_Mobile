/*
 * func-name: _ZN15Network_manager21get_server_info_eventER9rglString
 * func-address: 0x14a0c8
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x149f1c, 0x14a838, 0x14a980, 0x14aac8, 0x1ad754, 0x20ddf0, 0x20df1c, 0x20e318, 0x20e70c, 0x20e888
 */

int __fastcall Network_manager::get_server_info_event(Network_manager *this, rglString *a2)
{
  int v3; // r4
  int v4; // r6
  int v5; // r4
  int v6; // r6
  __int64 v7; // r0
  int v8; // r4
  int v9; // r6
  _BYTE v11[144]; // [sp+18h] [bp-948h] BYREF
  __int64 v12; // [sp+A8h] [bp-8B8h] BYREF
  __int64 v13; // [sp+B0h] [bp-8B0h]
  int v14; // [sp+138h] [bp-828h] BYREF
  char v15; // [sp+13Fh] [bp-821h] BYREF
  _BYTE v16[151]; // [sp+140h] [bp-820h] BYREF
  char v17; // [sp+1D7h] [bp-789h] BYREF
  _BYTE v18[40]; // [sp+1D8h] [bp-788h] BYREF
  bool v19; // [sp+26Fh] [bp-6F1h] BYREF
  _BYTE v20[144]; // [sp+270h] [bp-6F0h] BYREF
  _BYTE v21[144]; // [sp+300h] [bp-660h] BYREF
  _BYTE v22[144]; // [sp+390h] [bp-5D0h] BYREF
  _BYTE v23[144]; // [sp+420h] [bp-540h] BYREF
  _BYTE v24[144]; // [sp+4B0h] [bp-4B0h] BYREF
  _BYTE v25[144]; // [sp+540h] [bp-420h] BYREF
  _BYTE v26[144]; // [sp+5D0h] [bp-390h] BYREF
  _BYTE v27[144]; // [sp+660h] [bp-300h] BYREF
  _BYTE v28[144]; // [sp+6F0h] [bp-270h] BYREF
  _BYTE v29[144]; // [sp+780h] [bp-1E0h] BYREF
  _BYTE v30[144]; // [sp+810h] [bp-150h] BYREF
  _BYTE v31[144]; // [sp+8A0h] [bp-C0h] BYREF
  int v32[12]; // [sp+930h] [bp-30h] BYREF

  rglString::rglString((rglString *)v31, "<ServerStats>\n");
  rglString::append(a2, (const rglString *)v31);
  rglString::~rglString((rglString *)v31);
  rglString::rglString((rglString *)v30, "Name");
  append_to_string_with_xml_tag<rglString>(a2, v30, &unk_1777B80);
  rglString::~rglString((rglString *)v30);
  rglString::rglString((rglString *)v29, "ModuleName");
  append_to_string_with_xml_tag<rglString>(a2, v29, &selected_module_name);
  rglString::~rglString((rglString *)v29);
  rglString::rglString((rglString *)v28, "MultiplayerVersionNo");
  append_to_string_with_xml_tag<int>(a2, v28, &unk_3A6368);
  rglString::~rglString((rglString *)v28);
  rglString::rglString((rglString *)v27, "ModuleVersionNo");
  append_to_string_with_xml_tag<int>(a2, v27, &compatible_module_version_no);
  rglString::~rglString((rglString *)v27);
  rglString::rglString((rglString *)v26, "MapID");
  append_to_string_with_xml_tag<int>(a2, v26, &off_1777AF8);
  rglString::~rglString((rglString *)v26);
  v3 = -1;
  v4 = cur_game;
  v12 = (int)off_1777AF8;
  v32[0] = 2;
  v13 = 0;
  if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 11400), (const rglString *)(cur_game + 102980)) == 1 )
  {
    v3 = *(_DWORD *)(v4 + 103124) | 0x250000;
  }
  if ( dword_7BAC9C >= 0 )
    Statement_block::run_aux(
      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC9C + 152),
      0x200000,
      0,
      v32,
      &v12,
      v3);
  rglString::rglString((rglString *)v25, "MapName");
  append_to_string_with_xml_tag<rglString>(a2, v25, &unk_7B4520);
  rglString::~rglString((rglString *)v25);
  rglString::rglString((rglString *)v24, "MapTypeID");
  append_to_string_with_xml_tag<int>(a2, v24, &off_1777B08);
  rglString::~rglString((rglString *)v24);
  v5 = -1;
  v6 = cur_game;
  v12 = (int)off_1777B08;
  v13 = 0;
  v32[0] = 2;
  if ( *(_DWORD *)(cur_game + 102976)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 11708), (const rglString *)(cur_game + 102980)) == 1 )
  {
    v5 = *(_DWORD *)(v6 + 103124) | 0x260000;
  }
  if ( dword_7BACA0 >= 0 )
    Statement_block::run_aux(
      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA0 + 152),
      0x200000,
      0,
      v32,
      &v12,
      v5);
  rglString::rglString((rglString *)v23, "MapTypeName");
  append_to_string_with_xml_tag<rglString>(a2, v23, &unk_7B4520);
  rglString::~rglString((rglString *)v23);
  rglString::rglString((rglString *)v22, "NumberOfActivePlayers");
  append_to_string_with_xml_tag<int>(a2, v22, &dword_7BADA4);
  rglString::~rglString((rglString *)v22);
  rglString::rglString((rglString *)v21, "MaxNumberOfPlayers");
  append_to_string_with_xml_tag<int>(a2, v21, &dword_7BADB0);
  rglString::~rglString((rglString *)v21);
  rglString::rglString((rglString *)v20, "HasPassword");
  v19 = unk_1777D3C > 0;
  append_to_string_with_xml_tag<bool>(a2, (const rglString *)v20, &v19);
  rglString::~rglString((rglString *)v20);
  rglString::rglString((rglString *)v18, "IsDedicated");
  v17 = 0;
  append_to_string_with_xml_tag<bool>(a2, (const rglString *)v18, &v17);
  rglString::~rglString((rglString *)v18);
  rglString::rglString((rglString *)v16, "HasSteamAntiCheat");
  v15 = 0;
  append_to_string_with_xml_tag<bool>(a2, (const rglString *)v16, &v15);
  rglString::~rglString((rglString *)v16);
  v7 = 0;
  v14 = 0;
  while ( 1 )
  {
    qword_7B2078 = 0;
    v8 = -1;
    v9 = cur_game;
    v12 = (int)off_1777B08;
    v13 = v7;
    v32[0] = 2;
    if ( *(_DWORD *)(cur_game + 102976)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 12324), (const rglString *)(cur_game + 102980)) == 1 )
    {
      v8 = *(_DWORD *)(&stru_192C8.st_info + v9) | 0x280000;
    }
    if ( dword_7BACA8 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA8 + 152),
        0x200000,
        0,
        v32,
        &v12,
        v8);
    if ( !qword_7B2078 )
      break;
    rglString::rglString((rglString *)&v12, "ModuleSetting");
    rglString::append((rglString *)&v12, &v14);
    append_to_string_with_xml_tag<long long>(a2, &v12, &qword_7B2120);
    rglString::~rglString((rglString *)&v12);
    LODWORD(v7) = ++v14;
    if ( !qword_7B2078 )
      goto LABEL_21;
    v7 = (int)v7;
  }
  ++v14;
LABEL_21:
  rglString::rglString((rglString *)v11, "</ServerStats>");
  rglString::append(a2, (const rglString *)v11);
  rglString::~rglString((rglString *)v11);
  return _stack_chk_guard;
}
