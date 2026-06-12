/*
 * func-name: _ZN7Mission21setup_after_inventoryER5Agent
 * func-address: 0x2b50d8
 * export-type: decompile
 * callers: 0x2af904, 0x2c0464
 * callees: 0x51b44, 0x59e48, 0x5a020, 0x70ce8, 0x9b558, 0xa7b3c, 0xab188, 0xae920, 0xf2c8c, 0x352e0c
 */

_DWORD *__fastcall Mission::setup_after_inventory(Mission *this, Agent *a2)
{
  int v3; // r5
  size_t v4; // r2
  char *v5; // r1
  _DWORD *v6; // r7
  unsigned int i; // r6
  int v8; // r1
  rglMeta_mesh *v9; // r6
  rglMeta_mesh *v10; // r6
  rglMeta_mesh *v11; // r6
  rglMeta_mesh *v12; // r6
  int v15; // [sp+18h] [bp-68h] BYREF
  int v16; // [sp+1Ch] [bp-64h] BYREF
  int v17; // [sp+20h] [bp-60h] BYREF
  int v18; // [sp+24h] [bp-5Ch] BYREF
  _DWORD v19[3]; // [sp+28h] [bp-58h] BYREF
  int v20[19]; // [sp+34h] [bp-4Ch] BYREF

  if ( *((_DWORD *)a2 + 10) )
  {
    *((_DWORD *)a2 + 281) = -1;
    *((_DWORD *)a2 + 283) = -1;
    *((_DWORD *)a2 + 285) = -1;
    *((_DWORD *)a2 + 287) = -1;
    *((_DWORD *)a2 + 289) = -1;
    *((_DWORD *)a2 + 291) = -1;
    *((_DWORD *)a2 + 293) = -1;
    *((_DWORD *)a2 + 295) = -1;
    *((_DWORD *)a2 + 297) = -1;
    *((_DWORD *)a2 + 299) = -1;
  }
  else
  {
    v3 = *((_DWORD *)a2 + 5921);
    if ( v3 >= 1 )
    {
      v4 = 4;
      v5 = (char *)a2 + 23644;
      if ( v3 > 1 )
        v4 = 4 * v3;
      qmemcpy(v20, v5, v4);
    }
    v6 = (_DWORD *)((char *)a2 + 1124);
    for ( i = 0; ; ++i )
    {
      Mission::get_equipment(
        (Mission *)v19,
        *((_DWORD *)a2 + 162),
        i,
        *((_DWORD *)a2 + 5910),
        v3,
        v20,
        1,
        (bool *)a2 + i + 1204);
      v8 = v19[1];
      *v6 = v19[0];
      v6[1] = v8;
      if ( i == 9 )
        break;
      v3 = *((_DWORD *)a2 + 5921);
      v6 += 2;
    }
  }
  v9 = (rglMeta_mesh *)*((_DWORD *)a2 + 237);
  if ( v9 )
  {
    rglSkeleton::remove_meta_mesh_without_delete(*(int **)(*((_DWORD *)a2 + 318) + 696), *((_DWORD *)a2 + 237));
    rglMeta_mesh::~rglMeta_mesh(v9);
    operator delete(v9);
    *((_DWORD *)a2 + 237) = 0;
  }
  v10 = (rglMeta_mesh *)*((_DWORD *)a2 + 239);
  if ( v10 )
  {
    rglSkeleton::remove_meta_mesh_without_delete(*(int **)(*((_DWORD *)a2 + 318) + 696), *((_DWORD *)a2 + 239));
    rglMeta_mesh::~rglMeta_mesh(v10);
    operator delete(v10);
    *((_DWORD *)a2 + 239) = 0;
  }
  v11 = (rglMeta_mesh *)*((_DWORD *)a2 + 238);
  if ( v11 )
  {
    rglSkeleton::remove_meta_mesh_without_delete(*(int **)(*((_DWORD *)a2 + 318) + 696), *((_DWORD *)a2 + 238));
    rglMeta_mesh::~rglMeta_mesh(v11);
    operator delete(v11);
    *((_DWORD *)a2 + 238) = 0;
  }
  v12 = (rglMeta_mesh *)*((_DWORD *)a2 + 240);
  if ( v12 )
  {
    rglSkeleton::remove_meta_mesh_without_delete(*(int **)(*((_DWORD *)a2 + 318) + 696), *((_DWORD *)a2 + 240));
    rglMeta_mesh::~rglMeta_mesh(v12);
    operator delete(v12);
    *((_DWORD *)a2 + 240) = 0;
  }
  Agent::refresh_meshes_and_encumbrance(a2);
  v18 = 0;
  v17 = -1;
  Agent::set_wielded_item(a2, &v18, &v17);
  v16 = 1;
  v15 = -1;
  Agent::set_wielded_item(a2, &v16, &v15);
  Agent::update_weapons(a2);
  if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 30)
    && ((*((_BYTE *)this + 49556) & 1) != 0
     || (*(_BYTE *)(mission_templates + 472 * *((_DWORD *)this + 11508) + 288) & 2) != 0) )
  {
    Agent::equip_next_weapon(a2, 0);
    Agent::equip_next_weapon(a2, 1);
  }
  Agent::set_hand_pose(a2, 0, 20);
  return Agent::set_hand_pose(a2, 1, 20);
}
