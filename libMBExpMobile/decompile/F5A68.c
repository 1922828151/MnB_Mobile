/*
 * func-name: _ZN7Mission45multiplayer_callback_create_agent_from_bufferEiR14Network_bufferRKbS3_
 * func-address: 0xf5a68
 * export-type: decompile
 * callers: 0xb7998
 * callees: 0x50ec0, 0x5113c, 0x9e70c, 0xb6604, 0xc0f90, 0xce520, 0xf6120, 0x203004
 */

int __fastcall Mission::multiplayer_callback_create_agent_from_buffer(
        Mission *this,
        int a2,
        Network_buffer *a3,
        const bool *a4,
        const bool *a5)
{
  char v6; // r9
  unsigned int v7; // r0
  int v8; // r2
  int v9; // r0
  float v10; // s16
  unsigned int v11; // r1
  int v12; // r3
  int v13; // r7
  unsigned int v14; // r2
  int v15; // r3
  int v16; // r7
  unsigned int v17; // r8
  int v18; // r0
  int v19; // r3
  int v20; // r2
  unsigned int v21; // r1
  float v22; // r4
  float v23; // s16
  float v24; // r0
  unsigned int v25; // r0
  Agent *v26; // r4
  int v27; // r1
  unsigned int v29; // [sp+44h] [bp-FCh]
  unsigned int v30; // [sp+48h] [bp-F8h]
  unsigned int v31; // [sp+50h] [bp-F0h]
  _QWORD v34[2]; // [sp+78h] [bp-C8h] BYREF
  int v35[13]; // [sp+88h] [bp-B8h] BYREF
  int v36; // [sp+BCh] [bp-84h] BYREF
  int v37[2]; // [sp+C0h] [bp-80h] BYREF
  float v38; // [sp+C8h] [bp-78h] BYREF
  float v39; // [sp+CCh] [bp-74h]
  float v40; // [sp+D0h] [bp-70h]
  float v41; // [sp+D8h] [bp-68h]
  float v42; // [sp+DCh] [bp-64h]
  float v43; // [sp+E0h] [bp-60h]
  int v44; // [sp+E8h] [bp-58h]
  int v45; // [sp+ECh] [bp-54h]
  int v46; // [sp+F0h] [bp-50h]
  __int64 v47; // [sp+F8h] [bp-48h]
  __int64 v48; // [sp+100h] [bp-40h]

  v6 = 0;
  v38 = 1.0;
  v39 = 0.0;
  v40 = 0.0;
  v41 = 0.0;
  v42 = 1.0;
  v43 = 0.0;
  v44 = 0;
  v45 = 0;
  v46 = 1065353216;
  v47 = 0;
  LODWORD(v48) = 1203982336;
  Network_buffer::read_int(a3, &dword_3D9750, &dword_3A51E0);
  Network_buffer::read_int(a3, dword_3D975C, &dword_3A51E4);
  Network_buffer::read_int(a3, (int *)algn_3D9754, &dword_3A51E8);
  v37[1] = Network_buffer::read_int(a3, &dword_3D9750, &dword_3A51E0);
  v37[0] = 32;
  v36 = 0x80000000;
  Network_buffer::read_int(a3, v37, &v36);
  v35[3] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v35[4] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v35[5] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v35[6] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v35[7] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v35[8] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v35[9] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v35[10] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v35[11] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v35[12] = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  v7 = Network_buffer::read_int(a3, &dword_3D975C[1], &dword_3A51D4);
  Item::assign_item_kind(v35, v7);
  v31 = Network_buffer::read_int(a3, &dword_3A51CC, &dword_3A51D0);
  Network_buffer::read_int(a3, &dword_3A51CC, &dword_3A51D0);
  Network_buffer::read_vec3(v34, (const int *)a3, (const float *)&dword_3A51A8, &flt_3A51AC, &flt_3A51B0);
  v8 = *((_DWORD *)a3 + 380);
  v9 = v8 + 10;
  if ( v8 + 10 <= *((_DWORD *)a3 + 379) )
  {
    v11 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
    v12 = *((_DWORD *)a3 + 378);
    if ( v11 > 0xA )
      v11 = 10;
    v13 = v8 >> 5;
    v14 = (unsigned int)(*(_DWORD *)(v12 + 4 * (v8 >> 5)) & (*((_DWORD *)&basic_game + v11 + 7606) << (v8 & 0x1F))) >> (v8 & 0x1F);
    if ( v11 <= 9 )
    {
      v15 = v12 + 4 * v13;
      v16 = *((_DWORD *)&basic_game + 10 - v11 + 7606);
      v14 = v14 & ~(v16 << v11) | ((*(_DWORD *)(v15 + 4) & v16) << v11);
    }
    *((_DWORD *)a3 + 380) = v9;
    v10 = (float)((float)v14 * 0.01) + -4.0;
  }
  else
  {
    v10 = 0.0;
  }
  v30 = Network_buffer::read_int(a3, &dword_3A51F8, &dword_3A51FC);
  v29 = Network_buffer::read_int(a3, &dword_3A51F8, &dword_3A51FC);
  v17 = Network_buffer::read_int(a3, &dword_3A51F8, &dword_3A51FC);
  v18 = *((_DWORD *)a3 + 380);
  if ( v18 < *((_DWORD *)a3 + 379) )
  {
    v19 = 32 - (*((_DWORD *)a3 + 380) & 0x1F);
    v20 = *((_DWORD *)a3 + 378);
    if ( v19 != 1 && (*((_DWORD *)a3 + 380) & 0x1F) != 32 )
      v19 = 1;
    v21 = (unsigned int)(*(_DWORD *)(v20 + 4 * (v18 >> 5)) & (*((_DWORD *)&basic_game + v19 + 7606) << (v18 & 0x1F))) >> (v18 & 0x1F);
    if ( !v19 )
      v21 = *(_DWORD *)(v20 + 4 * (v18 >> 5) + 4) & dword_7B8FE4 | v21 & ~dword_7B8FE4;
    v6 = 0;
    if ( v21 )
      v6 = v21 | (2 * dword_7B8FFC);
    *((_DWORD *)a3 + 380) = v18 + 1;
  }
  v47 = v34[0];
  v48 = v34[1];
  if ( *a4 )
  {
    v22 = v10;
    v23 = sinf(v10);
    v24 = cosf(v22);
    v38 = v24 + (float)(v23 * 0.0);
    v39 = (float)(v24 * 0.0) + v23;
    v40 = (float)(v24 * 0.0) + (float)(v23 * 0.0);
    v41 = (float)(v24 * 0.0) - v23;
    v42 = v24 - (float)(v23 * 0.0);
    v43 = (float)(v24 * 0.0) - (float)(v23 * 0.0);
    v25 = Mission::add_agent_aux(this, &v38);
    v26 = (Agent *)(24240 * (v25 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((v25 >> 2) & 0x3FFFFFFC)));
    *((_DWORD *)v26 + 25) = v30;
    *((_DWORD *)v26 + 26) = v29;
    *((_DWORD *)v26 + 27) = v17;
    if ( v6 )
    {
      *((_DWORD *)v26 + 12) = 5;
      *((_DWORD *)v26 + 5981) = 4;
      v27 = rgl_cur_msec[*((_DWORD *)v26 + 5944)];
      *((_DWORD *)v26 + 5947) = HIDWORD(rgl_cur_msec[*((_DWORD *)v26 + 5944)]);
      *((_DWORD *)v26 + 5946) = v27;
      rglScene::do_remove(*(rglScene **)this, *(_DWORD *)(*((_DWORD *)v26 + 318) + 8));
      Agent::clear_entity_and_meta_mesh_refs_after_removal(v26);
    }
    *((_DWORD *)v26 + 68) = v31;
  }
  return 0;
}
