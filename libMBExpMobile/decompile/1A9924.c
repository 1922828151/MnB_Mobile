/*
 * func-name: _ZN4Game18party_add_templateEiii
 * func-address: 0x1a9924
 * export-type: decompile
 * callers: 0x1555e0, 0x1b3f0c
 * callees: 0x513d0, 0x1a1604, 0x2131cc
 */

int __fastcall Game::party_add_template(Game *this, unsigned int a2, int a3, int a4)
{
  char *v6; // r0
  unsigned int v7; // r0
  int v8; // r3
  int v9; // r6
  int v10; // r1
  Party *v11; // r6
  int *v12; // r5
  int i; // r10
  int result; // r0
  float v15; // s2
  int v16; // r1
  int v17; // r7
  float v18; // s22
  float v19; // r0
  float v20; // s0
  int v21; // r2
  int v22; // r3
  _DWORD *v23; // [sp+Ch] [bp-54h]
  int v24; // [sp+10h] [bp-50h]
  int v25; // [sp+14h] [bp-4Ch]

  if ( *((_DWORD *)this + 20522) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 > 0x2716 || (v6 = (char *)this + 8 * a2, *((_DWORD *)v6 + 500) != a2) )
  {
    v7 = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
    {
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
      if ( v9 >= 1000 )
        goto LABEL_12;
    }
    v6 = (char *)this + 8 * v7;
  }
  v10 = *((_DWORD *)v6 + 501);
LABEL_12:
  v25 = party_templates + 432 * a3;
  v24 = 432 * a3;
  v23 = (_DWORD *)((char *)this + 82756);
  v11 = (Party *)(23824 * (v10 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 20519) + 4 * (v10 >> 4)));
  v12 = (int *)((char *)this + 82752);
  for ( i = 0; i != 96; i += 16 )
  {
    result = *(_DWORD *)(v25 + i + 320);
    if ( result >= 0 )
    {
      v15 = (float)*v12;
      v16 = party_templates + v24 + i;
      v17 = *(_DWORD *)(v16 + 324);
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v18 = (float)(*(_DWORD *)(v16 + 328) - *(_DWORD *)(v16 + 324))
          * (float)((float)(v15
                          + (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0)
                                  * (float)(*v23 - *v12)))
                  * 0.01);
      v19 = floorf(v18);
      v20 = v18 - v19;
      result = (int)v19;
      v21 = result + v17;
      if ( v20 > 0.5 )
        ++v21;
      if ( v21 >= 1 )
      {
        v22 = a4;
        if ( a4 )
          v22 = 1;
        result = Party::add_member(v11, *(_DWORD *)(v25 + i + 320), v21, v22 ^ *(_DWORD *)(v25 + i + 332) & 1, 0, 0);
      }
    }
  }
  return result;
}
