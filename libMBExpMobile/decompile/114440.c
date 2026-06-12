/*
 * func-name: _ZN17Terrain_generator20setup_grass_entitiesEv
 * func-address: 0x114440
 * export-type: decompile
 * callers: 0xe41bc
 * callees: 0x512bc, 0x516b8, 0x5173c, 0xacce0, 0xdd3c4, 0xe43b4, 0x1f6840, 0x200d6c, 0x20ddf0, 0x20df1c, 0x352b90
 */

int __fastcall Terrain_generator::setup_grass_entities(Terrain_generator *this)
{
  int v2; // r5
  int *v3; // r10
  char *v4; // lr
  char *v5; // r9
  int *v6; // r11
  int v7; // r4
  _DWORD *v8; // r0
  _DWORD *v9; // r3
  int v10; // s18
  int v11; // r0
  int v12; // r6
  int v13; // r1
  rglEntity **v14; // r7
  int v15; // r0
  int v16; // r2
  rglEntity **v17; // r5
  int v18; // r11
  int v19; // r0
  int v20; // r1
  int v21; // r7
  rglEntity *v22; // t1
  int v23; // r2
  int v24; // r3
  float *v25; // r4
  int v26; // r7
  float v27; // s0
  int v28; // r6
  float v29; // s2
  int v30; // r12
  int v31; // r6
  char *v32; // r7
  float v33; // s4
  float *v34; // r6
  float v35; // s0
  float *v36; // r6
  float v37; // s0
  float *v38; // r7
  int v39; // r5
  float *v40; // r8
  int v41; // r0
  float *v42; // r6
  int v43; // r7
  float v44; // s0
  float v45; // s2
  float v46; // s10
  float v47; // s8
  float v48; // s2
  float v49; // s4
  float v50; // s6
  int v52; // [sp+Ch] [bp-174h]
  rglEntity **v53; // [sp+10h] [bp-170h]
  int *v54; // [sp+14h] [bp-16Ch]
  int material; // [sp+18h] [bp-168h]
  int *v56; // [sp+1Ch] [bp-164h]
  _BYTE v57[144]; // [sp+20h] [bp-160h] BYREF
  _BYTE v58[148]; // [sp+B0h] [bp-D0h] BYREF

  v2 = 0;
  v3 = (int *)((char *)&unk_FB4D18 + (_DWORD)this);
  v4 = (char *)&unk_F97914 + (_DWORD)this;
  *(_QWORD *)((char *)&unk_FB4D18 + (_DWORD)this) = 0;
  v5 = (char *)&unk_F93114 + (_DWORD)this;
  v6 = (int *)((char *)&unk_FB4D1C + (_DWORD)this);
  do
  {
    v7 = 48;
    v8 = v4;
    v9 = v5;
    do
    {
      --v7;
      *v9 = 0;
      v9[2304] = 0;
      ++v9;
      *v8 = 1287568416;
      v8[1] = 1287568416;
      v8[2] = 1287568416;
      v8[4] = -859915232;
      v8[5] = -859915232;
      v8[6] = -859915232;
      v8[12] = 0;
      v8[8] = 0;
      v8[9] = 0;
      v8[10] = 0;
      v8 += 13;
    }
    while ( v7 );
    ++v2;
    v4 += 2496;
    v5 += 192;
  }
  while ( v2 != 48 );
  if ( dword_451138 >= 10 )
  {
    v10 = (int)ceilf(*((float *)this + 636) / 20.0);
    *v3 = v10;
    v11 = (int)ceilf(*((float *)this + 637) / 20.0);
    *v6 = v11;
    if ( v10 >= 49 )
      *v3 = 48;
    if ( v11 > 48 )
      *v6 = 48;
    rglString::rglString((rglString *)v58, "grass_no_shadow");
    material = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v58);
    rglString::~rglString((rglString *)v58);
    rglString::rglString((rglString *)v57, "grass");
    v12 = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v57);
    rglString::~rglString((rglString *)v57);
    v13 = *v6;
    v54 = v6;
    if ( *v6 <= 0 )
    {
      v56 = v3;
    }
    else
    {
      v14 = (rglEntity **)((char *)&unk_F93114 + (_DWORD)this);
      v15 = *v3;
      v56 = v3;
      v16 = 0;
      do
      {
        v17 = v14;
        v18 = 0;
        v52 = v16;
        v53 = v14;
        if ( v15 > 0 )
        {
          do
          {
            *v17 = (rglEntity *)rglScene::add_entity(*(rglScene **)((char *)&unk_F9203C + (_DWORD)this), 9);
            v21 = operator new(0x310u);
            rglMesh::rglMesh((rglMesh *)v21);
            if ( rgl_HLSL_mode && dword_451188 == 2 )
            {
              v19 = v21;
              v20 = v12;
            }
            else
            {
              v19 = v21;
              v20 = material;
            }
            rglMesh::set_material(v19, v20);
            if ( *(_DWORD *)(v21 + 520) )
            {
              *(_DWORD *)(v21 + 520) = 0;
              *(_BYTE *)(v21 + 781) = 0;
            }
            v22 = *v17;
            v17 += 48;
            rglEntity::add_mesh(v22, (rglMesh *)v21);
            ++v18;
            v15 = *v3;
          }
          while ( v18 < *v3 );
          v13 = *v54;
        }
        v14 = v53 + 1;
        v16 = v52 + 1;
      }
      while ( v52 + 1 < v13 );
    }
    if ( *(int *)((char *)&unk_F92864 + (_DWORD)this) >= 1 )
    {
      v23 = 0;
      v24 = 76;
      do
      {
        v25 = (float *)(*(_DWORD *)((char *)&unk_F9286C + (_DWORD)this) + v24);
        v26 = 0;
        v27 = *(v25 - 2);
        v28 = (int)(float)(v27 / 20.0);
        if ( v28 >= 0 )
        {
          if ( v28 >= *v56 )
            v28 = *v56 - 1;
          v26 = v28;
        }
        v29 = *(v25 - 1);
        v30 = 0;
        v31 = (int)(float)(v29 / 20.0);
        if ( v31 >= 0 )
        {
          if ( v31 >= *v54 )
            v31 = *v54 - 1;
          v30 = v31;
        }
        v24 += 164;
        ++v23;
        v32 = (char *)this + 2496 * v26 + 52 * v30;
        v33 = *(float *)((char *)&unk_F97914 + (_DWORD)v32);
        if ( v27 < v33 )
          *(float *)((char *)&unk_F97914 + (_DWORD)v32) = v27;
        v34 = (float *)((char *)&unk_F97918 + (_DWORD)v32);
        if ( v27 < v33 )
          v29 = *(v25 - 1);
        if ( v29 < *v34 )
          *v34 = v29;
        if ( *v25 < *(float *)((char *)&unk_F9791C + (_DWORD)v32) )
          *(float *)((char *)&unk_F9791C + (_DWORD)v32) = *v25;
        v35 = *(v25 - 2);
        if ( v35 > *(float *)((char *)&unk_F97924 + (_DWORD)v32) )
          *(float *)((char *)&unk_F97924 + (_DWORD)v32) = v35;
        v36 = (float *)((char *)&unk_F97928 + (_DWORD)v32);
        v37 = *(v25 - 1);
        v38 = (float *)((char *)&unk_F9792C + (_DWORD)v32);
        if ( v37 > *v36 )
          *v36 = v37;
        if ( *v25 > *v38 )
          *v38 = *v25;
      }
      while ( v23 < *(_DWORD *)((char *)&unk_F92864 + (_DWORD)this) );
      v13 = *v54;
    }
    if ( v13 >= 1 )
    {
      v39 = 0;
      v40 = (float *)((char *)&unk_F9792C + (_DWORD)this);
      v41 = *v56;
      do
      {
        v42 = v40;
        v43 = 0;
        if ( v41 >= 1 )
        {
          do
          {
            v44 = *(v42 - 2);
            v45 = *(v42 - 6);
            if ( v45 <= v44 )
            {
              v46 = *(v42 - 1);
              v47 = *v42;
              v48 = (float)(v45 + v44) * 0.5;
              v49 = (float)(*(v42 - 5) + v46) * 0.5;
              v50 = (float)(*(v42 - 4) + *v42) * 0.5;
              v42[2] = v48;
              v42[3] = v49;
              v42[4] = v50;
              v42[6] = sqrtf(
                         (float)((float)((float)(v44 - v48) * (float)(v44 - v48))
                               + (float)((float)(v46 - v49) * (float)(v46 - v49)))
                       + (float)((float)(v47 - v50) * (float)(v47 - v50)));
              v41 = *v56;
            }
            ++v43;
            v42 += 624;
          }
          while ( v43 < v41 );
          v13 = *v54;
        }
        ++v39;
        v40 += 13;
      }
      while ( v39 < v13 );
    }
  }
  return _stack_chk_guard;
}
