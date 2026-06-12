/*
 * func-name: _ZN7Mission21delete_mission_objectEiRKb
 * func-address: 0xc20e4
 * export-type: decompile
 * callers: 0xb7998, 0xc2b60, 0xe4d28, 0x2294f4
 * callees: 0x50dac, 0x512bc, 0x141060, 0x14b950, 0x203004, 0x221a84, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Mission::delete_mission_object(Mission *this, unsigned int a2, const bool *a3)
{
  Mission *v3; // r7
  int v5; // r0
  int *v6; // r4
  int v7; // r2
  int v8; // r0
  int v9; // r9
  int v10; // r0
  int *v11; // r1
  int *v12; // r5
  char *v13; // r6
  _BYTE *v14; // r10
  signed int v15; // r7
  __int64 v16; // r0
  unsigned int v17; // r11
  int *v18; // r8
  _DWORD *v19; // r0
  int v20; // r1
  _DWORD *v22; // [sp+4h] [bp-264h]
  _DWORD *v23; // [sp+8h] [bp-260h]
  Mission *v24; // [sp+Ch] [bp-25Ch]
  _BYTE v25[556]; // [sp+10h] [bp-258h] BYREF
  int v26; // [sp+23Ch] [bp-2Ch] BYREF

  v3 = this;
  v26 = a2;
  v6 = (int *)((char *)this + 49976);
  v5 = *((_DWORD *)this + 12494);
  v7 = *(_DWORD *)(664 * (a2 & 0xF) + *(_DWORD *)(v5 + ((a2 >> 2) & 0x3FFFFFFC)) + 600);
  if ( v7 )
  {
    rglScene::do_remove(*(rglScene **)v3, *(_DWORD *)(v7 + 8));
    *(_DWORD *)(664 * (v26 & 0xF) + *(_DWORD *)(*v6 + (((unsigned int)v26 >> 2) & 0x3FFFFFFC)) + 600) = 0;
    v5 = *v6;
    a2 = v26;
  }
  v8 = *(_DWORD *)(664 * (a2 & 0xF) + *(_DWORD *)(v5 + ((a2 >> 2) & 0x3FFFFFFC)) + 604);
  if ( v8 )
  {
    rglScene::do_remove(*(rglScene **)v3, *(_DWORD *)(v8 + 8));
    *(_DWORD *)(664 * (v26 & 0xF) + *(_DWORD *)(*v6 + (((unsigned int)v26 >> 2) & 0x3FFFFFFC)) + 604) = 0;
  }
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *a3 )
  {
    MPL_event::MPL_event((MPL_event *)v25);
    Network_manager::get_delete_mission_object_event((Network_manager *)&network_manager, (MPL_event *)v25, &v26);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v25);
  }
  v9 = v26;
  v10 = 0;
  *(_DWORD *)(664 * (v26 & 0xF) + *(_DWORD *)(*v6 + (((unsigned int)v26 >> 2) & 0x3FFFFFFC)) + 4) = 0;
  v12 = (int *)((char *)v3 + 49968);
  v11 = (int *)*((_DWORD *)v3 + 12492);
  v23 = (_DWORD *)((char *)v3 + 49972);
  if ( v11 == *((int **)v3 + 12493) )
  {
    v24 = v3;
    v13 = 0;
    v14 = (_BYTE *)*((_DWORD *)v3 + 12491);
    v22 = (_DWORD *)((char *)v3 + 49964);
    v15 = (char *)v11 - v14;
    v16 = 0x100000001LL;
    if ( v15 >> 2 )
      HIDWORD(v16) = v15 >> 2;
    v17 = HIDWORD(v16) + (v15 >> 2);
    if ( !(v17 >> 30) )
      LODWORD(v16) = v17 >> 30;
    HIDWORD(v16) = v17 < v15 >> 2;
    if ( v16 )
      v17 = 0x3FFFFFFF;
    if ( v17 )
    {
      if ( v17 >= 0x40000000 )
        sub_3890B0();
      v13 = (char *)operator new(4 * v17);
    }
    v18 = (int *)&v13[4 * (v15 >> 2)];
    if ( v18 )
      *v18 = v9;
    if ( v15 >> 2 )
      memmove(v13, v14, v15);
    if ( v14 )
      operator delete(v14);
    *v22 = v13;
    *v12 = (int)(v18 + 1);
    v3 = v24;
    *v23 = &v13[4 * v17];
  }
  else
  {
    if ( v11 )
    {
      *v11 = v9;
      v10 = *v12;
    }
    *v12 = v10 + 4;
  }
  v19 = (_DWORD *)((char *)v3 + 49956);
  if ( *((_DWORD *)v3 + 12489) - 1 == v9 )
  {
    *v19 = 0;
    v20 = *((_DWORD *)v3 + 12490);
    while ( v20 >= 1 )
    {
      --v20;
      if ( *(_DWORD *)(664 * (v20 & 0xF) + *(_DWORD *)(*v6 + (((unsigned int)v20 >> 2) & 0x3FFFFFFC)) + 4) )
      {
        *v19 = v20 + 1;
        return _stack_chk_guard;
      }
    }
  }
  return _stack_chk_guard;
}
