/*
 * func-name: _ZN4Game18add_party_to_sceneEi
 * func-address: 0x1b4e2c
 * export-type: decompile
 * callers: 0x1b3f0c, 0x30daa4
 * callees: 0x512bc, 0xe43b4, 0x1a0fc0, 0x1b3824, 0x1b390c, 0x1c0bcc, 0x1c8cfc, 0x1f6840, 0x200d6c, 0x20ddf0, 0x20df1c, 0x2131cc, 0x352b90
 */

int __fastcall Game::add_party_to_scene(Game *this, unsigned int a2)
{
  char *v4; // r0
  unsigned int v5; // r0
  int v6; // r3
  int v7; // r7
  int v8; // r1
  int v9; // r11
  int *v10; // r6
  rglStrategic_entity *v11; // r7
  int v12; // r8
  int v13; // r0
  int v14; // r1
  int v15; // r2
  Party *v16; // r9
  int v17; // r6
  rglMesh *v18; // r4
  int v19; // r8
  unsigned int v20; // r4
  char *name; // r2
  unsigned int v22; // r0
  rglMesh *v23; // r1
  int v24; // r6
  int material; // r0
  void (__fastcall *v26)(rglStrategic_entity *, int *, int); // r3
  int *v28; // [sp+14h] [bp-164h]
  unsigned int v29; // [sp+18h] [bp-160h]
  __int16 v30; // [sp+1Ch] [bp-15Ch]
  Party *v31; // [sp+1Ch] [bp-15Ch]
  int v32; // [sp+20h] [bp-158h] BYREF
  int v33; // [sp+24h] [bp-154h] BYREF
  _BYTE v34[144]; // [sp+28h] [bp-150h] BYREF
  int v35; // [sp+B8h] [bp-C0h] BYREF
  float v36; // [sp+BCh] [bp-BCh] BYREF
  _BYTE v37[144]; // [sp+C0h] [bp-B8h] BYREF

  if ( *((_DWORD *)this + 20522) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v4 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v4 + 500) == a2 )
      goto LABEL_11;
  }
  v5 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_10;
  v6 = 1;
  do
  {
    v7 = v6;
    v5 = (int)(v5 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v5 + 500) == a2 )
      break;
    ++v6;
  }
  while ( v7 < 1000 );
  v8 = -1;
  if ( v7 < 1000 )
  {
LABEL_10:
    v4 = (char *)this + 8 * v5;
LABEL_11:
    v8 = *((_DWORD *)v4 + 501);
  }
  v29 = a2;
  v9 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v8 >> 4));
  v10 = (int *)(23824 * (v8 & 0xF) + v9);
  v30 = v8 & 0xF;
  v11 = (rglStrategic_entity *)rglScene::add_entity((rglScene *)off_7B8F44, 9);
  v10[5338] = (int)v11;
  v12 = v10[140];
  v28 = v10 + 140;
  v13 = operator new(0x68u);
  *(_DWORD *)(v13 + 4) = -1;
  *(_DWORD *)(v13 + 8) = 8;
  *(_DWORD *)(v13 + 12) = -1;
  *(_DWORD *)(v13 + 16) = 100000000;
  *(_DWORD *)(v13 + 20) = 100000000;
  *(_DWORD *)(v13 + 24) = -100000000;
  *(_DWORD *)(v13 + 28) = -100000000;
  *(_DWORD *)(v13 + 52) = 0;
  *(_DWORD *)(v13 + 56) = 0;
  *(_DWORD *)(v13 + 60) = 0;
  *(_QWORD *)(v13 + 32) = 0;
  *(_QWORD *)(v13 + 40) = 0;
  *(_DWORD *)v13 = off_3D18D8;
  *(_DWORD *)(v13 + 68) = 0;
  *(_DWORD *)(v13 + 72) = 0;
  *(_DWORD *)(v13 + 76) = 0;
  *(_DWORD *)(v13 + 84) = 0;
  *(_DWORD *)(v13 + 88) = 0;
  *(_DWORD *)(v13 + 92) = 0;
  LOWORD(v14) = -26214;
  LOWORD(v15) = -26214;
  if ( (v12 & 0x400) != 0 )
  {
    HIWORD(v14) = 16153;
    HIWORD(v15) = -16615;
  }
  else
  {
    HIWORD(v14) = 16025;
    HIWORD(v15) = -16743;
  }
  *(_DWORD *)(v13 + 100) = v14;
  *(_DWORD *)(v13 + 36) = v15;
  *(_DWORD *)(v13 + 40) = v15;
  v16 = (Party *)v10;
  *(_DWORD *)(v13 + 44) = v15;
  *(_DWORD *)(v13 + 52) = v14;
  *(_DWORD *)(v13 + 56) = v14;
  *(_DWORD *)(v13 + 60) = v14;
  *((_DWORD *)v11 + 38) = v13;
  *((_DWORD *)v11 + 22) = 1065353216;
  *((_DWORD *)v11 + 23) = 0;
  *((_DWORD *)v11 + 24) = 0;
  *((_DWORD *)v11 + 26) = 0;
  *((_DWORD *)v11 + 27) = 1065353216;
  *((_DWORD *)v11 + 28) = 0;
  *((_DWORD *)v11 + 30) = 0;
  *((_DWORD *)v11 + 31) = 0;
  *((_DWORD *)v11 + 32) = 1065353216;
  *((_DWORD *)v11 + 34) = 0;
  *((_DWORD *)v11 + 35) = 0;
  *((_DWORD *)v11 + 36) = 0;
  Party::setup_party_icon((Party *)v10);
  v17 = v30 * (__int16)&elf_hash_chain[1794] + v9;
  v18 = (rglMesh *)Game::add_info_mesh((Game *)&elf_hash_chain[1794], v11);
  *(_DWORD *)(v17 + 21388) = v18;
  v19 = *v28;
  if ( (*v28 & 0x80000) != 0 )
  {
    v31 = v16;
    rglString::rglString((rglString *)v37, "");
    v36 = 1.0;
    Game::set_info_mesh(this, v18, (const rglString *)v37, 0, 1u, &v36);
    rglString::~rglString((rglString *)v37);
    v20 = v29;
  }
  else
  {
    v31 = v16;
    name = Party::get_name(v16);
    v22 = (*v28 & 0x2000 | 0x1000) != 4096;
    v23 = v18;
    v20 = v29;
    if ( (v19 & 0x400) != 0 )
    {
      v35 = 1065353216;
      Game::set_info_mesh(this, v23, (const rglString *)name, 1, v22, (const float *)&v35);
      v24 = *(_DWORD *)(v17 + 21388);
      rglString::rglString((rglString *)v34, "map_legend_outline");
      material = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v34);
      rglMesh::set_material(v24, material);
      rglString::~rglString((rglString *)v34);
    }
    else
    {
      v33 = 1065353216;
      Game::set_info_mesh(this, v23, (const rglString *)name, 0, v22, (const float *)&v33);
    }
  }
  *((_DWORD *)v11 + 3) = v20;
  *((_DWORD *)v11 + 84) = 1;
  if ( *(float *)(*(int (__fastcall **)(rglStrategic_entity *))(*(_DWORD *)v11 + 24))(v11) < 1.9 )
  {
    v26 = *(void (__fastcall **)(rglStrategic_entity *, int *, int))(*(_DWORD *)v11 + 28);
    v32 = 1072902963;
    v26(v11, &v32, 1);
  }
  Party::start_up(v31);
  return _stack_chk_guard;
}
