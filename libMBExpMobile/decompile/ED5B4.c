/*
 * func-name: _ZN7Mission13set_hold_fireERKiS1_S1_
 * func-address: 0xed5b4
 * export-type: decompile
 * callers: 0xec2bc
 * callees: 0x59350
 */

int *__fastcall Mission::set_hold_fire(Mission *this, const int *a2, const int *a3, int **a4)
{
  int *result; // r0
  int **v6; // r3
  unsigned int i; // r7
  void *v8; // r1
  int v9; // r2
  int v10; // r1
  unsigned int j; // r4
  int v12; // r2
  int v13; // r7
  unsigned int v14; // r0
  Agent *v15; // r0
  unsigned int v16; // r2
  int v17; // r0
  int v18; // r1
  bool v19; // zf
  unsigned int v20; // r2

  if ( dword_4513CC )
  {
    result = *a4;
    v19 = *a4 == (int *)((char *)&dword_0 + 2);
    v6 = (int **)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 16);
    if ( v19 )
    {
      result = 0;
    }
    else
    {
      if ( result == (int *)((char *)&dword_0 + 1) )
      {
        i = 0;
        *v6 = 0;
        result = &elf_hash_chain[3443];
        v8 = off_7B8FDC;
        if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
        {
          v9 = *((_DWORD *)this + 1);
          if ( v9 >= 1 )
          {
            for ( i = 0; (int)i < v9; ++i )
            {
              result = *(int **)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((i >> 2) & 0x3FFFFFFC)) + 4);
              if ( result )
                break;
            }
          }
          if ( (int)i < v9 )
          {
LABEL_39:
            v15 = (Agent *)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + 4 * (i >> 4)));
            v16 = *((_DWORD *)v15 + 273);
            if ( v8 )
            {
              if ( v16 > 0xFA )
                v16 = 250;
            }
            else if ( v16 > 7 )
            {
              v16 = 7;
            }
            if ( v16 == *a2 && Agent::get_class(v15) == *a3 )
            {
              v17 = 24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + 4 * (i >> 4));
              v18 = *(_DWORD *)(v17 + 40);
              v19 = v18 == 0;
              if ( !v18 )
                v19 = *(_DWORD *)(v17 + 48) == 1;
              if ( v19 )
              {
                v20 = (((unsigned int)&loc_269EC0
                      + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                      + 3) >> 16)
                    & 0x7FFF;
                vc_rand_seed = (int)&loc_269EC0
                             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                             + 3;
                *(_QWORD *)(v17 + 22104) = rgl_cur_msec[*(_DWORD *)(v17 + 22096)]
                                         - (int)(float)((float)((float)((float)(v20 % 0x3DC9) / -15817.0) + 0.3)
                                                      * 100000.0);
              }
            }
            result = (int *)*((_DWORD *)this + 1);
            while ( (int)++i < (int)result )
            {
              if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
              {
                v8 = off_7B8FDC;
                goto LABEL_39;
              }
            }
          }
        }
        return result;
      }
      if ( result )
        return result;
      result = &dword_0 + 1;
    }
    *v6 = result;
    return result;
  }
  *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 88) = *a4;
  result = (int *)off_7B8FDC;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v10 = *((_DWORD *)this + 1);
    j = 0;
    if ( v10 >= 1 )
    {
      for ( j = 0; (int)j < v10; ++j )
      {
        result = *(int **)(24240 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((j >> 2) & 0x3FFFFFFC)) + 4);
        if ( result )
          break;
      }
    }
    if ( (int)j < v10 )
    {
LABEL_17:
      v12 = (j >> 2) & 0x3FFFFFFC;
      v13 = 24240 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + v12);
      if ( *(_DWORD *)(v13 + 48) == 1 )
      {
        v14 = *(_DWORD *)(v13 + 1092);
        if ( off_7B8FDC )
        {
          if ( v14 > 0xFA )
            v14 = 250;
        }
        else if ( v14 > 7 )
        {
          v14 = 7;
        }
        if ( v14 == *a2
          && Agent::get_class((Agent *)(24240 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + v12))) == *a3
          && *(_DWORD *)(v13 + 8) != *(_DWORD *)(cur_mission + 120)
          && *(_DWORD *)(v13 + 608) == 1 )
        {
          *(_DWORD *)(v13 + 23612) = 0;
          *(_BYTE *)(v13 + 23140) = 1;
          *(_DWORD *)(v13 + 1392) = 0;
        }
      }
      result = (int *)*((_DWORD *)this + 1);
      while ( (int)++j < (int)result )
      {
        if ( *(_DWORD *)(24240 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_17;
      }
    }
  }
  return result;
}
