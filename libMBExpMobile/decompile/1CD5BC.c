/*
 * func-name: _ZN4Game9add_trackEiRK7rglVec3RKf
 * func-address: 0x1cd5bc
 * export-type: decompile
 * callers: 0x1cabb0
 * callees: 0x51b44, 0x1b0950, 0x1ce3e4, 0x1ce740, 0x2131cc
 */

int __fastcall Game::add_track(Game *this, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  char *v6; // r0
  unsigned int v7; // r0
  int v8; // r3
  int v9; // r6
  int v10; // r7
  __int64 v11; // d17
  int v12; // r6
  int v13; // r10
  int v14; // r1
  int v15; // r0
  int v16; // r2
  int v17; // r1
  int v18; // r2
  void *v19; // r0
  int *v20; // r5
  int result; // r0
  int v22; // [sp+8h] [bp-90h] BYREF
  int v23; // [sp+Ch] [bp-8Ch] BYREF
  int v24; // [sp+10h] [bp-88h] BYREF
  int v25; // [sp+14h] [bp-84h] BYREF
  _QWORD v26[16]; // [sp+18h] [bp-80h] BYREF

  if ( *((_DWORD *)this + 20522) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v6 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v6 + 500) == a2 )
      goto LABEL_11;
  }
  v7 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_10;
  v8 = 1;
  do
  {
    v9 = v8;
    v7 = (int)(v7 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v7 + 500) == a2 )
      break;
    ++v8;
  }
  while ( v9 < 1000 );
  v10 = -1;
  if ( v9 < 1000 )
  {
LABEL_10:
    v6 = (char *)this + 8 * v7;
LABEL_11:
    v10 = *((_DWORD *)v6 + 501);
  }
  v11 = a3[1];
  v12 = 0;
  v13 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v10 >> 4));
  v26[0] = *a3;
  v26[1] = v11;
  v26[2] = *a4;
  v25 = 0;
  v24 = 0;
  v23 = 0;
  v22 = 0;
  Game::get_total_counts_in_party_aux(this, a2, &v25, &v24, &v23, &v22);
  v14 = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
  vc_rand_seed = v14;
  v15 = *(_DWORD *)(23824 * (v10 & 0xF) + v13 + 524);
  v16 = (unsigned __int8)(v23 + v25);
  if ( v23 + v25 >= 255 )
    v16 = 255;
  v17 = v14 & 0xF0000 | v16;
  v18 = (unsigned __int16)((_WORD)v15 << 8);
  if ( v15 == -1 )
    v18 = 65280;
  LODWORD(v26[3]) = v17 | v18;
  Game::get_track_frame();
  v20 = (int *)((char *)&stru_14148 + (_DWORD)this);
  v19 = *(void **)((char *)&stru_14148.st_name + (_DWORD)this);
  if ( v19 == *(void **)((char *)&stru_14148.st_value + (_DWORD)this) )
    return std::vector<Track>::_M_emplace_back_aux<Track const&>((char *)this + 82244, v26);
  if ( v19 )
  {
    qmemcpy(v19, v26, 0x5Cu);
    v12 = *v20;
  }
  result = v12 + 92;
  *v20 = v12 + 92;
  return result;
}
