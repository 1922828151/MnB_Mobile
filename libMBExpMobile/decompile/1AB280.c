/*
 * func-name: sub_1AB280
 * func-address: 0x1ab280
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall sub_1AB280(int a1)
{
  int v1; // lr
  int v2; // r2
  unsigned int v3; // r12
  _DWORD *v4; // r3
  int result; // r0
  int v6; // r3
  int v7; // r1
  int v8; // r2
  int v9; // r1
  bool v10; // zf
  int v11; // r3
  int v12; // r3

  if ( (unsigned int)(a1 + 43) > 3 || a1 == -41 )
  {
    v3 = a1 + 51;
    result = -1;
    if ( v3 > 1 )
      return result;
    v1 = cur_game;
    v11 = *(_DWORD *)(cur_game + 103676);
    if ( v11 < 0 )
      return result;
    v2 = cur_mission;
    if ( *(_DWORD *)(cur_mission + 8) <= v11 )
      return result;
    v12 = 24240 * (*(_DWORD *)(cur_game + 103676) & 0xF)
        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_game + 103676) >> 2) & 0x3FFFFFFC));
    if ( !*(_DWORD *)(v12 + 4) )
      return result;
    v4 = (_DWORD *)(v12 + 1272);
  }
  else
  {
    v1 = cur_game;
    v2 = cur_mission;
    v3 = a1 + 51;
    v4 = (_DWORD *)(664 * (*(_DWORD *)(cur_game + 103672) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((*(_DWORD *)(cur_game + 103672) >> 2) & 0x3FFFFFFC))
                  + 600);
  }
  result = -1;
  if ( *v4 )
  {
    if ( v3 <= 1 )
    {
      v6 = *(_DWORD *)(v1 + 103692);
      if ( v6 >= 0 )
      {
        v7 = *(_DWORD *)(24240 * (*(unsigned __int32 *)((_BYTE *)&stru_194F8.st_value + v1) & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(v2 + 24)
                                   + ((*(unsigned __int32 *)((char *)&stru_194F8.st_value + v1) >> 2) & 0x3FFFFFFC))
                       + 8 * v6
                       + 1124);
        if ( v7 >= 0 )
        {
          v8 = *(_DWORD *)(item_kinds + 3120 * v7 + 3016);
          result = 14;
          v9 = v8 & 0xF00;
          if ( (v8 & 0xF00) != 0 )
          {
            if ( v9 == 256 )
              return result;
            if ( v9 == 512 )
              return 19;
            result = -1;
            v10 = v9 == 768;
          }
          else
          {
            if ( (unsigned __int8)v8 == 8 )
              return result;
            result = -1;
            if ( (unsigned int)(unsigned __int8)v8 - 2 < 3
              || (unsigned __int8)v8 == 9
              || (unsigned __int8)v8 == 10
              || (unsigned __int8)v8 == 16
              || (unsigned __int8)v8 == 17 )
            {
              result = 19;
            }
            v10 = (unsigned __int8)v8 == 7;
          }
          if ( v10 )
            return 12;
        }
      }
    }
  }
  return result;
}
