/*
 * func-name: _ZN5Troop17prepare_characterEv
 * func-address: 0x312990
 * export-type: decompile
 * callers: 0x30c74c
 * callees: 0x312f84
 */

int __fastcall Troop::prepare_character(Troop *this)
{
  int v1; // r2
  int v2; // r5
  int v3; // r2
  int v4; // r1
  int v5; // r5
  int v6; // r1
  int v7; // lr
  int *v8; // r3
  int v9; // r1
  int v10; // r7
  int v11; // t1
  char *v12; // r6
  unsigned int v13; // r4
  int v14; // r1
  int v15; // r4
  unsigned int v16; // r5
  char *v17; // r6
  int *v18; // r6
  int v19; // r7
  int v20; // t1
  int v21; // r3
  float v22; // s2
  int v23; // r5
  int v24; // r3
  int v25; // r3

  v1 = *((_DWORD *)this + 178);
  v2 = v1 + 20;
  v3 = v1 + 3;
  v4 = v2 - *((_DWORD *)this + 156);
  v5 = 0;
  v6 = v4 - *((_DWORD *)this + 157) - *((_DWORD *)this + 158);
  *((_DWORD *)this + 176) = v6;
  v8 = &skills[109];
  v9 = v6 - *((_DWORD *)this + 159);
  v7 = v9;
  *((_DWORD *)this + 175) = v3;
  if ( v9 < 0 )
    v9 = 0;
  *((_DWORD *)this + 176) = v9;
  do
  {
    v11 = *v8;
    v8 += 113;
    v10 = v11;
    v12 = (char *)this + 4 * (v5 / 8);
    v13 = v5 - ((v5 + ((unsigned int)(v5 >> 31) >> 29)) & 0x3FFFFFF8);
    ++v5;
    v14 = (*((_DWORD *)v12 + 160) >> (4 * v13)) & 0xF;
    if ( v14 > v11 )
      v14 = v10;
    v3 -= v14;
    *((_DWORD *)this + 175) = v3;
  }
  while ( v5 != 42 );
  if ( v3 < 0 )
    *((_DWORD *)this + 175) = 0;
  if ( v7 >= 1 )
  {
    do
    {
      v15 = 0;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v16 = HIWORD(vc_rand_seed) & 3;
      v17 = (char *)this + 4 * v16;
      v20 = *((_DWORD *)v17 + 156);
      v18 = (int *)(v17 + 624);
      v19 = v20;
      v21 = v20 + 1;
      if ( v20 + 1 >= 0 )
      {
        if ( v21 > 100 )
          v21 = 100;
        v15 = v21;
      }
      *v18 = v15;
      v22 = *((float *)this + 174);
      if ( v15 > v19 && v16 == 1 )
      {
        v22 = v22 + 0.0;
        *((float *)this + 174) = v22;
      }
      v23 = *((_WORD *)this + 329) & 0xF;
      if ( v23 > dword_2784EF4 )
        v23 = dword_2784EF4;
      v24 = *((_DWORD *)this + 156) + 2 * v23 + 35;
      if ( v22 > (float)v24 )
        *((float *)this + 174) = (float)v24;
      v25 = *((_DWORD *)this + 176) - 1;
      *((_DWORD *)this + 176) = v25;
    }
    while ( v25 );
  }
  return Troop::auto_develop_skills(this);
}
