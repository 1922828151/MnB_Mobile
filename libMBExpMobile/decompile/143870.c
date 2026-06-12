/*
 * func-name: _Z21communicate_as_clientPv
 * func-address: 0x143870
 * export-type: decompile
 * callers: 0x143770
 * callees: 0x50e24, 0x51298, 0x512bc, 0x512f8, 0x51b44, 0x51c64, 0x51de4, 0xb2458, 0xc6330, 0xced58, 0xcf268, 0xd01b8, 0x13f1d0, 0x141060, 0x1480b8, 0x14828c, 0x1488dc, 0x151880, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e270, 0x20e318, 0x20e70c, 0x20e888, 0x210688, 0x211354, 0x352dec, 0x352e0c
 */

int __fastcall communicate_as_client(rglString **a1)
{
  rglString *v2; // r9
  char *v3; // r0
  rglString *v4; // r7
  rglString *v5; // r5
  int v6; // r0
  int v7; // r0
  int v8; // r7
  int v9; // r2
  int v10; // r7
  rglString *v11; // r0
  rglString *v12; // r0
  unsigned int v13; // r2
  int v14; // r9
  _DWORD *v15; // r5
  int v16; // r6
  unsigned __int8 *v17; // r5
  int v19; // r0
  unsigned int v20; // r1
  int v21; // r6
  _DWORD *v22; // r4
  int v23; // r0
  int v25; // r0
  int v26; // r10
  unsigned int v27; // r4
  const char *v28; // r0
  unsigned int v29; // r2
  const char *v30; // r0
  int v31; // r0
  const int *v32; // r2
  const rglString *v33; // r1
  int v34; // r0
  int v35; // r6
  int v36; // r0
  int v37; // r6
  int v38; // r1
  unsigned int v39; // r3
  int v40; // r0
  int v41; // r6
  rglString *v42; // [sp+24h] [bp-CACh]
  char v43; // [sp+2Fh] [bp-CA1h] BYREF
  int v44; // [sp+30h] [bp-CA0h] BYREF
  int v45; // [sp+34h] [bp-C9Ch] BYREF
  _QWORD v46[69]; // [sp+38h] [bp-C98h] BYREF
  __int64 v47; // [sp+260h] [bp-A70h] BYREF
  unsigned int v48; // [sp+26Ch] [bp-A64h] BYREF
  char v49; // [sp+273h] [bp-A5Dh] BYREF
  int v50; // [sp+274h] [bp-A5Ch] BYREF
  _BYTE v51[144]; // [sp+278h] [bp-A58h] BYREF
  _BYTE v52[144]; // [sp+308h] [bp-9C8h] BYREF
  _BYTE v53[104]; // [sp+398h] [bp-938h] BYREF
  _BYTE v54[144]; // [sp+428h] [bp-8A8h] BYREF
  _BYTE v55[144]; // [sp+4B8h] [bp-818h] BYREF
  _BYTE v56[144]; // [sp+548h] [bp-788h] BYREF
  _BYTE v57[144]; // [sp+5D8h] [bp-6F8h] BYREF
  _BYTE v58[144]; // [sp+668h] [bp-668h] BYREF
  _BYTE v59[144]; // [sp+6F8h] [bp-5D8h] BYREF
  _BYTE v60[120]; // [sp+788h] [bp-548h] BYREF
  _BYTE v61[144]; // [sp+818h] [bp-4B8h] BYREF
  _BYTE v62[144]; // [sp+8A8h] [bp-428h] BYREF
  _BYTE v63[144]; // [sp+938h] [bp-398h] BYREF
  _BYTE v64[144]; // [sp+9C8h] [bp-308h] BYREF
  _BYTE v65[144]; // [sp+A58h] [bp-278h] BYREF
  _BYTE v66[144]; // [sp+AE8h] [bp-1E8h] BYREF
  _BYTE v67[136]; // [sp+B78h] [bp-158h] BYREF
  _BYTE v68[148]; // [sp+C08h] [bp-C8h] BYREF
  int v69; // [sp+C9Ch] [bp-34h] BYREF
  int v70; // [sp+CA0h] [bp-30h] BYREF

  v2 = *a1;
  v69 = *(_DWORD *)a1[1];
  v42 = a1[2];
  v3 = (char *)rglString::char_p(v2);
  mbnet_address_set_host((struct in_addr *)&unk_1778720, v3);
  unk_1778724 = v69;
  if ( !byte_3D9771 )
    goto LABEL_15;
  rglString::rglString((rglString *)v68);
  rglString::rglString((rglString *)v67, "&response=");
  rglString::rglString((rglString *)v66, (const char *)response_data);
  rglString::append((rglString *)v67, (const rglString *)v66);
  rglString::~rglString((rglString *)v66);
  rglString::rglString((rglString *)v65, "&responsesigned=");
  rglString::append((rglString *)v67, (const rglString *)v65);
  rglString::~rglString((rglString *)v65);
  rglString::rglString((rglString *)v64, (const char *)signed_data);
  rglString::append((rglString *)v67, (const rglString *)v64);
  rglString::~rglString((rglString *)v64);
  rglString::rglString((rglString *)v63, "&sign=");
  rglString::append((rglString *)v67, (const rglString *)v63);
  rglString::~rglString((rglString *)v63);
  rglString::rglString((rglString *)v62, (const char *)signature);
  rglString::append((rglString *)v67, (const rglString *)v62);
  rglString::~rglString((rglString *)v62);
  rglString::rglString((rglString *)v61, "&ip=");
  rglString::append((rglString *)v67, (const rglString *)v61);
  rglString::~rglString((rglString *)v61);
  rglString::append((rglString *)v67, v2);
  if ( v69 != 7240 )
  {
    rglString::rglString((rglString *)v60, ":");
    rglString::append((rglString *)v67, (const rglString *)v60);
    rglString::~rglString((rglString *)v60);
    rglString::append((rglString *)v67, &v69);
  }
  rglString::rglString((rglString *)v59, "&gametype=android");
  rglString::append((rglString *)v67, (const rglString *)v59);
  rglString::~rglString((rglString *)v59);
  if ( rglString::operator==(&selected_module_name, "Napoleonic Wars") == 1 )
  {
    rglString::rglString((rglString *)v58, "&gametype=nw");
    rglString::append((rglString *)v67, (const rglString *)v58);
    rglString::~rglString((rglString *)v58);
  }
  dword_3D9794 = 2;
  rglString::rglString((rglString *)v57);
  if ( !dword_451238 )
    goto LABEL_8;
  v4 = (rglString *)v55;
  rglString::rglString((rglString *)v55, "chkserialandroid");
  v5 = (rglString *)v56;
  send_https_message_to_server((const rglString *)v56, (const rglString *)v55);
  while ( 1 )
  {
    rglString::operator=(v57, v5);
    rglString::~rglString(v5);
    rglString::~rglString(v4);
    rglString::trim((rglString *)v57);
    v6 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Main server response: ");
    v7 = (*(int (__fastcall **)(int, _BYTE *))(*(_DWORD *)v6 + 12))(v6, v57);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v7 + 16))(v7, "\n");
    rglString::rglString((rglString *)v52, "-1");
    v8 = rglString::same_as((rglString *)v57, (const rglString *)v52);
    rglString::~rglString((rglString *)v52);
    if ( v8 == 1 )
    {
      v9 = 6;
      byte_3D9771 = 0;
LABEL_13:
      dword_3D9790 = v9;
      dword_3D9794 = 0;
      goto LABEL_14;
    }
    rglString::rglString((rglString *)v51, "0|0");
    v10 = rglString::same_as((rglString *)v57, (const rglString *)v51);
    rglString::~rglString((rglString *)v51);
    if ( v10 == 1 )
    {
      v9 = 11;
      byte_3D9771 = 0;
      goto LABEL_13;
    }
    v49 = 124;
    v25 = rglString::subdivide((rglString *)v57, &v49, &v50);
    v26 = v25;
    if ( v50 == 2 )
      break;
    if ( v25 )
    {
      v34 = *(_DWORD *)(v25 - 4);
      if ( v34 )
      {
        v35 = 144 * v34;
        do
        {
          rglString::~rglString((rglString *)(v26 - 144 + v35));
          v35 -= 144;
        }
        while ( v35 );
      }
      operator delete[]((void *)(v26 - 8));
    }
    if ( !dword_451238 )
    {
      v9 = 8;
      byte_3D9771 = 0;
      goto LABEL_13;
    }
    dword_451238 = 0;
LABEL_8:
    v4 = (rglString *)v53;
    rglString::rglString((rglString *)v53, "chkserialandroid");
    v5 = (rglString *)v54;
    sub_1488DC(v54, v53, v67);
  }
  dword_3D9794 = 7;
  v27 = ((((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                     + 3) >> 16)
       & 0x7FFF)
      % 0xFA0;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v48 = v27 + 1;
  Multiplayer_data::add_new_player((int)multiplayer_data, &v48, (int *)&unk_1778720);
  v28 = (const char *)rglString::char_p((rglString *)(v26 + 144));
  sscanf(v28, "%lld", v46);
  v47 = v46[0];
  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v29 = __ldrex(dword_3D9774);
  while ( __strex(v29 - 1, dword_3D9774) );
  __dmb(0xBu);
  MPL_event::MPL_event((MPL_event *)v46);
  v30 = (const char *)rglString::char_p((rglString *)v26);
  sscanf(v30, "%d", &v70);
  v45 = v70;
  if ( byte_7B9114
    && dword_7B9244 >= 1
    && Basic_game::is_valid_username((Basic_game *)&basic_game, (const rglString *)&unk_7B9238) == 1 )
  {
    v31 = multiplayer_data[0];
    v32 = (const int *)off_7BACE4;
    v33 = (const rglString *)&unk_7B9238;
  }
  else
  {
    v31 = multiplayer_data[0];
    v32 = (const int *)off_7BACE4;
    v33 = (const rglString *)((char *)off_7BACE4 + 248 * multiplayer_data[0]);
  }
  v36 = 31 * v31;
  v37 = dword_451120;
  if ( !dword_4511CC )
    v37 = 0;
  v44 = v37;
  Network_manager::get_request_to_join_event(
    (Network_manager *)&v32[2 * v36 + 38],
    (MPL_event *)v46,
    &v45,
    &v47,
    v33,
    v42,
    &v32[2 * v36 + 36],
    &v32[2 * v36 + 37],
    (const unsigned __int64 *)&v32[2 * v36 + 38],
    &v44,
    &dword_451128);
  if ( !byte_7BAE28 && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || dword_7BAE08[0]) )
  {
    if ( dword_7CA084 == dword_7CA088 )
    {
      std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(&dword_7CA080, v46);
    }
    else
    {
      v38 = 0;
      if ( dword_7CA084 )
      {
        qmemcpy((void *)dword_7CA084, v46, 0x228u);
        v38 = dword_7CA084;
      }
      dword_7CA084 = v38 + 552;
    }
  }
  __dmb(0xBu);
  do
    v39 = __ldrex(dword_3D9774);
  while ( __strex(v39 + 1, dword_3D9774) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
  if ( v26 )
  {
    v40 = *(_DWORD *)(v26 - 4);
    if ( v40 )
    {
      v41 = 144 * v40;
      do
      {
        rglString::~rglString((rglString *)(v26 - 144 + v41));
        v41 -= 144;
      }
      while ( v41 );
    }
    operator delete[]((void *)(v26 - 8));
  }
LABEL_14:
  rglString::~rglString((rglString *)v57);
  rglString::~rglString((rglString *)v67);
  rglString::~rglString((rglString *)v68);
LABEL_15:
  if ( v2 )
  {
    rglString::~rglString(v2);
    operator delete(v2);
  }
  v11 = a1[1];
  if ( v11 )
    operator delete(v11);
  if ( v42 )
  {
    rglString::~rglString(v42);
    operator delete(v42);
  }
  v12 = a1[3];
  if ( v12 )
    operator delete(v12);
  if ( a1 )
    operator delete[](a1);
  if ( byte_3D9771 )
  {
    while ( 2 )
    {
      pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
      __dmb(0xBu);
      do
        v13 = __ldrex(dword_3D9774);
      while ( __strex(v13 - 1, dword_3D9774) );
      __dmb(0xBu);
      if ( dword_7BAE08[0] )
      {
        v16 = 0;
        v17 = (unsigned __int8 *)dword_3D978C;
        v43 = 0;
        do
        {
          if ( mbnet_protocol_receive_incoming_commands(v17, &v43) < 1 )
            break;
        }
        while ( v16++ < 1000 );
        if ( !byte_7BAD0C )
          mbnet_protocol_send_keep_alives_and_ping((_DWORD *)dword_3D978C);
      }
      else
      {
        if ( cur_mission )
        {
          v14 = *(_DWORD *)(cur_mission + 47352);
          if ( !*(_BYTE *)(cur_mission + 47368) )
          {
            v15 = (_DWORD *)(cur_mission + 47360);
            goto LABEL_38;
          }
          v15 = (_DWORD *)(cur_mission + 47360);
          if ( (float)((float)(rgl_cur_msec[v14] - *(_QWORD *)(cur_mission + 47360)) / 100000.0) < 0.0 )
          {
LABEL_38:
            *(_BYTE *)(cur_mission + 47368) = 1;
            v19 = HIDWORD(rgl_cur_msec[v14]);
            *v15 = rgl_cur_msec[v14];
            v15[1] = v19;
          }
        }
        byte_3D9771 = 0;
        dword_3D9794 = 0;
        if ( byte_3D9810 )
          dword_3D9790 = 12;
        else
          dword_3D9790 = 9;
      }
      __dmb(0xBu);
      do
        v20 = __ldrex(dword_3D9774);
      while ( __strex(v20 + 1, dword_3D9774) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
      usleep(0x3E8u);
      if ( !byte_3D9771 )
        break;
      continue;
    }
  }
  if ( cur_mission )
  {
    v21 = *(_DWORD *)(cur_mission + 47352);
    if ( !*(_BYTE *)(cur_mission + 47368) )
    {
      v22 = (_DWORD *)(cur_mission + 47360);
      goto LABEL_50;
    }
    v22 = (_DWORD *)(cur_mission + 47360);
    if ( (float)((float)(rgl_cur_msec[v21] - *(_QWORD *)(cur_mission + 47360)) / 100000.0) < 0.0 )
    {
LABEL_50:
      *(_BYTE *)(cur_mission + 47368) = 1;
      v23 = HIDWORD(rgl_cur_msec[v21]);
      *v22 = rgl_cur_msec[v21];
      v22[1] = v23;
    }
  }
  rglString::operator=((int)&unk_7BAD10, "");
  Network_manager::reset_network((Network_manager *)&network_manager);
  dword_3D97A0 = 0;
  byte_7B9114 = 0;
  return _stack_chk_guard;
}
