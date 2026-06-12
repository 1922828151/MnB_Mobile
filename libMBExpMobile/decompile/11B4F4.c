/*
 * func-name: _ZN17Terrain_generator20build_terrain_borderEv
 * func-address: 0x11b4f4
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: 0x516b8, 0xad160, 0xdd3c4, 0x10d82c, 0x111750, 0x11e954, 0x11f068, 0x11f2d0, 0x1f7cb4, 0x200d6c, 0x352e0c
 */

int __fastcall Terrain_generator::build_terrain_border(Terrain_generator *this)
{
  int result; // r0
  void *v3; // r0
  void **v4; // r2
  float v5; // s2
  int v6; // r6
  float v7; // s4
  char *v8; // r9
  rglScene **v9; // r8
  _DWORD *v10; // r0
  char *v11; // r7
  _DWORD *v12; // r0
  _DWORD *v13; // r0
  int v14; // r0
  unsigned int v15; // r9
  int copy; // r7
  float v17; // s0
  int v18; // r0
  float v19; // s0
  int v20; // r1
  int v21; // r3
  int v22; // r2
  bool v23; // zf
  char *v24; // r11
  char *v25; // r11
  rglEntity *v26; // t1
  rglScene *v27; // r0
  int v28; // r1
  float *v29; // r0
  float v30; // s0
  float v31; // s0
  float v32; // s0
  float v33; // s0
  float v34; // s0
  float v35; // s0
  float *v36; // r0
  float v37; // s0
  float v38; // s0
  float v39; // s0
  float v40; // s0
  float v41; // s0
  float v42; // s0
  int v43; // r5
  char *v44; // r4
  float *v45; // r7
  float v46; // s2
  float v47; // s0
  float v48; // s8
  float v49; // s10
  float v50; // s2
  float v51; // s4
  float v52; // s6
  float *v53; // r7
  float v54; // s2
  float v55; // s0
  float v56; // s8
  float v57; // s10
  float v58; // s2
  float v59; // s4
  float v60; // s6
  float *v61; // r6
  float v62; // s2
  float v63; // s0
  float v64; // s8
  float v65; // s10
  float v66; // s2
  float v67; // s4
  float v68; // s6
  int v69; // t1
  _DWORD *v70; // [sp+8h] [bp-68h]
  int *v71; // [sp+Ch] [bp-64h]
  _DWORD v72[4]; // [sp+10h] [bp-60h] BYREF
  float v73[4]; // [sp+20h] [bp-50h] BYREF
  void *v74; // [sp+30h] [bp-40h] BYREF
  void *v75; // [sp+34h] [bp-3Ch]
  void *v76; // [sp+38h] [bp-38h]

  result = *(_DWORD *)((char *)&unk_FB5B30 + (_DWORD)this);
  if ( result >= 4 )
  {
    rglResource_manager::get_meshes_with_base_name((rglResource_manager *)&v74, (const rglString *)&rgl_rm);
    v4 = (void **)((char *)&unk_FB5BD8 + (_DWORD)this);
    v3 = *(void **)((char *)&unk_FB5BD8 + (_DWORD)this);
    *v4 = v74;
    v74 = 0;
    v4[1] = v75;
    v75 = 0;
    v4[2] = v76;
    v71 = (int *)((char *)&unk_FB5BD8 + (_DWORD)this);
    v76 = 0;
    if ( v3 )
    {
      operator delete(v3);
      if ( v74 )
        operator delete(v74);
    }
    v70 = v71 + 1;
    v5 = *((float *)this + 637);
    v6 = 0;
    v7 = *((float *)this + 636);
    v72[0] = 1084227584;
    v72[1] = 1084227584;
    v8 = (char *)&unk_FB5BB8 + (_DWORD)this;
    v72[2] = 0;
    v9 = (rglScene **)((char *)&unk_F9203C + (_DWORD)this);
    v73[0] = v7 + -10.0;
    v73[1] = v5 + -10.0;
    v73[2] = (float)(v7 + v5) * 0.5;
    do
    {
      v10 = (_DWORD *)rglScene::add_entity(*v9, 9);
      v11 = &v8[-v6];
      *(_DWORD *)&v8[-v6 - 4] = v10;
      v10[48] = 1287568416;
      v10[49] = 1287568416;
      v10[50] = 1287568416;
      v10[52] = -859915232;
      v10[53] = -859915232;
      v10[54] = -859915232;
      v10[60] = 0;
      v10[56] = 0;
      v10[57] = 0;
      v10[58] = 0;
      v12 = (_DWORD *)rglScene::add_entity(*v9, 9);
      *(_DWORD *)&v8[-v6] = v12;
      v12[48] = 1287568416;
      v12[49] = 1287568416;
      v12[50] = 1287568416;
      v12[52] = -859915232;
      v12[53] = -859915232;
      v12[54] = -859915232;
      v12[60] = 0;
      v12[56] = 0;
      v12[57] = 0;
      v12[58] = 0;
      v13 = (_DWORD *)rglScene::add_entity(*v9, 9);
      v6 -= 12;
      *((_DWORD *)v11 + 1) = v13;
      v13[48] = 1287568416;
      v13[49] = 1287568416;
      v13[50] = 1287568416;
      v13[52] = -859915232;
      v13[53] = -859915232;
      v13[54] = -859915232;
      v13[60] = 0;
      v13[56] = 0;
      v13[57] = 0;
      v13[58] = 0;
    }
    while ( v6 != -36 );
    v14 = *v71;
    if ( *v70 != *v71 )
    {
      v15 = 0;
      while ( 1 )
      {
        copy = rglMesh::create_copy(*(rglMesh **)(v14 + 4 * v15));
        rglMesh::scale_vertices(copy, v73, 0, 1065353216);
        rglMesh::translate_vertices(copy, v72);
        Terrain_generator::adapt_mesh_to_border(this, (rglMesh *)copy);
        rglMesh::recompute_bounding_box((rglMesh *)copy);
        v17 = *(float *)(copy + 760);
        v18 = 0;
        if ( v17 >= 0.0 )
        {
          v18 = 1;
          if ( v17 > *((float *)this + 636) )
            v18 = 2;
        }
        v19 = *(float *)(copy + 764);
        v20 = 0;
        if ( v19 >= 0.0 )
        {
          v20 = 1;
          if ( v19 > *((float *)this + 637) )
            v20 = 2;
        }
        v21 = *(_DWORD *)(copy + 308);
        v22 = 10;
        v23 = v21 == 0;
        if ( v21 )
        {
          v21 = *(_DWORD *)(v21 + 332);
          v23 = v21 == 0;
        }
        if ( !v23 )
        {
          v22 = 10;
          if ( (*(_BYTE *)(v21 + 161) & 1) != 0 )
            v22 = 128;
        }
        *(_DWORD *)(copy + 704) = v22;
        *(_BYTE *)(copy + 781) = 0;
        v24 = (char *)this + 12 * v18 + 4 * v20;
        v26 = *(rglEntity **)((char *)&unk_FB5BB4 + (_DWORD)v24);
        v25 = (char *)&unk_FB5BB4 + (_DWORD)v24;
        rglEntity::add_mesh(v26, (rglMesh *)copy);
        if ( !rgl_HLSL_mode )
          break;
        if ( (*(_BYTE *)(*(_DWORD *)(copy + 308) + 164) & 0x40) != 0 )
        {
          v28 = *(_DWORD *)v25;
          v27 = *v9;
          goto LABEL_24;
        }
LABEL_25:
        v29 = *(float **)v25;
        ++v15;
        v30 = *(float *)(copy + 728);
        if ( v30 < *(float *)(*(_DWORD *)v25 + 192) )
          v29[48] = v30;
        v31 = *(float *)(copy + 732);
        if ( v31 < v29[49] )
          v29[49] = v31;
        v32 = *(float *)(copy + 736);
        if ( v32 < v29[50] )
          v29[50] = v32;
        v33 = *(float *)(copy + 728);
        if ( v33 > v29[52] )
          v29[52] = v33;
        v34 = *(float *)(copy + 732);
        if ( v34 > v29[53] )
          v29[53] = v34;
        v35 = *(float *)(copy + 736);
        if ( v35 > v29[54] )
          v29[54] = v35;
        v36 = *(float **)v25;
        v37 = *(float *)(copy + 744);
        if ( v37 < *(float *)(*(_DWORD *)v25 + 192) )
          v36[48] = v37;
        v38 = *(float *)(copy + 748);
        if ( v38 < v36[49] )
          v36[49] = v38;
        v39 = *(float *)(copy + 752);
        if ( v39 < v36[50] )
          v36[50] = v39;
        v40 = *(float *)(copy + 744);
        if ( v40 > v36[52] )
          v36[52] = v40;
        v41 = *(float *)(copy + 748);
        if ( v41 > v36[53] )
          v36[53] = v41;
        v42 = *(float *)(copy + 752);
        if ( v42 > v36[54] )
          v36[54] = v42;
        v14 = *v71;
        if ( v15 >= (*v70 - *v71) >> 2 )
          goto LABEL_50;
      }
      v27 = *v9;
      v28 = *(_DWORD *)v25;
LABEL_24:
      rglScene::shade_mesh((float *)v27, copy, (float *)(v28 + 88), 1);
      goto LABEL_25;
    }
LABEL_50:
    v43 = 3;
    v44 = (char *)&unk_FB5BBC + (_DWORD)this;
    do
    {
      v45 = (float *)*((_DWORD *)v44 - 2);
      v46 = v45[48];
      v47 = v45[52];
      if ( v46 <= v47 )
      {
        v48 = v45[53];
        v49 = v45[54];
        v50 = (float)(v46 + v47) * 0.5;
        v51 = (float)(v45[49] + v48) * 0.5;
        v52 = (float)(v45[50] + v49) * 0.5;
        v45[56] = v50;
        v45[57] = v51;
        v45[58] = v52;
        v45[60] = sqrtf(
                    (float)((float)((float)(v47 - v50) * (float)(v47 - v50))
                          + (float)((float)(v48 - v51) * (float)(v48 - v51)))
                  + (float)((float)(v49 - v52) * (float)(v49 - v52)));
      }
      (*(void (__fastcall **)(_DWORD, int, int))(**((_DWORD **)v44 - 2) + 28))(
        *((_DWORD *)v44 - 2),
        *((_DWORD *)v44 - 2) + 240,
        1);
      v53 = (float *)*((_DWORD *)v44 - 1);
      v54 = v53[48];
      v55 = v53[52];
      if ( v54 <= v55 )
      {
        v56 = v53[53];
        v57 = v53[54];
        v58 = (float)(v54 + v55) * 0.5;
        v59 = (float)(v53[49] + v56) * 0.5;
        v60 = (float)(v53[50] + v57) * 0.5;
        v53[56] = v58;
        v53[57] = v59;
        v53[58] = v60;
        v53[60] = sqrtf(
                    (float)((float)((float)(v55 - v58) * (float)(v55 - v58))
                          + (float)((float)(v56 - v59) * (float)(v56 - v59)))
                  + (float)((float)(v57 - v60) * (float)(v57 - v60)));
      }
      (*(void (__fastcall **)(_DWORD, int, int))(**((_DWORD **)v44 - 1) + 28))(
        *((_DWORD *)v44 - 1),
        *((_DWORD *)v44 - 1) + 240,
        1);
      v61 = *(float **)v44;
      v62 = *(float *)(*(_DWORD *)v44 + 192);
      v63 = *(float *)(*(_DWORD *)v44 + 208);
      if ( v62 <= v63 )
      {
        v64 = v61[53];
        v65 = v61[54];
        v66 = (float)(v62 + v63) * 0.5;
        v67 = (float)(v61[49] + v64) * 0.5;
        v68 = (float)(v61[50] + v65) * 0.5;
        v61[56] = v66;
        v61[57] = v67;
        v61[58] = v68;
        v61[60] = sqrtf(
                    (float)((float)((float)(v63 - v66) * (float)(v63 - v66))
                          + (float)((float)(v64 - v67) * (float)(v64 - v67)))
                  + (float)((float)(v65 - v68) * (float)(v65 - v68)));
      }
      v69 = *(_DWORD *)v44;
      v44 += 12;
      result = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v69 + 28))(v69, v69 + 240, 1);
      --v43;
    }
    while ( v43 );
  }
  return result;
}
