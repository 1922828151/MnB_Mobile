/*
 * func-name: _ZN14Server_network24update_server_game_stateERK16rglStable_vectorI5AgentEPK14Network_player
 * func-address: 0x22c5e8
 * export-type: decompile
 * callers: 0x258880
 * callees: 0x58d1c, 0x15265c
 */

__int16 *__fastcall Server_network::update_server_game_state(int a1, _DWORD *a2, int a3)
{
  void *v4; // r8
  _DWORD *v5; // lr
  int v6; // r11
  unsigned int v7; // r4
  int v8; // r0
  int v9; // r2
  void *v10; // r4
  int v11; // r8
  int v12; // r2
  _DWORD *v13; // r3
  int v14; // r1
  int wielded_item; // r0
  int v16; // r3
  Agent *v17; // r0
  int v18; // r5
  int v19; // r0
  int v20; // r3
  int v21; // r5
  void *v22; // r12
  int v23; // r1
  int v24; // r0
  _DWORD *v25; // r3
  int v26; // t1
  int v27; // r5
  int v28; // r1
  int v29; // r3
  int v30; // r1
  int v31; // r3
  int v32; // r1
  int v33; // r3
  int v34; // r1
  int v35; // r3
  int v36; // r1
  int v37; // r3
  int v38; // r1
  int v39; // r3
  int v40; // r1
  int v41; // r3
  int v42; // r1
  int v43; // r3
  int v44; // r1
  int v45; // r3
  int v46; // r1
  int v47; // r3
  int v48; // r1
  int v49; // r3
  int v50; // r1
  int v51; // r3
  int v52; // r1
  int v53; // r3
  int v54; // r1
  int v55; // r3
  int v56; // r1
  int v57; // r3
  int v58; // r1
  int v59; // r3
  int v60; // r1
  int v61; // r2
  int v62; // r1
  int v63; // r3
  _DWORD *v64; // r1
  int v65; // t1
  int v66; // r3
  int v67; // r0
  int v68; // r2
  __int16 *result; // r0
  int v70; // r1
  int v71; // r2
  char *v72; // r4
  int v73; // r7
  int v74; // r3
  int v75; // r7
  char *v76; // r4
  int v77; // r3
  unsigned int v79; // [sp+78h] [bp-48h]
  unsigned int v80; // [sp+7Ch] [bp-44h]
  __int16 v81; // [sp+80h] [bp-40h]
  int v82; // [sp+84h] [bp-3Ch] BYREF
  int v83; // [sp+88h] [bp-38h] BYREF
  int v84; // [sp+8Ch] [bp-34h] BYREF
  int v85; // [sp+90h] [bp-30h] BYREF
  int v86; // [sp+94h] [bp-2Ch] BYREF
  int v87; // [sp+98h] [bp-28h] BYREF

  v4 = &unk_FBD0E0;
  off_1777DC0 = (_UNKNOWN *)((char *)off_1777DC0 + 1);
  v87 = 0;
  v86 = (_DWORD)off_7B9424 * *a2;
  Network_manager::ensure_server_table_size((Network_manager *)network_manager, &v87, &v86);
  v5 = a2;
  if ( (int)*a2 >= 1 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      if ( v5[1] > (signed int)v7 )
      {
        v80 = v7 >> 4;
        v8 = *(_DWORD *)(v5[5] + 4 * (v7 >> 4));
        v9 = 24240 * (v7 & 0xF) + v8;
        if ( *(_DWORD *)(v9 + 4) )
        {
          v81 = v7 & 0xF;
          v79 = v7;
          v10 = v4;
          v11 = dword_1777B50;
          v12 = *(_DWORD *)(v9 + 704);
          v13 = (_DWORD *)(dword_1777B50 + 52 * (v6 + 3));
          if ( *v13 != v12 )
          {
            v14 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *v13 = v12;
            *(_DWORD *)(v11 + 52 * (v6 + 3) + 48) = v14;
            v11 = dword_1777B50;
            v8 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v85 = 0;
          wielded_item = Agent::get_wielded_item((Agent *)(24240 * v81 + v8), &v85);
          if ( *(_DWORD *)(v11 + 52 * (v6 + 8)) != wielded_item )
          {
            v16 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v11 + 52 * (v6 + 8)) = wielded_item;
            *(_DWORD *)(v11 + 52 * (v6 + 8) + 48) = v16;
          }
          v17 = (Agent *)(24240 * v81 + *(_DWORD *)(v5[5] + 4 * v80));
          v18 = dword_1777B50;
          v84 = 1;
          v19 = Agent::get_wielded_item(v17, &v84);
          if ( *(_DWORD *)(v18 + 52 * (v6 + 9)) != v19 )
          {
            v20 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v18 + 52 * (v6 + 9)) = v19;
            *(_DWORD *)(v18 + 52 * (v6 + 9) + 48) = v20;
          }
          v21 = 52 * (v6 + 10);
          v22 = v10;
          v23 = *(_DWORD *)(v5[5] + 4 * v80);
          v24 = dword_1777B50;
          v26 = *(_DWORD *)(dword_1777B50 + v21);
          v25 = (_DWORD *)(dword_1777B50 + v21);
          v27 = *(_DWORD *)(24240 * v81 + v23 + 23632);
          if ( v26 != v27 )
          {
            v28 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *v25 = v27;
            *(_DWORD *)(v24 + 52 * (v6 + 10) + 48) = v28;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v29 = *(_DWORD *)(24240 * v81 + v23 + 23636);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 11)) != v29 )
          {
            v30 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 11)) = v29;
            *(_DWORD *)(v24 + 52 * (v6 + 11) + 48) = v30;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v31 = *(_DWORD *)(24240 * v81 + v23 + 23628);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 12)) != v31 )
          {
            v32 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 12)) = v31;
            *(_DWORD *)(v24 + 52 * (v6 + 12) + 48) = v32;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v33 = *(_DWORD *)(24240 * v81 + v23 + 23708);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 13)) != v33 )
          {
            v34 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 13)) = v33;
            *(_DWORD *)(v24 + 52 * (v6 + 13) + 48) = v34;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v35 = *(_DWORD *)(24240 * v81 + v23 + 1128);
          v4 = v10;
          if ( *(_DWORD *)(v24 + 52 * (v6 + 14)) != v35 )
          {
            v36 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 14)) = v35;
            *(_DWORD *)(v24 + 52 * (v6 + 14) + 48) = v36;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v37 = *(_DWORD *)(24240 * v81 + v23 + 1136);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 15)) != v37 )
          {
            v38 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 15)) = v37;
            *(_DWORD *)(v24 + 52 * (v6 + 15) + 48) = v38;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v39 = *(_DWORD *)(24240 * v81 + v23 + 1144);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 16)) != v39 )
          {
            v40 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 16)) = v39;
            *(_DWORD *)(v24 + 52 * (v6 + 16) + 48) = v40;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v41 = *(_DWORD *)(24240 * v81 + v23 + 1152);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 17)) != v41 )
          {
            v42 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 17)) = v41;
            *(_DWORD *)(v24 + 52 * (v6 + 17) + 48) = v42;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v43 = *(_DWORD *)(24240 * v81 + v23 + 1124);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 18)) != v43 )
          {
            v44 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 18)) = v43;
            *(_DWORD *)(v24 + 52 * (v6 + 18) + 48) = v44;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v45 = *(_DWORD *)(24240 * v81 + v23 + 1132);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 19)) != v45 )
          {
            v46 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 19)) = v45;
            *(_DWORD *)(v24 + 52 * (v6 + 19) + 48) = v46;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v47 = *(_DWORD *)(24240 * v81 + v23 + 1140);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 20)) != v47 )
          {
            v48 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 20)) = v47;
            *(_DWORD *)(v24 + 52 * (v6 + 20) + 48) = v48;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v49 = *(_DWORD *)(24240 * v81 + v23 + 1148);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 21)) != v49 )
          {
            v50 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 21)) = v49;
            *(_DWORD *)(v24 + 52 * (v6 + 21) + 48) = v50;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v51 = *(_DWORD *)(24240 * v81 + v23 + 1236);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 22)) != v51 )
          {
            v52 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 22)) = v51;
            *(_DWORD *)(v24 + 52 * (v6 + 22) + 48) = v52;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v53 = *(_DWORD *)(24240 * v81 + v23 + 1240);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 23)) != v53 )
          {
            v54 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 23)) = v53;
            *(_DWORD *)(v24 + 52 * (v6 + 23) + 48) = v54;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v55 = *(_DWORD *)(24240 * v81 + v23 + 1244);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 24)) != v55 )
          {
            v56 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 24)) = v55;
            *(_DWORD *)(v24 + 52 * (v6 + 24) + 48) = v56;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v57 = *(_DWORD *)(24240 * v81 + v23 + 1248);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 25)) != v57 )
          {
            v58 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 25)) = v57;
            *(_DWORD *)(v24 + 52 * (v6 + 25) + 48) = v58;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v59 = *(_DWORD *)(24240 * v81 + v23 + 800);
          if ( *(_DWORD *)(v24 + 52 * (v6 + 26)) != v59 )
          {
            v60 = *(int *)((char *)multiplayer_data + (_DWORD)v10);
            *(_DWORD *)(v24 + 52 * (v6 + 26)) = v59;
            *(_DWORD *)(v24 + 52 * (v6 + 26) + 48) = v60;
            v24 = dword_1777B50;
            v23 = *(_DWORD *)(v5[5] + 4 * v80);
          }
          v61 = *(_DWORD *)(24240 * v81 + v23 + 1092);
          v7 = v79;
          if ( *(_DWORD *)(v24 + 52 * (v6 + 27)) != v61 )
          {
            v62 = *(int *)((char *)multiplayer_data + (_DWORD)v22);
            *(_DWORD *)(v24 + 52 * (v6 + 27)) = v61;
            *(_DWORD *)(v24 + 52 * (v6 + 27) + 48) = v62;
          }
          if ( (int)off_7B9424 >= 29 )
          {
            v63 = 52 * (v6 + 28);
            v65 = *(_DWORD *)(dword_1777B50 + v63);
            v64 = (_DWORD *)(dword_1777B50 + v63);
            v66 = *(unsigned __int8 *)(24240 * v81 + *(_DWORD *)(v5[5] + 4 * v80) + 296);
            if ( v65 != v66 )
            {
              v67 = dword_1777B50 + 52 * (v6 + 28);
              v68 = *(int *)((char *)multiplayer_data + (_DWORD)v22);
              *v64 = v66;
              *(_DWORD *)(v67 + 48) = v68;
            }
          }
        }
      }
      ++v7;
      v6 += (int)off_7B9424;
    }
    while ( (signed int)v7 < *v5 );
  }
  v83 = 1;
  v82 = 500;
  Network_manager::ensure_server_table_size((Network_manager *)network_manager, &v83, &v82);
  result = (__int16 *)(a3 + 62240);
  v70 = 250;
  v71 = 0;
  do
  {
    v72 = (char *)off_1777B5C;
    v73 = *result;
    if ( *(_DWORD *)((char *)off_1777B5C - v71) != v73 )
    {
      v74 = *(int *)((char *)multiplayer_data + (_DWORD)v4);
      *(_DWORD *)((char *)off_1777B5C - v71) = v73;
      *(_DWORD *)&v72[-v71 + 48] = v74;
      v72 = (char *)off_1777B5C;
    }
    v75 = (unsigned __int16)result[3];
    v76 = &v72[-v71];
    result = (__int16 *)((char *)&stru_101D8 + (_DWORD)result);
    v71 -= 104;
    if ( *((_DWORD *)v76 + 16) != v75 )
    {
      v77 = *(int *)((char *)multiplayer_data + (_DWORD)v4);
      *((_DWORD *)v76 + 16) = v75;
      *((_DWORD *)v76 + 25) = v77;
    }
    --v70;
  }
  while ( v70 );
  return result;
}
