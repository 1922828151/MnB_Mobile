/*
 * func-name: _ZN4Game24add_merchandise_to_troopEiiii
 * func-address: 0x1a5768
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0xce520, 0x1a67d4, 0x1b1f94, 0x352b90, 0x352e0c, 0x3890b0
 */

void __fastcall Game::add_merchandise_to_troop(Game *this, int a2, int a3, int a4, int a5)
{
  int v5; // r0
  int v6; // r11
  float *v7; // r10
  int v8; // r6
  float v9; // s16
  float *v10; // r5
  char *v11; // r9
  char *v12; // r4
  int v13; // r8
  int v14; // r1
  int v15; // r1
  int v16; // r3
  char *v17; // r7
  int v18; // r1
  signed int v19; // r6
  int v20; // r0
  unsigned int v21; // r4
  char *v22; // r5
  char *v23; // r0
  char *v24; // r7
  int v25; // r1
  signed int v26; // r6
  int v27; // r0
  unsigned int v28; // r4
  float *v29; // r5
  float *v30; // r0
  unsigned int v31; // r9
  int v32; // r5
  int v33; // r10
  float *v34; // r2
  int v35; // r1
  unsigned int v36; // r0
  int v38; // r0
  int v39; // r2
  int v40; // r3
  int v41; // r2
  int v42; // r6
  bool v43; // zf
  int v44; // r4
  Item *v45; // r6
  int v46; // r0
  int v47; // r1
  int v48; // r2
  int v49; // [sp+4h] [bp-64h]
  float *v54; // [sp+24h] [bp-44h]
  char *v55; // [sp+24h] [bp-44h]
  float *v56; // [sp+28h] [bp-40h]
  _BYTE *v57; // [sp+2Ch] [bp-3Ch]

  v49 = *(_DWORD *)(&stru_140C8.st_info + (_DWORD)this);
  v5 = num_item_kinds;
  if ( num_item_kinds >= 1 )
  {
    v6 = 0;
    v7 = 0;
    v8 = a5;
    v9 = 0.0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v56 = 0;
    v57 = 0;
    while ( 1 )
    {
      v13 = item_kinds + 3120 * v6;
      v14 = *(_DWORD *)(v13 + 3016);
      if ( (unsigned __int8)v14 == a2 && (v14 & 0x11000) == 0x10000 )
      {
        if ( v8 < 0 )
          goto LABEL_12;
        v15 = *(_DWORD *)(v13 + 496);
        if ( !v15 )
          goto LABEL_12;
        if ( v15 >= 1 )
          break;
      }
LABEL_53:
      if ( ++v6 >= v5 )
        goto LABEL_56;
    }
    v16 = 0;
    while ( *(_DWORD *)(v13 + 432 + 4 * v16) != v8 )
    {
      if ( ++v16 >= v15 )
        goto LABEL_53;
    }
LABEL_12:
    if ( v11 == v12 )
    {
      v17 = 0;
      v18 = 1;
      v54 = v10;
      v19 = v11 - v57;
      v20 = 1;
      if ( (v11 - v57) >> 2 )
        v20 = v19 >> 2;
      v21 = v20 + (v19 >> 2);
      if ( !(v21 >> 30) )
        v18 = v21 >> 30;
      if ( (v21 < v19 >> 2) | v18 )
        v21 = 0x3FFFFFFF;
      if ( v21 )
      {
        if ( v21 >= 0x40000000 )
          goto LABEL_90;
        v17 = (char *)operator new(4 * v21);
      }
      v22 = &v17[4 * (v19 >> 2)];
      if ( v22 )
        *(_DWORD *)v22 = v6;
      if ( v19 >> 2 )
        memmove(v17, v57, v19);
      if ( v57 )
        operator delete(v57);
      v11 = v22 + 4;
      v8 = a5;
      v10 = v54;
      v12 = &v17[4 * v21];
      v57 = v17;
    }
    else
    {
      v23 = 0;
      if ( v11 )
      {
        *(_DWORD *)v11 = v6;
        v23 = v11;
      }
      v11 = v23 + 4;
    }
    if ( v7 == v10 )
    {
      v24 = 0;
      v55 = v12;
      v25 = 1;
      v26 = (char *)v7 - (char *)v56;
      v27 = 1;
      if ( v7 - v56 )
        v27 = v26 >> 2;
      v28 = v27 + (v26 >> 2);
      if ( !(v28 >> 30) )
        v25 = v28 >> 30;
      if ( (v28 < v26 >> 2) | v25 )
        v28 = 0x3FFFFFFF;
      if ( v28 )
      {
        if ( v28 >= 0x40000000 )
LABEL_90:
          sub_3890B0();
        v24 = (char *)operator new(4 * v28);
      }
      v29 = (float *)&v24[4 * (v26 >> 2)];
      if ( v29 )
        *v29 = v9;
      if ( v26 >> 2 )
        memmove(v24, v56, v26);
      if ( v56 )
        operator delete(v56);
      v7 = v29 + 1;
      v10 = (float *)&v24[4 * v28];
      v8 = a5;
      v12 = v55;
      v56 = (float *)v24;
    }
    else
    {
      v30 = 0;
      if ( v7 )
      {
        *v7 = v9;
        v30 = v7;
      }
      v7 = v30 + 1;
    }
    v5 = num_item_kinds;
    v9 = v9 + (float)((float)(*(float *)(v13 + 3104) * (float)*(int *)(v13 + 3100)) * 0.01);
    goto LABEL_53;
  }
  v9 = 0.0;
  v11 = 0;
  v56 = 0;
  v57 = 0;
LABEL_56:
  if ( (v11 - v57) >> 2 && a3 >= 1 )
  {
    v31 = ((v11 - v57) >> 2) - 1;
    v32 = v49 + 4040 * a4;
    v33 = 1;
    while ( 2 )
    {
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v34 = v56 + 1;
      v35 = *(_DWORD *)&v57[4 * v31];
      v36 = 0;
      while ( v36 < v31 )
      {
        ++v36;
        if ( (float)(v9 * (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0)) < *v34++ )
        {
          v35 = *(_DWORD *)&v57[4 * v36 - 4];
          break;
        }
      }
      v38 = 90;
      if ( (*(_BYTE *)(v32 + 584) & 0x10) != 0 )
      {
        v39 = *(_WORD *)(v32 + 646) & 0xF;
        if ( v39 > dword_2782494 )
          v39 = dword_2782494;
        v38 = 96;
        if ( (unsigned int)v39 <= 0xA )
          v38 = dword_3A7860[v39];
      }
      v40 = 0;
      v41 = -1;
      v42 = 0;
      do
      {
        v43 = *(_DWORD *)(v32 + 720 + 8 * v40) == -1;
        v44 = 0;
        if ( *(_DWORD *)(v32 + 720 + 8 * v40) == -1 )
          v41 = v40;
        ++v40;
        if ( v43 )
          v44 = 1;
        if ( v40 >= v38 )
          break;
        v42 |= v44;
      }
      while ( ((v42 ^ 1) & 1) != 0 );
      if ( v41 >= 0 )
      {
        v45 = (Item *)(v32 + 8 * v41 + 720);
        Item::assign_item_kind(v45, v35);
        Item::randomize(v45, *((float *)this + 20547));
      }
      if ( v33 != a3 )
      {
        ++v33;
        continue;
      }
      break;
    }
  }
  v46 = v49 + 4040 * a4;
  v47 = 90;
  if ( (*(_BYTE *)(v46 + 584) & 0x10) != 0 )
  {
    v48 = *(_WORD *)(v46 + 646) & 0xF;
    if ( v48 > dword_2782494 )
      v48 = dword_2782494;
    v47 = 96;
    if ( (unsigned int)v48 <= 0xA )
      v47 = dword_3A7860[v48];
  }
  Inventory::pack((Inventory *)(v46 + 720), v47);
  if ( v56 )
    operator delete(v56);
  if ( v57 )
    operator delete(v57);
}
