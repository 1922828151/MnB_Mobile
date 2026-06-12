/*
 * func-name: _ZNK7Missile24create_missile_meta_meshEv
 * func-address: 0x84bc8
 * export-type: decompile
 * callers: 0x847a8, 0xd31ec, 0xd39a4
 * callees: 0x50ec0, 0x5113c, 0x6e824, 0xacf50, 0xcd948
 */

int __fastcall Missile::create_missile_meta_mesh(Missile *this)
{
  int v1; // r1
  int v2; // r8
  unsigned int v3; // r2
  int v4; // r1
  int v5; // r1
  bool v6; // nf
  Item_kind *v7; // r0
  int v8; // r1
  rglMeta_mesh *meta_mesh_for_modifier; // r0
  float v10; // r11
  int v11; // r0
  signed int v12; // r2
  float v13; // r5
  float v14; // r6
  float v15; // r0
  float v16; // s6
  float v17; // s8
  float v18; // s1
  float v19; // s10
  float v20; // s0
  float v21; // s2
  float v22; // r2
  float v23; // r4
  float v24; // r6
  float v25; // r10
  float v26; // r1
  float v27; // r8
  float v28; // r9
  signed int v29; // r2
  float v30; // r5
  float v31; // s20
  float v32; // r0
  float v33; // s10
  float v34; // s0
  float v35; // r12
  int v36; // r11
  float *v37; // lr
  float v38; // r7
  float v39; // r3
  float v40; // r0
  float v41; // r8
  int v42; // r1
  unsigned int v43; // r9
  float v44; // r10
  int v45; // r4
  float *v46; // r1
  int v47; // r6
  int v48; // r2
  float v49; // r4
  float v50; // r12
  int v51; // r3
  int v52; // r6
  float v53; // r11
  float *v54; // r7
  __int64 v55; // d20
  __int64 v56; // d21
  __int64 v57; // d16
  __int64 v58; // d17
  __int64 v59; // d18
  __int64 v60; // d19
  __int64 v61; // d23
  int v63; // [sp+4h] [bp-E4h]
  int copy; // [sp+8h] [bp-E0h]
  float v65; // [sp+Ch] [bp-DCh]
  float v66; // [sp+10h] [bp-D8h]
  int *v67; // [sp+14h] [bp-D4h]
  _DWORD *v68; // [sp+18h] [bp-D0h]
  int v69; // [sp+1Ch] [bp-CCh]
  _QWORD v70[8]; // [sp+20h] [bp-C8h] BYREF
  _DWORD v71[34]; // [sp+60h] [bp-88h] BYREF

  v1 = *((_DWORD *)this + 2064);
  copy = 0;
  if ( v1 >= 0 )
  {
    v2 = *((_DWORD *)this + 2064);
    if ( *(_BYTE *)(item_kinds + 3120 * v1 + 3016) != 0xA )
    {
      v2 = *((_DWORD *)this + 2066);
      v3 = *((_DWORD *)this + 2067);
      v4 = 8264;
    }
    else
    {
      v3 = *((_DWORD *)this + 2065);
      v4 = 8256;
    }
    v5 = *(_DWORD *)((char *)this + v4);
    v6 = v2 < 0;
    if ( v2 >= 0 )
      v6 = v5 < 0;
    if ( !v6 && v5 < num_item_kinds )
    {
      v6 = v5 < 0;
      copy = 0;
      v7 = (Item_kind *)(item_kinds + 3120 * v5);
      v8 = 0;
      if ( !v6 )
        v8 = HIBYTE(v3);
      meta_mesh_for_modifier = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier(v7, v8);
      if ( meta_mesh_for_modifier )
      {
        v10 = 0.0;
        copy = rglMeta_mesh::create_copy(meta_mesh_for_modifier, 0);
        if ( *(_BYTE *)(item_kinds + 3120 * v2 + 3016) != 0xA )
        {
          v26 = -0.000000043711;
          v23 = -1.0;
          v22 = 1.0;
          v25 = -0.0;
          v24 = 0.0;
        }
        else
        {
          v11 = *(_DWORD *)(item_kinds + 3120 * v2 + 3024);
          if ( (v11 & 0xFF000) != 0x30000 )
          {
            v26 = -0.000000043711;
            v23 = -1.0;
            v10 = 0.0;
            v25 = -0.0;
            v22 = 1.0;
            v24 = 0.0;
          }
          else
          {
            v12 = ((((unsigned int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3) >> 16)
                 & 0x7FFF)
                % 0x3DC9;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            v13 = (float)((float)((float)v12 / 15817.0) * 0.4) + 0.5;
            v14 = sinf(v13);
            v15 = cosf(v13);
            v16 = v15 - (float)(v14 * -0.0);
            v17 = (float)(v14 * 0.0) - v15;
            v18 = (float)(v15 * 0.0) + v14;
            v19 = (float)(v15 * 0.0) - (float)(v14 * -0.000000043711);
            v20 = v14 + (float)(v15 * -0.0);
            v21 = (float)(v14 * 0.0) + (float)(v15 * -0.000000043711);
            v11 = *(_DWORD *)(item_kinds + 3120 * v2 + 3024);
            v22 = v16;
            v23 = v17;
            v10 = v18;
            v24 = v19;
            v25 = v20;
            v26 = v21;
          }
          if ( (v11 & 0xFF000) == 0x20000 )
          {
            v27 = v26;
            v28 = v22;
            v29 = ((((unsigned int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3) >> 16)
                 & 0x7FFF)
                % 0x3DC9;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            v30 = (float)((float)((float)v29 / 15817.0) * 0.4) + 3.2416;
            v31 = sinf(v30);
            v32 = cosf(v30);
            v33 = (float)(v10 * v31) + (float)(v23 * v32);
            v34 = (float)(v24 * v31) + (float)(v27 * v32);
            v10 = (float)(v10 * v32) - (float)(v23 * v31);
            v22 = (float)(v28 * v32) - (float)(v25 * v31);
            v23 = v33;
            v24 = (float)(v24 * v32) - (float)(v27 * v31);
            v25 = (float)(v28 * v31) + (float)(v25 * v32);
            v26 = v34;
          }
        }
        v69 = *(_DWORD *)(copy + 112);
        if ( v69 >= 1 )
        {
          v35 = v10;
          v36 = -1287930578;
          v37 = (float *)v71;
          v38 = v22;
          v39 = v26;
          v40 = v23;
          v41 = v24;
          v42 = 0;
          v66 = v25;
          v65 = v22;
          do
          {
            v63 = v42;
            v43 = 0;
            v44 = v40;
            v45 = copy + 12 * v42;
            v46 = v37;
            v47 = *(_DWORD *)(v45 + 52);
            v67 = (int *)(v45 + 52);
            v48 = *(_DWORD *)(v45 + 56);
            v68 = (_DWORD *)(v45 + 56);
            v49 = v35;
            v50 = v39;
            v51 = v36;
            if ( v48 != v47 )
            {
              do
              {
                v52 = *(_DWORD *)(v47 + 4 * v43);
                v53 = v50;
                *(float *)v71 = v50;
                *(float *)&v71[1] = v66;
                *(float *)&v71[2] = v44;
                *(float *)&v71[4] = v41;
                *(float *)&v71[5] = v38;
                v54 = v46;
                *(float *)&v71[6] = v49;
                v71[8] = 1065353216;
                v71[9] = 0;
                v71[10] = v51;
                memset(&v71[12], 0, 12);
                rglMatrix_frame::transform_to_parent((float *)v70, v46, (float *)(v52 + 444));
                v55 = v70[0];
                v56 = v70[1];
                v46 = v54;
                v51 = -1287930578;
                v57 = v70[4];
                v58 = v70[5];
                ++v43;
                v50 = v53;
                v59 = v70[2];
                v60 = v70[3];
                v61 = v70[7];
                *(_QWORD *)(v52 + 492) = v70[6];
                *(_QWORD *)(v52 + 500) = v61;
                *(_QWORD *)(v52 + 476) = v57;
                *(_QWORD *)(v52 + 484) = v58;
                *(_QWORD *)(v52 + 460) = v59;
                *(_QWORD *)(v52 + 468) = v60;
                v38 = v65;
                *(_QWORD *)(v52 + 444) = v55;
                *(_QWORD *)(v52 + 452) = v56;
                v47 = *v67;
              }
              while ( v43 < (*v68 - *v67) >> 2 );
              v69 = *(_DWORD *)(copy + 112);
            }
            v37 = v46;
            v36 = v51;
            v42 = v63 + 1;
            v39 = v50;
            v40 = v44;
            v35 = v49;
          }
          while ( v63 + 1 < v69 );
        }
      }
    }
  }
  return copy;
}
