/*
 * func-name: _ZN5Agent21add_missile_to_shieldEP7MissileRK15rglMatrix_frame
 * func-address: 0x847a8
 * export-type: decompile
 * callers: 0xd31ec
 * callees: 0x50dac, 0x7100c, 0x84bc8, 0x85124, 0xab188, 0xab2b4, 0xacce0, 0x20ddcc, 0x352b90, 0x352e0c, 0x3890b0
 */

void __fastcall Agent::add_missile_to_shield(Agent *a1, _DWORD *a2, int a3)
{
  int v3; // r4
  int v4; // r0
  rglMesh ***missile_meta_mesh; // r10
  _DWORD *v6; // r6
  int v7; // r4
  _DWORD *v8; // r6
  int v9; // t1
  int v10; // r4
  int v11; // r5
  rglMesh *v12; // r8
  _DWORD *v13; // r11
  char *v14; // r0
  _BYTE *v15; // r9
  char *v16; // r6
  signed int v17; // r5
  __int64 v18; // r0
  unsigned int v19; // r7
  rglMesh **v20; // r4
  _DWORD *v21; // r4
  char *v22; // r0
  int v23; // r2
  _DWORD *v24; // r11
  char *v25; // r0
  int *v26; // r9
  int v27; // r1
  void *v28; // r4
  _DWORD *v29; // r11
  void *v30; // t1
  char *v31; // r7
  signed int v32; // r5
  __int64 v33; // r0
  unsigned int v34; // r8
  int v35; // r6
  char *v36; // r10
  _DWORD *v37; // r5
  _DWORD *v38; // [sp+Ch] [bp-3Ch]
  _DWORD *v39; // [sp+10h] [bp-38h]
  rglMesh ***v40; // [sp+14h] [bp-34h]
  _DWORD *v42; // [sp+1Ch] [bp-2Ch]
  int *v43; // [sp+1Ch] [bp-2Ch]

  v3 = *((_DWORD *)a1 + 305);
  if ( v3 >= 0 )
  {
    v4 = a2[2064];
    v39 = a2 + 2064;
    if ( v4 >= 0 )
    {
      if ( *(_BYTE *)(item_kinds + 3120 * v4 + 3016) == 0xA || (v4 = a2[2066], v4 >= 0) )
      {
        if ( (*(_DWORD *)(item_kinds + 3120 * v4 + 3024) & 0xFF000) != 0x10000 )
        {
          missile_meta_mesh = (rglMesh ***)Missile::create_missile_meta_mesh((Missile *)a2);
          if ( missile_meta_mesh )
          {
            v6 = (_DWORD *)((char *)a1 + 4 * v3);
            v9 = v6[250];
            v8 = v6 + 250;
            v7 = v9;
            if ( v9 )
              goto LABEL_51;
            v10 = operator new(0x14Cu);
            v11 = 0;
            *(_QWORD *)v10 = 0;
            *(_DWORD *)(v10 + 8) = 0;
            *(_DWORD *)(v10 + 16) = 0;
            *(_DWORD *)(v10 + 20) = 0;
            *(_DWORD *)(v10 + 24) = 0;
            *(_DWORD *)(v10 + 32) = 0;
            *(_DWORD *)(v10 + 36) = 0;
            *(_DWORD *)(v10 + 40) = 0;
            *(_QWORD *)(v10 + 96) = 0;
            *(_QWORD *)(v10 + 104) = 0;
            *(_QWORD *)(v10 + 80) = 0;
            *(_QWORD *)(v10 + 88) = 0;
            *(_QWORD *)(v10 + 64) = 0;
            *(_QWORD *)(v10 + 72) = 0;
            *(_QWORD *)(v10 + 48) = 0;
            *(_QWORD *)(v10 + 56) = 0;
            rglString::rglString((rglString *)(v10 + 188));
            *(_DWORD *)(v10 + 112) = 0;
            *(_DWORD *)(v10 + 120) = 1065353216;
            *(_DWORD *)(v10 + 124) = 0;
            *(_DWORD *)(v10 + 128) = 0;
            *(_DWORD *)(v10 + 136) = 0;
            *(_DWORD *)(v10 + 140) = 1065353216;
            *(_DWORD *)(v10 + 144) = 0;
            *(_DWORD *)(v10 + 152) = 0;
            *(_DWORD *)(v10 + 156) = 0;
            *(_DWORD *)(v10 + 160) = 1065353216;
            *(_DWORD *)(v10 + 184) = 0xFFFF;
            *(_DWORD *)(v10 + 168) = 0;
            *(_DWORD *)(v10 + 172) = 0;
            *(_DWORD *)(v10 + 176) = 0;
            *(_DWORD *)(v10 + 116) = 0;
            *v8 = v10;
            v12 = (rglMesh *)operator new(0x310u);
            rglMesh::rglMesh(v12);
            *((_DWORD *)v12 + 77) = *((_DWORD *)*missile_meta_mesh[13] + 77);
            v13 = (_DWORD *)*v8;
            v14 = *(char **)(*v8 + 56);
            if ( v14 == *(char **)(*v8 + 60) )
            {
              v15 = (_BYTE *)v13[13];
              v42 = v8;
              v16 = 0;
              v17 = v14 - v15;
              v18 = 0x100000001LL;
              if ( v17 >> 2 )
                HIDWORD(v18) = v17 >> 2;
              v19 = HIDWORD(v18) + (v17 >> 2);
              if ( !(v19 >> 30) )
                LODWORD(v18) = v19 >> 30;
              HIDWORD(v18) = v19 < v17 >> 2;
              if ( v18 )
                v19 = 0x3FFFFFFF;
              if ( v19 )
              {
                if ( v19 >= 0x40000000 )
                  goto LABEL_56;
                v16 = (char *)operator new(4 * v19);
              }
              v20 = (rglMesh **)&v16[4 * (v17 >> 2)];
              if ( v20 )
                *v20 = v12;
              if ( v17 >> 2 )
                memmove(v16, v15, v17);
              v21 = v20 + 1;
              if ( v15 )
                operator delete(v15);
              v13[13] = v16;
              v22 = &v16[4 * v19];
              v8 = v42;
              v13[14] = v21;
              v13[15] = v22;
            }
            else
            {
              if ( v14 )
              {
                *(_DWORD *)v14 = v12;
                v11 = v13[14];
              }
              v13[14] = v11 + 4;
            }
            v43 = v8;
            if ( (int)v13[28] <= 0 )
              v13[28] = 1;
            v23 = *v8;
            v24 = *(_DWORD **)(*(_DWORD *)(*((_DWORD *)a1 + 318) + 696) + 4);
            v38 = v24 + 1721;
            v26 = v24 + 1720;
            v25 = (char *)v24[1720];
            if ( v25 != (char *)v24[1721] )
            {
              v27 = 0;
              if ( v25 )
              {
                *(_DWORD *)v25 = v23;
                v27 = *v26;
              }
              *v26 = v27 + 4;
              goto LABEL_50;
            }
            v40 = missile_meta_mesh;
            v30 = (void *)v24[1719];
            v29 = v24 + 1719;
            v28 = v30;
            v31 = 0;
            v32 = v25 - (_BYTE *)v30;
            v33 = 0x100000001LL;
            if ( v32 >> 2 )
              HIDWORD(v33) = v32 >> 2;
            v34 = HIDWORD(v33) + (v32 >> 2);
            if ( !(v34 >> 30) )
              LODWORD(v33) = v34 >> 30;
            HIDWORD(v33) = v34 < v32 >> 2;
            if ( v33 )
              v34 = 0x3FFFFFFF;
            if ( !v34 )
            {
LABEL_43:
              v36 = &v31[4 * (v32 >> 2)];
              if ( v36 )
                *(_DWORD *)v36 = v23;
              if ( v32 >> 2 )
                memmove(v31, v28, v32);
              v37 = v36 + 4;
              if ( v28 )
                operator delete(v28);
              missile_meta_mesh = v40;
              *v29 = v31;
              *v26 = (int)v37;
              *v38 = &v31[4 * v34];
LABEL_50:
              Agent::update_weapon_meshes(a1);
              v7 = *v43;
              if ( !*v43 )
              {
LABEL_54:
                rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)missile_meta_mesh);
                operator delete(missile_meta_mesh);
                return;
              }
LABEL_51:
              if ( *(_BYTE *)(item_kinds + 3120 * *v39 + 3016) == 8 )
                rglMesh::scale_vertices(*missile_meta_mesh[13], 0.87);
              rglMesh::add_mesh_aux(**(_DWORD **)(v7 + 52), *missile_meta_mesh[13], a3, -1, -1, 0);
              goto LABEL_54;
            }
            v35 = *v8;
            if ( v34 < 0x40000000 )
            {
              v31 = (char *)operator new(4 * v34);
              v23 = v35;
              goto LABEL_43;
            }
LABEL_56:
            sub_3890B0();
          }
        }
      }
    }
  }
}
