/*
 * func-name: mbnet_protocol_receive_incoming_commands
 * func-address: 0xcf268
 * export-type: decompile
 * callers: 0xc32e8, 0x1425d8, 0x143870, 0x1446b0, 0x14828c, 0x221dc4
 * callees: 0x512bc, 0x51b44, 0xb4f7c, 0xb5184, 0xc6330, 0xcc8d0, 0xcfe80, 0xd00a8, 0xd047c, 0xd054c, 0x13f1d0, 0x141060, 0x1413f4, 0x1489c0, 0x352e0c
 */

int __fastcall mbnet_protocol_receive_incoming_commands(unsigned __int8 *a1, _BYTE *a2)
{
  void **v2; // r4
  _DWORD *v3; // r8
  int v4; // r1
  int result; // r0
  Elf32_Sym *v6; // r10
  int *v7; // r9
  unsigned int v8; // r3
  unsigned int v9; // r6
  int v10; // lr
  int v11; // r5
  int v12; // r2
  unsigned int v13; // r6
  unsigned int v14; // r3
  void **v15; // r12
  _DWORD *v16; // r3
  int v17; // r7
  int v18; // r5
  int v19; // r6
  unsigned int v20; // r2
  int v21; // r11
  int v22; // r5
  int v23; // r4
  unsigned int v24; // r7
  int v25; // r0
  int v26; // r12
  char v27; // r0
  unsigned int v28; // r1
  _DWORD *v29; // r7
  int v30; // r2
  _DWORD *v31; // r0
  int v32; // r2
  int v33; // r7
  double *v34; // r6
  int v35; // r5
  int v36; // r0
  int v37; // r0
  char *v38; // r5
  void *v39; // r0
  int *v40; // r5
  void *v41; // t1
  int v42; // r1
  Elf32_Sym *v43; // r2
  char *v44; // r3
  int *v45; // r10
  Elf32_Sym *v46; // r9
  char *v47; // r3
  int v48; // r0
  unsigned int v49; // r3
  int v50; // r1
  int v51; // r2
  int v52; // r1
  unsigned int v53; // r2
  _DWORD *v54; // r6
  int v55; // r2
  unsigned int v56; // r3
  unsigned int v57; // r7
  _DWORD *v58; // r3
  int v59; // r6
  int v60; // r5
  char v61; // r3
  void **v62; // r7
  char v63; // r2
  int v64; // r6
  _DWORD *v65; // r0
  int v66; // r3
  unsigned int v67; // r4
  int v68; // r1
  unsigned int v69; // r2
  _BYTE *v70; // r1
  char *v71; // r0
  int v72; // r3
  float v73; // s0
  __int64 v74; // r0
  Elf32_Sym *v75; // r3
  char *v76; // r2
  int v77; // r0
  int v78; // r1
  int v79; // r0
  _DWORD *v80; // r1
  int v81; // t1
  void *v82; // r0
  void *v83; // r0
  unsigned int v84; // r0
  unsigned int *v85; // [sp+2Ch] [bp-14BCh]
  _DWORD *v86; // [sp+30h] [bp-14B8h]
  char *v88; // [sp+38h] [bp-14B0h]
  unsigned int *v89; // [sp+40h] [bp-14A8h]
  unsigned int v90; // [sp+44h] [bp-14A4h]
  char v92[4]; // [sp+50h] [bp-1498h] BYREF
  char v93; // [sp+54h] [bp-1494h] BYREF
  int v94[234]; // [sp+58h] [bp-1490h] BYREF
  __int64 v95; // [sp+650h] [bp-E98h]
  int v96; // [sp+65Ch] [bp-E8Ch] BYREF
  int v97; // [sp+660h] [bp-E88h] BYREF
  unsigned int v98; // [sp+664h] [bp-E84h] BYREF
  _BYTE v99[8]; // [sp+668h] [bp-E80h] BYREF
  _DWORD v100[382]; // [sp+670h] [bp-E78h] BYREF
  _BYTE v101[552]; // [sp+C68h] [bp-880h] BYREF
  char v102[4]; // [sp+E90h] [bp-658h] BYREF
  int v103; // [sp+E94h] [bp-654h] BYREF
  _BYTE v104[8]; // [sp+E98h] [bp-650h] BYREF
  int v105; // [sp+EA0h] [bp-648h] BYREF
  int v106; // [sp+147Ch] [bp-6Ch] BYREF
  double v107; // [sp+1490h] [bp-58h]
  int v108; // [sp+149Ch] [bp-4Ch] BYREF
  _DWORD v109[3]; // [sp+14A0h] [bp-48h] BYREF
  int v110; // [sp+14ACh] [bp-3Ch] BYREF
  unsigned __int16 v111; // [sp+14B2h] [bp-36h] BYREF

  v2 = (void **)&v106;
  v109[0] = a1 + 20;
  v109[1] = 4096;
  v3 = a1 + 12;
  v86 = a1 + 12;
  v4 = mbnet_socket_receive(*(_DWORD *)a1, a1 + 12, v109);
  result = -1;
  if ( v4 >= 0 )
  {
    *((_DWORD *)a1 + 1029) = v4;
    result = 0;
    v85 = (unsigned int *)(a1 + 4116);
    if ( v4 )
    {
      v6 = &stru_101D8;
      v7 = (int *)&v93;
      v8 = 0;
      dword_3D9968 += v4;
      do
      {
        v84 = *v85;
        if ( *v85 <= v8 )
          return 1;
        *(v2 - 377) = 0;
        *(v2 - 376) = elf_hash_bucket + 11748;
        v9 = v8;
        *v2 = 0;
        v2[1] = &v105;
        v2[2] = 0;
        v2[3] = 0;
        v7[912] = v84 - v8;
        v107 = 0.0;
        Network_buffer::setup_without_size((Network_buffer *)v104, &a1[v8 + 20], &v103);
        v10 = (int)v2[2];
        v11 = 1;
        if ( v10 < 1 )
        {
          v90 = v9;
        }
        else
        {
          v12 = (int)v2[3];
          v13 = v9 + (v10 >> 3);
          v14 = 0;
          if ( (v10 & 7) != 0 )
            ++v13;
          v90 = v13;
          if ( v12 >= v10 )
          {
            v21 = 0;
          }
          else
          {
            v15 = v2;
            v16 = v2[1];
            v17 = v12 + 1;
            v18 = 32 - ((unsigned int)v2[3] & 0x1F);
            if ( v18 != 1 && ((unsigned int)v2[3] & 0x1F) != 32 )
              v18 = 1;
            v19 = v12 >> 5;
            v20 = (unsigned int)(v16[v12 >> 5] & (*((_DWORD *)&basic_game + v18 + 7606) << (v12 & 0x1F))) >> (v12 & 0x1F);
            if ( !v18 )
              v20 = v16[v19 + 1] & dword_7B8FE4 | v20 & ~dword_7B8FE4;
            v2[3] = (void *)v17;
            if ( v20 == 1 && (v12 = dword_3D9750 + v17, dword_3D9750 + v17 <= v10) )
            {
              v22 = 32 - (v17 & 0x1F);
              if ( dword_3D9750 < v22 )
                v22 = dword_3D9750;
              v23 = v17 >> 5;
              v24 = (unsigned int)(v16[v17 >> 5] & (*((_DWORD *)&basic_game + v22 + 7606) << (v17 & 0x1F))) >> (v17 & 0x1F);
              if ( v22 < (unsigned int)dword_3D9750 )
              {
                v25 = *((_DWORD *)&basic_game + dword_3D9750 - v22 + 7606);
                v24 = v24 & ~(v25 << v22) | ((v16[v23 + 1] & v25) << v22);
              }
              v2 = v15;
              if ( dword_3D9750 >= 0 )
              {
                v14 = 0;
              }
              else
              {
                v14 = 0;
                if ( v24 >> (dword_3D9750 - 1) )
                  v24 |= ((_DWORD *)&basic_game - dword_3D9750)[7606] << dword_3D9750;
              }
              v21 = v24 - 1;
              v15[3] = (void *)v12;
            }
            else
            {
              v12 = v17;
              v21 = 0;
              v14 = 0;
            }
          }
          v26 = v12 + 12;
          v2[8] = (void *)v21;
          if ( v12 + 12 <= v10 )
          {
            v27 = v12 & 0x1F;
            v28 = 32 - (v12 & 0x1F);
            v29 = v2[1];
            if ( v28 > 0xC )
              v28 = 12;
            v30 = v12 >> 5;
            v14 = (unsigned int)(v29[v30] & (*((_DWORD *)&basic_game + v28 + 7606) << v27)) >> v27;
            if ( v28 <= 0xB )
            {
              v31 = &v29[v30];
              v32 = *((_DWORD *)&basic_game + 12 - v28 + 7606);
              v14 = v14 & ~(v32 << v28) | ((v31[1] & v32) << v28);
            }
            v2[3] = (void *)v26;
          }
          v11 = 0;
          v7[911] = v14;
          if ( v21 > 249 )
            goto LABEL_89;
          v33 = 0;
          if ( byte_7BAD0C == 0 && off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || v21 )
            goto LABEL_59;
          v34 = (double *)&unk_7BAE60;
          v35 = -1;
          while ( 1 )
          {
            v36 = *((_DWORD *)v34 - 22);
            if ( (v36 == 1 || v36 == 2 && COERCE_DOUBLE(DXUtil_Timer(5)) < *(v34 - 8) + 5.0)
              && v7[911] == *((_DWORD *)v34 - 1)
              && *(_BYTE *)v3 == *(_BYTE *)v34 )
            {
              v35 = v33;
              if ( *(_DWORD *)v34 == *v3 )
                break;
            }
            ++v33;
            v34 = (double *)((char *)&v6->st_name + (_DWORD)v34);
            if ( v33 >= 250 )
            {
              v21 = (int)v2[8];
              v33 = v35;
              goto LABEL_44;
            }
          }
          v2[8] = (void *)v33;
          v21 = v33;
LABEL_44:
          if ( v21 )
            goto LABEL_59;
          v37 = Multiplayer_data::add_new_player(multiplayer_data, v102, v3);
          v21 = v37;
          v11 = 0;
          v2[8] = (void *)v37;
          if ( v37 >= 0 )
          {
            if ( v33 >= 0 )
              *(_QWORD *)((char *)&dword_7BAE08[15566] + v37 * (_DWORD)v6) = *(_QWORD *)((char *)&dword_7BAE08[15566]
                                                                                       + v33 * (_DWORD)v6);
            if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
            {
              MPL_event::MPL_event((MPL_event *)v101);
              Network_manager::get_connect_event((Network_manager *)&network_manager, (MPL_event *)v101, &v108);
              v21 = (int)v2[8];
              if ( !*((_BYTE *)&multiplayer_data[82] + v21 * (_DWORD)v6)
                && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1)
                 || *(int *)((char *)&multiplayer_data[74] + v21 * (_DWORD)v6)) )
              {
                v38 = (char *)multiplayer_data + v21 * (_DWORD)v6;
                v41 = (void *)*((_DWORD *)v38 + 15593);
                v40 = (int *)(v38 + 62372);
                v39 = v41;
                if ( v41 == (void *)v40[1] )
                {
                  std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(
                    (int *)((char *)&multiplayer_data[15592] + v21 * (_DWORD)v6),
                    v101);
                  v21 = (int)v2[8];
                }
                else
                {
                  v42 = 0;
                  if ( v39 )
                  {
                    qmemcpy(v39, v101, 0x228u);
                    v42 = *v40;
                  }
                  *v40 = v42 + 552;
                }
              }
            }
LABEL_59:
            v11 = 0;
            if ( *(int *)((char *)&multiplayer_data[74] + v21 * (_DWORD)v6) )
            {
              v43 = v6;
              v44 = (char *)multiplayer_data + v21 * (_DWORD)v6;
              v45 = v7;
              v89 = (unsigned int *)(v44 + 380);
              if ( v7[911] == *((_DWORD *)v44 + 95) )
              {
                v46 = v43;
                v47 = (char *)multiplayer_data + v21 * (_DWORD)v43;
                *((_DWORD *)v47 + 96) = *((_DWORD *)a1 + 3);
                v47 += 384;
                *((_WORD *)v47 + 2) = *((_WORD *)a1 + 8);
                v2[3] = byte_9 + 2;
                v48 = (int)v2[2];
                v88 = v47;
                v49 = 24;
                if ( v48 >= 12 )
                {
                  v50 = *(_DWORD *)v2[1];
                  v51 = dword_7B8FE4;
                  v2[3] = byte_9 + 3;
                  v49 = 32;
                  if ( (v50 & (v51 << 11)) == 0 )
                    v49 = 24;
                }
                v52 = v49 + 16;
                LOWORD(v53) = 0;
                v2[3] = (void *)v49;
                if ( (int)(v49 + 16) <= v48 )
                {
                  v54 = v2[1];
                  v55 = v49 & 0x18;
                  v56 = v49 >> 5;
                  v57 = 32 - v55;
                  if ( (unsigned int)(32 - v55) > 0x10 )
                    v57 = 16;
                  v53 = (unsigned int)(v54[v56] & (*((_DWORD *)&basic_game + v57 + 7606) << v55)) >> v55;
                  if ( v57 <= 0xF )
                  {
                    v58 = &v54[v56];
                    v59 = *((_DWORD *)&basic_game + 16 - v57 + 7606);
                    v53 = v53 & ~(v59 << v57) | ((v58[1] & v59) << v57);
                  }
                  v2[3] = (void *)v52;
                }
                else
                {
                  v52 = v49;
                }
                v60 = (unsigned __int16)v53;
                v61 = v53;
                if ( (_WORD)v53 )
                  v61 = 1;
                if ( ((unsigned __int8)v61 & ((unsigned __int16)v53 < 0x7FEEu)) != 0 )
                  v60 = (unsigned __int16)v53 + 65500;
                if ( v60 )
                {
                  MBNetPeer::add_to_receive_queue((MBNetPeer *)(v89 - 1), (const Network_buffer *)v104);
                }
                else if ( v48 > v52 )
                {
                  v62 = v2;
                  v63 = v52 & 0x1F;
                  v64 = 32 - (v52 & 0x1F);
                  v65 = v2[1];
                  if ( v64 != 1 && (v52 & 0x1F) != 32 )
                    v64 = 1;
                  v66 = v52 >> 5;
                  v67 = v65[v52 >> 5];
                  v68 = v52 + 1;
                  v69 = (v67 & (*((_DWORD *)&basic_game + v64 + 7606) << v63)) >> v63;
                  if ( !v64 )
                    v69 = v65[v66 + 1] & dword_7B8FE4 | v69 & ~dword_7B8FE4;
                  v2 = v62;
                  v62[3] = (void *)v68;
                  if ( v69 )
                  {
                    v45[389] = 0;
                    v45[390] = 12000;
                    v45[766] = 0;
                    v45[767] = (int)v100;
                    v45[768] = 0;
                    v45[769] = 0;
                    v100[380] = 0;
                    v100[381] = 0;
                    v45[1] = 16;
                    *((_WORD *)v62 + 27) = 0;
                    v62[12] = 0;
                    Network_buffer::append_uint16((Network_buffer *)v99, &v111, v94, &v110);
                    v45[386] = 0;
                    v45[388] = 0;
                    v45[387] = 1;
                    Network_buffer::append_uint((Network_buffer *)v99, &v98, &v97, &v96);
                    Network_buffer::Network_buffer(
                      (Network_buffer *)v94,
                      (const Network_buffer *)v99,
                      v89,
                      (const unsigned __int16 *)v89 - 2);
                    *(v45 - 1) = v45[379];
                    v77 = v45[380];
                    v78 = (v77 >> 3) + 1;
                    if ( (v77 & 7) == 0 )
                      v78 = v77 >> 3;
                    *v45 = v78;
                    if ( mbnet_socket_send(*(_DWORD *)a1, v88, v92) >= 0 )
                    {
                      v79 = *v45;
                      dword_3D9964 += *v45;
                      v80 = (int *)((char *)multiplayer_data + (_DWORD)v62[8] * (_DWORD)v46);
                      v81 = v80[15653];
                      v80 += 15653;
                      *v80 = v81 + v79;
                      *(_QWORD *)(v80 - 33) = v95;
                    }
                    v82 = (void *)v45[378];
                    if ( v82 )
                    {
                      operator delete(v82);
                      v45[378] = 0;
                    }
                    v83 = (void *)v45[766];
                    if ( v83 )
                    {
                      operator delete(v83);
                      v45[766] = 0;
                    }
                  }
                  else
                  {
                    v70 = (char *)&multiplayer_data[15638] + v21 * (_DWORD)v46;
                    if ( *a2 )
                    {
                      *v70 = 1;
                    }
                    else
                    {
                      v71 = (char *)multiplayer_data + v21 * (_DWORD)v46;
                      *v70 = 0;
                      v72 = *((_DWORD *)v71 + 15636);
                      v73 = v107 - *((double *)v71 + 7820);
                      if ( v73 > 0.0 )
                        v72 += (int)(float)(v73 * 1000.0);
                      *((_DWORD *)v71 + 15636) = v72;
                      ++*((_DWORD *)v71 + 15637);
                    }
                  }
                }
                v74 = DXUtil_Timer(5);
                v11 = 0;
                v3 = v86;
                v75 = v46;
                v76 = (char *)multiplayer_data + (_DWORD)v2[8] * (_DWORD)v46;
                v7 = v45;
                v6 = v75;
                *((_QWORD *)v76 + 7809) = v74;
              }
              else
              {
                v6 = v43;
              }
            }
          }
        }
LABEL_89:
        if ( *v2 )
        {
          operator delete(*v2);
          *v2 = 0;
        }
        v8 = v90;
        result = 1;
      }
      while ( v11 != 1 );
    }
  }
  return result;
}
