/*
 * func-name: _ZN14Server_network31process_send_message_team_eventERKiRK9rglString
 * func-address: 0x229ea0
 * export-type: decompile
 * callers: 0xb7998, 0x2230f0, 0x2caed8
 * callees: 0x512bc, 0x76c70, 0x141060, 0x14d838, 0x1549d0, 0x20ddf0, 0x20df1c, 0x20e70c, 0x21ada0, 0x22b7e8
 */

int __fastcall Server_network::process_send_message_team_event(Server_network *this, int *a2, const rglString *a3)
{
  char *text; // r0
  rglString *v6; // r7
  int v7; // r0
  int v8; // r0
  char *v9; // r0
  Server_network *v10; // r0
  int v11; // r4
  Server_network *v12; // r0
  char *v13; // r5
  int v16; // [sp+4h] [bp-76Ch] BYREF
  _BYTE v17[504]; // [sp+8h] [bp-768h] BYREF
  char v18; // [sp+233h] [bp-53Dh] BYREF
  int v19; // [sp+234h] [bp-53Ch] BYREF
  _BYTE v20[144]; // [sp+238h] [bp-538h] BYREF
  _BYTE v21[144]; // [sp+2C8h] [bp-4A8h] BYREF
  char v22; // [sp+358h] [bp-418h] BYREF
  _BYTE v23[24]; // [sp+3E8h] [bp-388h] BYREF
  _BYTE v24[144]; // [sp+478h] [bp-2F8h] BYREF
  int v25; // [sp+508h] [bp-268h] BYREF
  _BYTE v26[144]; // [sp+598h] [bp-1D8h] BYREF
  _BYTE v27[144]; // [sp+628h] [bp-148h] BYREF
  _BYTE v28[144]; // [sp+6B8h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v28, "");
  if ( *(int *)((char *)&multiplayer_data[15565] + *a2 * (_DWORD)&stru_101D8) == 2 )
  {
    rglString::rglString((rglString *)v27, "*");
    rglString::append((rglString *)v28, (const rglString *)v27);
    rglString::~rglString((rglString *)v27);
    rglString::rglString((rglString *)v26, "ui_capital_spec");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v26);
    rglString::append((rglString *)v28, (const rglString *)text);
    rglString::~rglString((rglString *)v26);
    v6 = (rglString *)&v25;
LABEL_8:
    rglString::rglString(v6, "* ");
    rglString::append((rglString *)v28, v6);
    rglString::~rglString(v6);
    goto LABEL_9;
  }
  v7 = *(int *)((char *)&multiplayer_data[15563] + *a2 * (_DWORD)&stru_101D8);
  if ( v7 < 0
    || *(_DWORD *)(cur_mission + 8) <= v7
    || (v8 = 24240 * (v7 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v7 >> 2) & 0x3FFFFFFC)),
        !*(_DWORD *)(v8 + 4))
    || *(_DWORD *)(v8 + 48) != 1 )
  {
    rglString::rglString((rglString *)v24, "*");
    rglString::append((rglString *)v28, (const rglString *)v24);
    rglString::~rglString((rglString *)v24);
    rglString::rglString((rglString *)v23, "ui_capital_dead");
    v9 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v23);
    rglString::append((rglString *)v28, (const rglString *)v9);
    rglString::~rglString((rglString *)v23);
    v6 = (rglString *)&v22;
    goto LABEL_8;
  }
LABEL_9:
  rglString::rglString((rglString *)v21, "[");
  rglString::append((rglString *)v28, (const rglString *)v21);
  rglString::~rglString((rglString *)v21);
  rglString::append((rglString *)v28, (const rglString *)((char *)&multiplayer_data[15463] + *a2 * (_DWORD)&stru_101D8));
  rglString::rglString((rglString *)v20, "] ");
  rglString::append((rglString *)v28, (const rglString *)v20);
  rglString::~rglString((rglString *)v20);
  rglString::append((rglString *)v28, a3);
  if ( Server_network::can_view_team_message(v10, a2, &dword_7BADA0) == 1
    && !*((_BYTE *)&multiplayer_data[15570] + *a2 * (_DWORD)&stru_101D8) )
  {
    v19 = -7829300;
    v18 = 1;
    rglWindow_manager::post_message_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v28,
      &v19,
      (const bool *)&v18);
  }
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    MPL_event::MPL_event((MPL_event *)v17);
    Network_manager::get_send_message_team_server_event((Network_manager *)network_manager, (MPL_event *)v17, a2, a3);
    v11 = 2;
    v16 = 1;
    v12 = (Server_network *)&unk_7BAFE0;
    v13 = (char *)&unk_7CAFE0;
    do
    {
      if ( Server_network::can_view_team_message(v12, a2, &v16) == 1 )
        Network_player::add_event_to_send(v13, (const MPL_event *)v17);
      v12 = (Server_network *)(v11 + 1);
      v13 = (char *)&stru_101D8 + (_DWORD)v13;
      v16 = v11;
    }
    while ( v11++ < 250 );
  }
  rglString::~rglString((rglString *)v28);
  return _stack_chk_guard;
}
