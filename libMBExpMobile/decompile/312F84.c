/*
 * func-name: _ZN5Troop19auto_develop_skillsEv
 * func-address: 0x312f84
 * export-type: decompile
 * callers: 0x312990
 * callees: none
 */

int __fastcall Troop::auto_develop_skills(int this)
{
  int v1; // r5
  int v2; // r1
  unsigned int v3; // r3
  unsigned int v4; // r10
  _DWORD *v5; // r1
  int v6; // lr
  int v7; // r9
  int *v8; // lr
  unsigned int v9; // t1
  char v10; // r8
  int v11; // r3
  int v12; // r12
  int v13; // r5
  int v14; // r11
  int v15; // r3
  int v16; // [sp+0h] [bp-2Ch]

  v16 = 0;
  while ( 1 )
  {
    v3 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                     + 3) >> 16)
       & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    if ( *(int *)(this + 700) < 1 )
      break;
    v4 = v3 % 0x2A;
    v5 = &skills[113 * (v3 % 0x2A)];
    v6 = this + (((v3 % 0x2A) >> 1) & 0x7FFFFFFC);
    v9 = *(_DWORD *)(v6 + 640);
    v8 = (int *)(v6 + 640);
    v7 = v9;
    v10 = (4 * (v3 % 0x2A)) & 0x1C;
    v11 = (v9 >> v10) & 0xF;
    v12 = v5[109];
    if ( v11 > v12 )
      v11 = v5[109];
    if ( v11 >= v12 )
    {
      v15 = v16++;
      if ( v15 >= 10000 )
        return this;
    }
    else
    {
      v13 = v11 + 1;
      v14 = 0;
      if ( v11 + 1 >= 0 )
      {
        if ( v12 < v13 )
          v13 = v5[109];
        v14 = v13;
      }
      if ( v14 > v11 && v4 == 36 )
      {
        *(float *)(this + 696) = (float)(2 * (v14 - v11)) + *(float *)(this + 696);
        v7 = *v8;
      }
      *v8 = v7 & ~(15 << v10) | ((v14 & 0xF) << v10);
      v1 = *(_WORD *)(this + 658) & 0xF;
      if ( v1 > dword_2784EF4 )
        v1 = dword_2784EF4;
      v2 = *(_DWORD *)(this + 624) + 2 * v1 + 35;
      if ( *(float *)(this + 696) > (float)v2 )
        *(float *)(this + 696) = (float)v2;
      --*(_DWORD *)(this + 700);
    }
  }
  return this;
}
