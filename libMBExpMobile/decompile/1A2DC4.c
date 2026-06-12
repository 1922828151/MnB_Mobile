/*
 * func-name: _ZN4Game17create_hero_partyEi7rglVec3
 * func-address: 0x1a2dc4
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0xa5254, 0x1a1604, 0x1b3f0c, 0x20e0d8, 0x2131cc
 */

unsigned int __fastcall Game::create_hero_party(unsigned int *a1, int a2)
{
  unsigned int party_from_template; // r5
  unsigned int *v5; // r0
  unsigned int v6; // r0
  int v7; // r3
  int v8; // r4
  int v9; // r7
  unsigned __int8 *v10; // r11
  int v11; // r10
  char *name; // r0
  int v13; // r7
  unsigned int *v14; // r0
  unsigned int v15; // r0
  int v16; // r3
  int v17; // r7
  int v18; // r1
  unsigned int *v19; // r0
  unsigned int v20; // r0
  int v21; // r3
  int v22; // r7
  int v23; // r1
  unsigned int *v25; // [sp+8h] [bp-28h]

  party_from_template = Game::create_party_from_template((Game *)a1);
  v25 = a1 + 20522;
  if ( a1[20522] <= party_from_template )
    rgl_error("Hash vector failed at index %d", party_from_template);
  if ( party_from_template <= 0x2716 )
  {
    v5 = &a1[2 * party_from_template];
    if ( v5[500] == party_from_template )
      goto LABEL_11;
  }
  v6 = party_from_template % 0x2717;
  if ( a1[2 * (party_from_template % 0x2717) + 500] == party_from_template )
    goto LABEL_10;
  v7 = 1;
  do
  {
    v8 = v7;
    v6 = (int)(v6 + 79) % 10007;
    if ( a1[2 * v6 + 500] == party_from_template )
      break;
    ++v7;
  }
  while ( v8 < 1000 );
  v9 = -1;
  if ( v8 < 1000 )
  {
LABEL_10:
    v5 = &a1[2 * v6];
LABEL_11:
    v9 = v5[501];
  }
  v10 = &stru_140C8.st_info + (_DWORD)a1 - 56;
  v11 = *(_DWORD *)(*(_DWORD *)v10 + 4 * (v9 >> 4));
  name = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + (_DWORD)a1) + 4040 * a2));
  v13 = 23824 * (v9 & 0xF) + v11;
  rglString::operator=(v13 + 12, name);
  *(_BYTE *)(v13 + 156) = 1;
  if ( *v25 <= party_from_template )
    rgl_error("Hash vector failed at index %d", party_from_template);
  if ( party_from_template <= 0x2716 )
  {
    v14 = &a1[2 * party_from_template];
    if ( v14[500] == party_from_template )
      goto LABEL_22;
  }
  v15 = party_from_template % 0x2717;
  if ( a1[2 * (party_from_template % 0x2717) + 500] == party_from_template )
    goto LABEL_21;
  v16 = 1;
  do
  {
    v17 = v16;
    v15 = (int)(v15 + 79) % 10007;
    if ( a1[2 * v15 + 500] == party_from_template )
      break;
    ++v16;
  }
  while ( v17 < 1000 );
  v18 = -1;
  if ( v17 < 1000 )
  {
LABEL_21:
    v14 = &a1[2 * v15];
LABEL_22:
    v18 = v14[501];
  }
  *(_DWORD *)(23824 * (v18 & 0xF) + *(_DWORD *)(*(_DWORD *)v10 + 4 * (v18 >> 4)) + 496) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + (_DWORD)a1) + 4040 * a2 + 612);
  if ( *v25 <= party_from_template )
    rgl_error("Hash vector failed at index %d", party_from_template);
  if ( party_from_template <= 0x2716 )
  {
    v19 = &a1[2 * party_from_template];
    if ( v19[500] == party_from_template )
      goto LABEL_33;
  }
  v20 = party_from_template % 0x2717;
  if ( a1[2 * (party_from_template % 0x2717) + 500] == party_from_template )
    goto LABEL_32;
  v21 = 1;
  do
  {
    v22 = v21;
    v20 = (int)(v20 + 79) % 10007;
    if ( a1[2 * v20 + 500] == party_from_template )
      break;
    ++v21;
  }
  while ( v22 < 1000 );
  v23 = -1;
  if ( v22 < 1000 )
  {
LABEL_32:
    v19 = &a1[2 * v20];
LABEL_33:
    v23 = v19[501];
  }
  Party::add_member((Party *)(23824 * (v23 & 0xF) + *(_DWORD *)(*(_DWORD *)v10 + 4 * (v23 >> 4))), a2, 1, 0, 0, 0);
  return party_from_template;
}
