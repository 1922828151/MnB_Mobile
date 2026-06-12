/*
 * func-name: _ZN4Game10add_battleERK7rglVec2ii
 * func-address: 0x1b2ac0
 * export-type: decompile
 * callers: 0x1a41b0, 0x31fe68
 * callees: 0x1b0950, 0x1b3024, 0x1b3c74, 0x2131cc
 */

int __fastcall Game::add_battle(Game *a1, _DWORD *a2, unsigned int a3, unsigned int a4)
{
  int v6; // r0
  unsigned int v9; // r2
  __int16 v10; // r11
  unsigned int v11; // r5
  int v12; // r0
  int v13; // r0
  int v14; // r2
  int v15; // r0
  int v16; // r0
  unsigned int *v17; // r10
  _DWORD *v18; // r0
  unsigned int v19; // r0
  int v20; // r3
  int v21; // r5
  int v22; // r1
  _DWORD *v23; // r8
  _DWORD *v24; // r0
  unsigned int v25; // r0
  int v26; // r3
  int v27; // r5
  int v28; // r1
  _DWORD *v29; // r0
  unsigned int v30; // r0
  int v31; // r3
  int v32; // r5
  int v33; // r1
  _DWORD *v34; // r0
  unsigned int v35; // r0
  int v36; // r3
  int v37; // r7
  int v38; // r1
  int v40; // [sp+8h] [bp-38h]
  int v41; // [sp+Ch] [bp-34h] BYREF
  int v42; // [sp+10h] [bp-30h] BYREF
  int v43; // [sp+14h] [bp-2Ch] BYREF
  int v44[10]; // [sp+18h] [bp-28h] BYREF

  v6 = *((_DWORD *)a1 + 493);
  if ( v6 == *((_DWORD *)a1 + 492) )
  {
    rglStable_vector<Map_event>::add_free_ids((char *)a1 + 1960);
    v6 = *((_DWORD *)a1 + 493);
  }
  v9 = *(_DWORD *)(v6 - 4);
  *((_DWORD *)a1 + 493) = v6 - 4;
  v10 = v9 & 0xF;
  v11 = v9 >> 4;
  v40 = v9;
  v12 = 280 * (v9 & 0xF) + *(_DWORD *)(*((_DWORD *)a1 + 495) + 4 * (v9 >> 4));
  *(_DWORD *)(v12 + 4) = 1;
  *(_DWORD *)(v12 + 12) = (*((_DWORD *)a1 + 499))++;
  if ( (signed int)v9 >= *((_DWORD *)a1 + 490) )
    *((_DWORD *)a1 + 490) = v9 + 1;
  (*(void (**)(void))(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)a1 + 495) + 4 * v11) + 280 * (v9 & 0xF)) + 8))();
  *(_DWORD *)(280 * v10 + *(_DWORD *)(*((_DWORD *)a1 + 495) + 4 * v11) + 16) = 1;
  v13 = 280 * v10 + *(_DWORD *)(*((_DWORD *)a1 + 495) + 4 * v11);
  v14 = a2[1];
  *(_DWORD *)(v13 + 164) = *a2;
  *(_DWORD *)(v13 + 168) = v14;
  *(_DWORD *)(280 * v10 + *(_DWORD *)(*((_DWORD *)a1 + 495) + 4 * v11) + 16) = 1;
  *(_DWORD *)(280 * v10 + *(_DWORD *)(*((_DWORD *)a1 + 495) + 4 * v11) + 212) = a3;
  *(_DWORD *)(280 * v10 + *(_DWORD *)(*((_DWORD *)a1 + 495) + 4 * v11) + 216) = a4;
  *(_DWORD *)(280 * v10 + *(_DWORD *)(*((_DWORD *)a1 + 495) + 4 * v11) + 248) = 0;
  if ( (a3 & 0x80000000) == 0 )
  {
    v44[0] = 0;
    v43 = 0;
    v42 = 0;
    v41 = 0;
    Game::get_total_counts_in_party_aux(a1, a3, v44, &v43, &v42, &v41);
    v15 = 280 * v10 + *(_DWORD *)(*((_DWORD *)a1 + 495) + 4 * v11);
    *(_DWORD *)(v15 + 248) += v44[0];
  }
  if ( (a4 & 0x80000000) == 0 )
  {
    v44[0] = 0;
    v43 = 0;
    v42 = 0;
    v41 = 0;
    Game::get_total_counts_in_party_aux(a1, a4, v44, &v43, &v42, &v41);
    v16 = 280 * v10 + *(_DWORD *)(*((_DWORD *)a1 + 495) + 4 * v11);
    *(_DWORD *)(v16 + 248) += v44[0];
  }
  v17 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)a1);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)a1) <= a3 )
    rgl_error("Hash vector failed at index %d", a3);
  if ( a3 <= 0x2716 )
  {
    v18 = (_DWORD *)((char *)a1 + 8 * a3);
    if ( v18[500] == a3 )
      goto LABEL_19;
  }
  v19 = a3 % 0x2717;
  if ( *((_DWORD *)a1 + 2 * (a3 % 0x2717) + 500) == a3 )
    goto LABEL_18;
  v20 = 1;
  do
  {
    v21 = v20;
    v19 = (int)(v19 + 79) % 10007;
    if ( *((_DWORD *)a1 + 2 * v19 + 500) == a3 )
      break;
    ++v20;
  }
  while ( v21 < 1000 );
  v22 = -1;
  if ( v21 < 1000 )
  {
LABEL_18:
    v18 = (_DWORD *)((char *)a1 + 8 * v19);
LABEL_19:
    v22 = v18[501];
  }
  v23 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)a1);
  *(_DWORD *)(23824 * (v22 & 0xF)
            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)a1) + 4 * (v22 >> 4))
            + 704) = 7;
  if ( *v17 <= a4 )
    rgl_error("Hash vector failed at index %d", a4);
  if ( a4 <= 0x2716 )
  {
    v24 = (_DWORD *)((char *)a1 + 8 * a4);
    if ( v24[500] == a4 )
      goto LABEL_30;
  }
  v25 = a4 % 0x2717;
  if ( *((_DWORD *)a1 + 2 * (a4 % 0x2717) + 500) == a4 )
    goto LABEL_29;
  v26 = 1;
  do
  {
    v27 = v26;
    v25 = (int)(v25 + 79) % 10007;
    if ( *((_DWORD *)a1 + 2 * v25 + 500) == a4 )
      break;
    ++v26;
  }
  while ( v27 < 1000 );
  v28 = -1;
  if ( v27 < 1000 )
  {
LABEL_29:
    v24 = (_DWORD *)((char *)a1 + 8 * v25);
LABEL_30:
    v28 = v24[501];
  }
  *(_DWORD *)(23824 * (v28 & 0xF) + *(_DWORD *)(*v23 + 4 * (v28 >> 4)) + 704) = 7;
  if ( *v17 <= a3 )
    rgl_error("Hash vector failed at index %d", a3);
  if ( a3 <= 0x2716 )
  {
    v29 = (_DWORD *)((char *)a1 + 8 * a3);
    if ( v29[500] == a3 )
      goto LABEL_41;
  }
  v30 = a3 % 0x2717;
  if ( *((_DWORD *)a1 + 2 * (a3 % 0x2717) + 500) == a3 )
    goto LABEL_40;
  v31 = 1;
  do
  {
    v32 = v31;
    v30 = (int)(v30 + 79) % 10007;
    if ( *((_DWORD *)a1 + 2 * v30 + 500) == a3 )
      break;
    ++v31;
  }
  while ( v32 < 1000 );
  v33 = -1;
  if ( v32 < 1000 )
  {
LABEL_40:
    v29 = (_DWORD *)((char *)a1 + 8 * v30);
LABEL_41:
    v33 = v29[501];
  }
  *(_DWORD *)(23824 * (v33 & 0xF) + *(_DWORD *)(*v23 + 4 * (v33 >> 4)) + 520) = v40;
  if ( *v17 <= a4 )
    rgl_error("Hash vector failed at index %d", a4);
  if ( a4 <= 0x2716 )
  {
    v34 = (_DWORD *)((char *)a1 + 8 * a4);
    if ( v34[500] == a4 )
      goto LABEL_52;
  }
  v35 = a4 % 0x2717;
  if ( *((_DWORD *)a1 + 2 * (a4 % 0x2717) + 500) == a4 )
    goto LABEL_51;
  v36 = 1;
  do
  {
    v37 = v36;
    v35 = (int)(v35 + 79) % 10007;
    if ( *((_DWORD *)a1 + 2 * v35 + 500) == a4 )
      break;
    ++v36;
  }
  while ( v37 < 1000 );
  v38 = -1;
  if ( v37 < 1000 )
  {
LABEL_51:
    v34 = (_DWORD *)((char *)a1 + 8 * v35);
LABEL_52:
    v38 = v34[501];
  }
  *(_DWORD *)(23824 * (v38 & 0xF) + *(_DWORD *)(*v23 + 4 * (v38 >> 4)) + 520) = v40;
  Game::add_map_event_to_scene(a1, v40);
  return v40;
}
