/*
 * func-name: _ZN7Mission27set_use_only_ranged_weaponsERKiS1_
 * func-address: 0xed3f0
 * export-type: decompile
 * callers: 0xec2bc
 * callees: 0x59350
 */

void *__fastcall Mission::set_use_only_ranged_weapons(Mission *this, const int *a2, const int *a3)
{
  void *result; // r0
  int v5; // r1
  unsigned int i; // r4
  int v7; // r2
  int v8; // r7
  unsigned int v9; // r0

  *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 12) = 1;
  result = off_7B8FDC;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v5 = *((_DWORD *)this + 1);
    i = 0;
    if ( v5 >= 1 )
    {
      for ( i = 0; (int)i < v5; ++i )
      {
        result = *(void **)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((i >> 2) & 0x3FFFFFFC)) + 4);
        if ( result )
          break;
      }
    }
    if ( (int)i < v5 )
    {
LABEL_7:
      v7 = (i >> 2) & 0x3FFFFFFC;
      v8 = 24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + v7);
      if ( *(_DWORD *)(v8 + 48) == 1 )
      {
        v9 = *(_DWORD *)(v8 + 1092);
        if ( off_7B8FDC )
        {
          if ( v9 > 0xFA )
            v9 = 250;
        }
        else if ( v9 > 7 )
        {
          v9 = 7;
        }
        if ( v9 == *a2
          && Agent::get_class((Agent *)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + v7))) == *a3
          && *(_DWORD *)(v8 + 8) != *(_DWORD *)(cur_mission + 120)
          && *(_DWORD *)(v8 + 608) == 1 )
        {
          *(_DWORD *)(v8 + 23612) = 0;
          *(_BYTE *)(v8 + 23140) = 1;
          *(_DWORD *)(v8 + 1392) = 0;
        }
      }
      result = (void *)*((_DWORD *)this + 1);
      while ( (int)++i < (int)result )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_7;
      }
    }
  }
  return result;
}
