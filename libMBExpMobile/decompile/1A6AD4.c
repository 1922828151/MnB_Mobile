/*
 * func-name: _ZN4Game19add_troops_to_partyEiiib
 * func-address: 0x1a6ad4
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x1a1604, 0x1a7468, 0x2131cc
 */

int __fastcall Game::add_troops_to_party(Game *this, unsigned int a2, int a3, int a4, int a5)
{
  char *v8; // r0
  unsigned int v9; // r0
  int v10; // r3
  int v11; // r6
  int v12; // r1
  unsigned int v13; // r10
  char *v14; // r0
  unsigned int v15; // r0
  int v16; // r3
  int v17; // r5
  int v18; // r1
  int v19; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r0
  int v24; // r0
  unsigned int *v25; // r1
  int v27; // [sp+Ch] [bp-2Ch]

  v27 = Game::count_troops_in_party(this, a3, a2, a5);
  if ( *((_DWORD *)this + 20522) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v8 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v8 + 500) == a2 )
      goto LABEL_11;
  }
  v9 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_10;
  v10 = 1;
  do
  {
    v11 = v10;
    v9 = (int)(v9 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v9 + 500) == a2 )
      break;
    ++v10;
  }
  while ( v11 < 1000 );
  v12 = -1;
  if ( v11 < 1000 )
  {
LABEL_10:
    v8 = (char *)this + 8 * v9;
LABEL_11:
    v12 = *((_DWORD *)v8 + 501);
  }
  v13 = Party::add_member(
          (Party *)(23824 * (v12 & 0xF)
                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v12 >> 4))),
          a3,
          a4,
          a5,
          0,
          0);
  if ( *(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this - 80340) != a2 || v13 > 0x1F )
    return Game::count_troops_in_party(this, a3, a2, a5) - v27;
  if ( *((_DWORD *)this + 20522) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 > 0x2716 || (v14 = (char *)this + 8 * a2, *((_DWORD *)v14 + 500) != a2) )
  {
    v15 = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
    {
      v16 = 1;
      do
      {
        v17 = v16;
        v15 = (int)(v15 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v15 + 500) == a2 )
          break;
        ++v16;
      }
      while ( v17 < 1000 );
      v18 = -1;
      if ( v17 >= 1000 )
        goto LABEL_25;
    }
    v14 = (char *)this + 8 * v15;
  }
  v18 = *((_DWORD *)v14 + 501);
LABEL_25:
  v19 = 23824 * (v18 & 0xF)
      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v18 >> 4));
  v20 = 0;
  v21 = 0;
  v22 = *(_DWORD *)(*(_DWORD *)(v19 + 568) + 32 * v13);
  v23 = v22 - a4;
  if ( v22 >= 0 )
  {
    if ( v22 > 31 )
      v22 = 31;
    v21 = v22;
  }
  if ( v23 >= 0 )
  {
    if ( v23 > 31 )
      v23 = 31;
    v20 = v23;
  }
  if ( v20 < v21 )
  {
    v24 = v21 - v20;
    v25 = (unsigned int *)((char *)this + 128 * v13 + 4 * v20 + 90676);
    do
    {
      --v24;
      vc_rand_seed = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
      *v25++ = HIWORD(vc_rand_seed) & 0x7FFF;
    }
    while ( v24 );
  }
  return Game::count_troops_in_party(this, a3, a2, a5) - v27;
}
