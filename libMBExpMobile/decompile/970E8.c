/*
 * func-name: _ZN7Mission12delete_agentEiRKb
 * func-address: 0x970e8
 * export-type: decompile
 * callers: 0x95c68, 0xb7998, 0xc2b60
 * callees: 0x50dac, 0x512bc, 0xc6478, 0xf1918, 0x141060, 0x14ba2c, 0x152a68, 0x221a84, 0x22c150, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Mission::delete_agent(Mission *this, unsigned int a2, const bool *a3)
{
  int v5; // r0
  __int16 v6; // r2
  int v7; // r3
  int v8; // r0
  _DWORD *v9; // r0
  _DWORD *v10; // r1
  _DWORD *v11; // t1
  int v12; // r2
  _DWORD *v13; // r2
  int v14; // t1
  int v15; // r6
  int v16; // r4
  _DWORD *v17; // r7
  _DWORD *v18; // r6
  unsigned int v19; // r0
  void *v20; // r0
  int v21; // r4
  int v22; // r7
  void *v23; // r0
  int v24; // r8
  __int16 v25; // r0
  unsigned int v26; // r2
  int v27; // r3
  int v28; // r6
  int *v29; // r6
  _DWORD *v30; // r6
  int v31; // t1
  int v32; // r1
  int v33; // r0
  int *v34; // r1
  _BYTE *v35; // r9
  char *v36; // r6
  signed int v37; // r7
  __int64 v38; // r0
  unsigned int v39; // r5
  int *v40; // r4
  _DWORD *v41; // r4
  int v42; // r0
  int v44; // [sp+8h] [bp-268h] BYREF
  int v45; // [sp+Ch] [bp-264h] BYREF
  int v46; // [sp+10h] [bp-260h] BYREF
  int v47; // [sp+14h] [bp-25Ch] BYREF
  int v48; // [sp+18h] [bp-258h] BYREF
  int v49; // [sp+1Ch] [bp-254h] BYREF
  _BYTE v50[552]; // [sp+20h] [bp-250h] BYREF
  int v51; // [sp+248h] [bp-28h] BYREF

  v51 = a2;
  v5 = *((_DWORD *)this + 6);
  if ( *(_DWORD *)(24240 * (a2 & 0xF) + *(_DWORD *)(v5 + ((a2 >> 2) & 0x3FFFFFFC)) + 1272) )
  {
    Mission::add_corpse_to_fade(this, (Agent *)(24240 * (a2 & 0xF) + *(_DWORD *)(v5 + ((a2 >> 2) & 0x3FFFFFFC))), 0, 0);
    v5 = *((_DWORD *)this + 6);
    a2 = v51;
  }
  v6 = a2 & 0xF;
  v7 = *(_DWORD *)(v5 + ((a2 >> 2) & 0x3FFFFFFC));
  v8 = 24240 * (a2 & 0xF) + v7;
  v11 = *(_DWORD **)(v8 + 24188);
  v9 = (_DWORD *)(v8 + 24188);
  v10 = v11;
  if ( v11 )
  {
    v12 = 24240 * v6 + v7;
    v14 = *(_DWORD *)(v12 + 24180);
    v13 = (_DWORD *)(v12 + 24180);
    v15 = v13[1];
    v16 = *(_DWORD *)(*((_DWORD *)this + 88457) + 4 * v14);
    v17 = *(_DWORD **)(v16 + 4 * v15);
    if ( v17 == v10 )
    {
      *(_DWORD *)(v16 + 4 * v15) = *v10;
LABEL_9:
      *v10 = *(_DWORD *)((char *)&loc_5663C + (_DWORD)this);
      *(_DWORD *)((char *)&loc_5663C + (_DWORD)this) = v10;
    }
    else
    {
      while ( 1 )
      {
        v18 = v17;
        if ( !v17 )
          break;
        v17 = (_DWORD *)*v17;
        if ( (_DWORD *)*v18 == v10 )
        {
          *v18 = *v10;
          goto LABEL_9;
        }
      }
    }
    v13[1] = 0;
    *v13 = 0;
    *v9 = 0;
  }
  v19 = (unsigned int)off_7B8FDC;
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *a3 )
  {
    MPL_event::MPL_event((MPL_event *)v50);
    Network_manager::get_delete_agent_event((Network_manager *)&network_manager, (MPL_event *)v50, &v51);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v50);
    v19 = (unsigned int)off_7B8FDC;
  }
  if ( (v19 & 0xFFFFFFFE) == 2 )
  {
    v20 = off_7B9424;
    if ( (int)off_7B9424 >= 1 )
    {
      v21 = 0;
      do
      {
        v49 = 0;
        v48 = v21 + (_DWORD)v20 * v51;
        Server_network::reset_table_data_to_default((Server_network *)&unk_3D97A8, &v49, &v48);
        ++v21;
        v20 = off_7B9424;
      }
      while ( v21 < (int)off_7B9424 );
    }
  }
  else if ( v19 == 1 )
  {
    v22 = 0;
    v47 = 0;
    v46 = (_DWORD)off_7B9424 * *((_DWORD *)this + 1);
    Network_manager::ensure_client_table_size((Network_manager *)&network_manager, &v47, &v46);
    v23 = off_7B9424;
    if ( (int)off_7B9424 >= 1 )
    {
      do
      {
        v45 = 0;
        v44 = v22 + (_DWORD)v23 * v51;
        Client_network::reset_table_data_to_default((Client_network *)&unk_3D9808, &v45, &v44);
        ++v22;
        v23 = off_7B9424;
      }
      while ( v22 < (int)off_7B9424 );
    }
  }
  v24 = v51;
  v25 = v51 & 0xF;
  v26 = (unsigned int)v51 >> 4;
  v27 = *(_DWORD *)(*((_DWORD *)this + 6) + 4 * ((unsigned int)v51 >> 4));
  v28 = *(_DWORD *)(24240 * (v51 & 0xF) + v27 + 56);
  if ( v28 >= 0 )
  {
    v29 = &multiplayer_data[16502 * v28];
    v31 = v29[15563];
    v30 = v29 + 15563;
    if ( v31 == v51 )
    {
      *v30 = -1;
      LOBYTE(multiplayer_data[16502 * *(_DWORD *)(24240 * v25 + *(_DWORD *)(*((_DWORD *)this + 6) + 4 * v26) + 56)
                            + 15564]) = 0;
      v27 = *(_DWORD *)(*((_DWORD *)this + 6) + 4 * v26);
    }
  }
  v32 = 24240 * v25 + v27;
  v33 = 0;
  *(_DWORD *)(v32 + 4) = 0;
  v34 = (int *)*((_DWORD *)this + 4);
  if ( v34 == *((int **)this + 5) )
  {
    v35 = (_BYTE *)*((_DWORD *)this + 3);
    v36 = 0;
    v37 = (char *)v34 - v35;
    v38 = 0x100000001LL;
    if ( v37 >> 2 )
      HIDWORD(v38) = v37 >> 2;
    v39 = HIDWORD(v38) + (v37 >> 2);
    if ( !(v39 >> 30) )
      LODWORD(v38) = v39 >> 30;
    HIDWORD(v38) = v39 < v37 >> 2;
    if ( v38 )
      v39 = 0x3FFFFFFF;
    if ( v39 )
    {
      if ( v39 >= 0x40000000 )
        sub_3890B0();
      v36 = (char *)operator new(4 * v39);
    }
    v40 = (int *)&v36[4 * (v37 >> 2)];
    if ( v40 )
      *v40 = v24;
    if ( v37 >> 2 )
      memmove(v36, v35, v37);
    v41 = v40 + 1;
    if ( v35 )
      operator delete(v35);
    *((_DWORD *)this + 3) = v36;
    *((_DWORD *)this + 4) = v41;
    *((_DWORD *)this + 5) = &v36[4 * v39];
  }
  else
  {
    if ( v34 )
    {
      *v34 = v24;
      v33 = *((_DWORD *)this + 4);
    }
    *((_DWORD *)this + 4) = v33 + 4;
  }
  if ( *((_DWORD *)this + 1) - 1 == v24 )
  {
    *((_DWORD *)this + 1) = 0;
    v42 = *((_DWORD *)this + 2);
    while ( v42 >= 1 )
    {
      --v42;
      if ( *(_DWORD *)(24240 * (v42 & 0xF)
                     + *(_DWORD *)(*((_DWORD *)this + 6) + (((unsigned int)v42 >> 2) & 0x3FFFFFFC))
                     + 4) )
      {
        *((_DWORD *)this + 1) = v42 + 1;
        break;
      }
    }
  }
  if ( *((_DWORD *)this + 30) == v51 )
  {
    *((_DWORD *)this + 30) = -1;
    *(unsigned __int32 *)((char *)&stru_504D8.r_offset + (_DWORD)this) = 0;
    *(unsigned __int32 *)((char *)&stru_504D8.r_info + (_DWORD)this) = 0;
    *((_QWORD *)this + 44188) = 0;
  }
  return _stack_chk_guard;
}
