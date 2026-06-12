/*
 * func-name: _ZN7Mission11clear_sceneEv
 * func-address: 0xc2b60
 * export-type: decompile
 * callers: 0xb7998, 0x1555e0
 * callees: 0x50dac, 0x970e8, 0x9e70c, 0xab188, 0xc20e4, 0xc5a0c, 0x202b94, 0x203004, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Mission::clear_scene(Mission *this)
{
  unsigned int i; // r5
  int v3; // r0
  char *v4; // r6
  unsigned int *v5; // r10
  int v6; // r1
  int v7; // r0
  int v8; // r1
  unsigned int v9; // r7
  int v10; // r0
  int v11; // r1
  char *v12; // r0
  _BYTE *v13; // r8
  int v14; // r1
  signed int v15; // r7
  int v16; // r0
  unsigned int v17; // r11
  char *v18; // r6
  char *v19; // r11
  int v20; // r7
  unsigned int v21; // r5
  void (__fastcall **v22)(_DWORD); // r0
  char *v23; // r0
  char *v24; // r7
  int v25; // r0
  unsigned int v26; // r7
  rglMeta_mesh *v27; // r5
  int v28; // r0
  int v29; // r1
  int v30; // r2
  int v31; // r3
  unsigned int j; // r5
  int v33; // r0
  _DWORD *v34; // r6
  int v35; // r0
  unsigned int k; // r5
  int v37; // r10
  Agent *v38; // r0
  int v39; // r1
  unsigned int v40; // r7
  _BYTE *v41; // r0
  int *v42; // r1
  int *v43; // r6
  int v44; // r0
  _DWORD *v45; // r5
  unsigned int v46; // r7
  char *v47; // r8
  int v48; // r3
  char *v49; // r7
  char *v50; // r6
  char *v51; // r4
  char *v52; // r5
  char *v53; // r1
  char *v54; // r0
  __int64 v55; // d25
  char *v56; // r2
  __int64 v57; // d18
  __int64 v58; // d19
  __int64 v59; // d20
  __int64 v60; // d21
  __int64 v61; // d22
  __int64 v62; // d23
  char *v63; // r4
  char *v64; // r4
  char *v65; // r4
  __int64 v66; // d25
  __int64 v67; // d22
  __int64 v68; // d23
  __int64 v69; // d18
  __int64 v70; // d19
  __int64 v71; // d20
  __int64 v72; // d21
  int result; // r0
  int v74; // [sp+4h] [bp-2Ch] BYREF
  bool v75; // [sp+Ah] [bp-26h] BYREF
  bool v76; // [sp+Bh] [bp-25h] BYREF

  i = 0;
  v3 = *((_DWORD *)this + 14);
  if ( v3 >= 1 )
  {
    for ( i = 0; (int)i < v3; ++i )
    {
      if ( *(_DWORD *)(8456 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 19) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i < v3 )
  {
LABEL_25:
    v9 = i >> 4;
    v10 = *(_DWORD *)(*((_DWORD *)this + 19) + 4 * (i >> 4));
    v11 = *(_DWORD *)(8456 * (i & 0xF) + v10 + 8220);
    if ( v11 )
    {
      rglScene::do_remove(*(rglScene **)this, *(_DWORD *)(v11 + 8));
      *(_DWORD *)(8456 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 19) + 4 * v9) + 8220) = 0;
      v10 = *(_DWORD *)(*((_DWORD *)this + 19) + 4 * v9);
    }
    *(_DWORD *)(8456 * (i & 0xF) + v10 + 4) = 0;
    v12 = (char *)*((_DWORD *)this + 17);
    if ( v12 == *((char **)this + 18) )
    {
      v13 = (_BYTE *)*((_DWORD *)this + 16);
      v4 = 0;
      v14 = 1;
      v15 = v12 - v13;
      v16 = 1;
      if ( v15 >> 2 )
        v16 = v15 >> 2;
      v17 = v16 + (v15 >> 2);
      if ( !(v17 >> 30) )
        v14 = v17 >> 30;
      if ( (v17 < v15 >> 2) | v14 )
        v17 = 0x3FFFFFFF;
      if ( v17 )
      {
        if ( v17 >= 0x40000000 )
          sub_3890B0();
        v4 = (char *)operator new(4 * v17);
      }
      v5 = (unsigned int *)&v4[4 * (v15 >> 2)];
      if ( v5 )
        *v5 = i;
      if ( v15 >> 2 )
        memmove(v4, v13, v15);
      if ( v13 )
        operator delete(v13);
      *((_DWORD *)this + 16) = v4;
      *((_DWORD *)this + 17) = v5 + 1;
      *((_DWORD *)this + 18) = &v4[4 * v17];
    }
    else
    {
      v6 = 0;
      if ( v12 )
      {
        *(_DWORD *)v12 = i;
        v6 = *((_DWORD *)this + 17);
      }
      *((_DWORD *)this + 17) = v6 + 4;
    }
    v7 = *((_DWORD *)this + 14);
    if ( v7 - 1 == i )
    {
      *((_DWORD *)this + 14) = 0;
      v8 = *((_DWORD *)this + 15);
      do
      {
        v7 = 0;
        if ( v8 < 1 )
          goto LABEL_23;
        --v8;
      }
      while ( !*(_DWORD *)(8456 * (v8 & 0xF)
                         + *(_DWORD *)(*((_DWORD *)this + 19) + (((unsigned int)v8 >> 2) & 0x3FFFFFFC))
                         + 4) );
      v7 = v8 + 1;
      *((_DWORD *)this + 14) = v8 + 1;
    }
LABEL_23:
    while ( (int)++i < v7 )
    {
      if ( *(_DWORD *)(8456 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 19) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_25;
    }
  }
  v18 = (char *)*((_DWORD *)this + 11);
  v19 = (char *)*((_DWORD *)this + 12);
  if ( v19 != v18 )
  {
    v20 = 8220;
    v21 = 0;
    do
    {
      v22 = *(void (__fastcall ***)(_DWORD))&v18[v20];
      if ( v22 )
      {
        rglScene::do_remove(*(rglScene **)this, (unsigned int)v22[2]);
        *(_DWORD *)(*((_DWORD *)this + 11) + v20) = 0;
        v18 = (char *)*((_DWORD *)this + 11);
        v19 = (char *)*((_DWORD *)this + 12);
      }
      v20 += 8456;
      ++v21;
    }
    while ( v21 < 1072725985 * ((v19 - v18) >> 3) );
    if ( v19 != v18 )
    {
      v23 = v18;
      do
      {
        v24 = v23 + 8456;
        (**(void (__fastcall ***)(char *))v23)(v23);
        v23 = v24;
      }
      while ( v19 != v24 );
    }
    v19 = v18;
  }
  *((_DWORD *)this + 12) = v19;
  v25 = *((_DWORD *)this + 25);
  if ( v25 != *((_DWORD *)this + 24) )
  {
    v26 = 0;
    v25 = *((_DWORD *)this + 24);
    do
    {
      v27 = *(rglMeta_mesh **)(*((_DWORD *)this + 27) + 4 * v26);
      v28 = *(_DWORD *)(664 * (*(_DWORD *)(v25 + 4 * v26) & 0xF)
                      + *(_DWORD *)(*((_DWORD *)this + 12494) + ((*(_DWORD *)(v25 + 4 * v26) >> 2) & 0x3FFFFFFC))
                      + 600);
      v29 = *(_DWORD *)(v28 + 244);
      v30 = *(_DWORD *)(v28 + 248);
      if ( v30 != v29 )
      {
        v31 = 0;
        while ( *(rglMeta_mesh **)(v29 + 4 * v31) != v27 )
        {
          if ( ++v31 >= (unsigned int)((v30 - v29) >> 2) )
            goto LABEL_54;
        }
        *(_DWORD *)(v29 + 4 * v31) = *(_DWORD *)(v30 - 4);
        *(_DWORD *)(v28 + 248) -= 4;
      }
LABEL_54:
      if ( v27 )
      {
        rglMeta_mesh::~rglMeta_mesh(v27);
        operator delete(v27);
      }
      v25 = *((_DWORD *)this + 24);
      ++v26;
    }
    while ( v26 < (*((_DWORD *)this + 25) - v25) >> 2 );
  }
  *((_DWORD *)this + 28) = *((_DWORD *)this + 27);
  j = 0;
  *((_DWORD *)this + 25) = v25;
  v33 = *((_DWORD *)this + 12489);
  if ( v33 >= 1 )
  {
    for ( j = 0; (int)j < v33; ++j )
    {
      if ( *(_DWORD *)(664 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 12494) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)j < v33 )
  {
    v34 = (_DWORD *)((char *)this + 49976);
LABEL_63:
    if ( *(_BYTE *)(664 * (j & 0xF) + *(_DWORD *)(*v34 + ((j >> 2) & 0x3FFFFFFC)) + 624) )
    {
      v76 = 0;
      Mission::delete_mission_object(this, j, &v76);
      v33 = *((_DWORD *)this + 12489);
    }
    while ( (int)++j < v33 )
    {
      if ( *(_DWORD *)(664 * (j & 0xF) + *(_DWORD *)(*v34 + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_63;
    }
  }
  v35 = *((_DWORD *)this + 1);
  k = 0;
  if ( v35 >= 1 )
  {
    for ( k = 0; (int)k < v35; ++k )
    {
      if ( *(_DWORD *)(24240 * (k & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((k >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  v37 = 250;
  if ( (int)k >= v35 )
  {
    v41 = &unk_7CA010;
  }
  else
  {
LABEL_73:
    v38 = (Agent *)(24240 * (k & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((k >> 2) & 0x3FFFFFFC)));
    v39 = *((_DWORD *)v38 + 318);
    if ( v39 )
    {
      v40 = *(_DWORD *)(v39 + 8);
      Agent::clear_entity_and_meta_mesh_refs_after_removal(v38);
      rglScene::do_remove(*(rglScene **)this, v40);
    }
    v75 = 0;
    Mission::delete_agent(this, k, &v75);
    while ( (signed int)++k < *((_DWORD *)this + 1) )
    {
      if ( *(_DWORD *)(24240 * (k & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((k >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_73;
    }
    v41 = &unk_7CA010;
  }
  v42 = dword_7BAE08;
  do
  {
    if ( *v42 == 2 )
    {
      *((_DWORD *)v41 - 1) = -1;
      *v41 = 0;
    }
    --v37;
    v42 = (int *)((char *)&stru_101D8 + (_DWORD)v42);
    v41 = (char *)&stru_101D8 + (_DWORD)v41;
  }
  while ( v37 );
  v43 = (int *)((char *)this + 49904);
  v45 = (_DWORD *)((char *)this + 49908);
  v44 = *((_DWORD *)this + 12477);
  if ( v44 != *((_DWORD *)this + 12476) )
  {
    v46 = 0;
    v44 = *((_DWORD *)this + 12476);
    do
    {
      rglScene::do_remove(*(rglScene **)this, *(_DWORD *)(*(_DWORD *)(v44 + 4 * v46) + 8));
      v44 = *v43;
      ++v46;
    }
    while ( v46 < (*v45 - *v43) >> 2 );
  }
  *v45 = v44;
  v47 = (char *)this + 2872;
  v48 = 0;
  do
  {
    v49 = (char *)this + v48;
    v50 = &v47[v48];
    v51 = &v47[v48 - 80];
    v52 = &v47[v48 - 32];
    v53 = &v47[v48 - 48];
    *(_QWORD *)((char *)this + v48 + 2936) = 0;
    v54 = &v47[v48 - 16];
    v55 = *(_QWORD *)&v47[v48 - 8];
    v56 = &v47[v48 - 64];
    v48 += 304;
    v57 = *(_QWORD *)v52;
    v58 = *((_QWORD *)v52 + 1);
    v59 = *(_QWORD *)v53;
    v60 = *((_QWORD *)v53 + 1);
    v61 = *(_QWORD *)v56;
    v62 = *((_QWORD *)v56 + 1);
    *(_QWORD *)v51 = *(_QWORD *)v54;
    *((_QWORD *)v51 + 1) = v55;
    v63 = v50 - 96;
    *(_QWORD *)v63 = v57;
    *((_QWORD *)v63 + 1) = v58;
    v64 = v50 - 112;
    *(_QWORD *)v64 = v59;
    *((_QWORD *)v64 + 1) = v60;
    v65 = v50 - 128;
    *(_QWORD *)v65 = v61;
    *((_QWORD *)v65 + 1) = v62;
    v66 = *((_QWORD *)v54 + 1);
    v67 = *(_QWORD *)v52;
    v68 = *((_QWORD *)v52 + 1);
    v69 = *(_QWORD *)v53;
    v70 = *((_QWORD *)v53 + 1);
    v71 = *(_QWORD *)v56;
    v72 = *((_QWORD *)v56 + 1);
    *((_QWORD *)v50 + 6) = *(_QWORD *)v54;
    *((_QWORD *)v50 + 7) = v66;
    *((_QWORD *)v50 + 4) = v67;
    *((_QWORD *)v50 + 5) = v68;
    *((_QWORD *)v50 + 2) = v69;
    *((_QWORD *)v50 + 3) = v70;
    *(_QWORD *)v50 = v71;
    *((_QWORD *)v50 + 1) = v72;
    *((_DWORD *)v49 + 745) = 0;
  }
  while ( v48 != 38912 );
  if ( off_7B8FDC )
    *((_QWORD *)this + 5923) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 11844)] + 300000LL;
  rglScene::clear_particles(*(rglScene **)this);
  *((_BYTE *)&loc_565F8 + (_DWORD)this) = 1;
  result = 0;
  v74 = 0;
  do
  {
    Agent_group::reset((Mission *)((char *)this + 16 * result + 41616), &v74);
    result = v74 + 1;
    v74 = result;
  }
  while ( result < 251 );
  return result;
}
