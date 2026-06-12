/*
 * func-name: _ZN5Agent19get_death_animationERKi
 * func-address: 0xa53a0
 * export-type: decompile
 * callers: 0xa2378
 * callees: none
 */

int __fastcall Agent::get_death_animation(Agent *this, int *a2)
{
  int v2; // r1
  float v3; // s0
  float v4; // s2
  int v5; // r1
  float v6; // s4
  unsigned int v7; // r1
  unsigned int v8; // r0
  int v10; // r1
  int v11; // r3
  unsigned int v12; // r3

  if ( *((_DWORD *)this + 68) == -1 )
  {
    v2 = *a2;
    v3 = 0.0;
    if ( v2 < 0 || *(_DWORD *)(cur_mission + 8) <= v2 )
    {
      v4 = 0.0;
      v6 = 0.0;
    }
    else
    {
      v4 = 0.0;
      v5 = 24240 * (v2 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v2 >> 2) & 0x3FFFFFFC));
      v6 = 0.0;
      if ( *(_DWORD *)(v5 + 4) )
      {
        v6 = *(float *)(v5 + 64);
        v4 = *(float *)(v5 + 68);
        v3 = *(float *)(v5 + 72);
      }
    }
    v10 = 433;
    if ( (float)((float)((float)((float)(v6 - *((float *)this + 16)) * *((float *)this + 4))
                       + (float)((float)(v4 - *((float *)this + 17)) * *((float *)this + 5)))
               + (float)((float)(v3 - *((float *)this + 18)) * *((float *)this + 6))) > 0.0 )
    {
      v11 = *((_DWORD *)this + 5853);
      if ( v11 != 9 )
      {
LABEL_16:
        if ( !v11 )
          return 430;
        v10 = 431;
        if ( v11 != 9 )
        {
          if ( v11 == 7 )
            return 430;
          if ( *((_BYTE *)this + 23448) )
          {
            return 429;
          }
          else
          {
            v10 = 432;
            if ( (float)((float)((float)(*((float *)this + 5849) * *((float *)this + 33))
                               + (float)(*((float *)this + 5850) * *((float *)this + 34)))
                       + (float)(*((float *)this + 5851) * *((float *)this + 35))) <= 0.3 )
              return 429;
          }
        }
        return v10;
      }
      v10 = 428;
      if ( !*((_BYTE *)this + 23448) )
      {
        v12 = ((unsigned int)(vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011) >> 16)
            & 0x7FFF;
        vc_rand_seed = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
        if ( (float)((float)(v12 % 0x3DC9) / 15817.0) >= 0.7 )
        {
          v11 = *((_DWORD *)this + 5853);
          goto LABEL_16;
        }
      }
    }
  }
  else
  {
    v7 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                     + 3) >> 16)
       & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v8 = v7 % 3;
    if ( v7 % 3 == 2 )
      return 436;
    if ( v8 == 1 )
      return 435;
    v10 = -1;
    if ( !v8 )
      return 434;
  }
  return v10;
}
