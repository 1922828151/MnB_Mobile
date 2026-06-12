/*
 * func-name: _ZN4Game34distribute_party_among_party_groupERK5Partyi
 * func-address: 0x1aa4cc
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x13d244, 0x1a1604, 0x1c0890, 0x2131cc, 0x3a1134
 */

int *__fastcall Game::distribute_party_among_party_group(Game *this, const Party *a2, unsigned int a3)
{
  int v4; // r7
  int *result; // r0
  int v7; // r4
  int v8; // r1
  int v9; // r11
  unsigned int v10; // r6
  char *v11; // r0
  int v12; // r2
  unsigned int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r6
  int v17; // r9
  int v18; // r7
  int v19; // r0
  int i; // r1
  unsigned int v21; // r6
  char *v22; // r0
  int v23; // r2
  unsigned int v24; // r0
  int v25; // r1
  int v26; // r2
  int v27; // [sp+14h] [bp-434h]
  unsigned int *v28; // [sp+18h] [bp-430h]
  _DWORD *v29; // [sp+1Ch] [bp-42Ch]
  int v30; // [sp+20h] [bp-428h] BYREF
  int v31[128]; // [sp+24h] [bp-424h] BYREF
  int v32[137]; // [sp+224h] [bp-224h] BYREF

  v4 = 0;
  v30 = 0;
  result = (int *)Game::get_all_attached_parties_aux(this, a3, v32, &v30);
  v7 = v30;
  if ( v30 < 1 )
    return result;
  v29 = (_DWORD *)((char *)this + 82076);
  v8 = 0;
  v28 = (unsigned int *)((char *)this + 82088);
  do
  {
    v9 = v8;
    v10 = v32[v4];
    if ( *v28 <= v10 )
      rgl_error("Hash vector failed at index %d", v32[v4]);
    if ( v10 <= 0x2716 )
    {
      v11 = (char *)this + 8 * v10;
      if ( *((_DWORD *)v11 + 500) == v10 )
        goto LABEL_12;
    }
    v12 = 1;
    v13 = v10 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v10 % 0x2717) + 500) == v10 )
      goto LABEL_11;
    do
    {
      v14 = v12;
      v13 = (int)(v13 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v13 + 500) == v10 )
        break;
      ++v12;
    }
    while ( v14 < 1000 );
    v15 = -1;
    if ( v14 < 1000 )
    {
LABEL_11:
      v11 = (char *)this + 8 * v13;
LABEL_12:
      v15 = *((_DWORD *)v11 + 501);
    }
    v8 = Party::count_members((Party *)(23824 * (v15 & 0xF) + *(_DWORD *)(*v29 + 4 * (v15 >> 4))), 256) + v9;
    result = v31;
    v27 = v8;
    v31[v4++] = v8;
  }
  while ( v4 < v7 );
  if ( v8 )
  {
    v16 = *((_DWORD *)a2 + 145);
    if ( v16 >= 1 )
    {
      result = (int *)*((_DWORD *)a2 + 142);
      v17 = 0;
      while ( 1 )
      {
        if ( (*(_BYTE *)(*((_DWORD *)this + 20533) + 4040 * result[8 * v17 + 1] + 584) & 0x10) == 0 )
        {
          v18 = 0;
          if ( result[8 * v17] >= 1 )
            break;
        }
LABEL_36:
        if ( ++v17 >= v16 )
          return result;
      }
      while ( 2 )
      {
        v19 = 0;
        if ( v8 >= 2 )
        {
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v19 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % v8;
        }
        for ( i = 0; i < v7; ++i )
        {
          if ( v19 < v31[i] )
            break;
        }
        v21 = v32[i];
        if ( *v28 <= v21 )
          rgl_error("Hash vector failed at index %d", v32[i]);
        if ( v21 <= 0x2716 && (v22 = (char *)this + 8 * v21, *((_DWORD *)v22 + 500) == v21) )
        {
LABEL_33:
          v26 = *((_DWORD *)v22 + 501);
        }
        else
        {
          v23 = 1;
          v24 = v21 % 0x2717;
          if ( *((_DWORD *)this + 2 * (v21 % 0x2717) + 500) == v21 )
            goto LABEL_32;
          do
          {
            v25 = v23;
            v24 = (int)(v24 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v24 + 500) == v21 )
              break;
            ++v23;
          }
          while ( v25 < 1000 );
          v26 = -1;
          if ( v25 < 1000 )
          {
LABEL_32:
            v22 = (char *)this + 8 * v24;
            goto LABEL_33;
          }
        }
        Party::add_member(
          (Party *)(23824 * (v26 & 0xF) + *(_DWORD *)(*v29 + 4 * (v26 >> 4))),
          *(_DWORD *)(*((_DWORD *)a2 + 142) + 32 * v17 + 4),
          1,
          *(_DWORD *)(*((_DWORD *)a2 + 142) + 32 * v17 + 8),
          0,
          0);
        result = (int *)*((_DWORD *)a2 + 142);
        ++v18;
        v8 = v27;
        if ( v18 >= result[8 * v17] )
        {
          v16 = *((_DWORD *)a2 + 145);
          goto LABEL_36;
        }
        continue;
      }
    }
  }
  return result;
}
