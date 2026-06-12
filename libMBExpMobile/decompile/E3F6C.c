/*
 * func-name: _ZN7Mission30fix_mission_objects_visibilityEv
 * func-address: 0xe3f6c
 * export-type: decompile
 * callers: 0xd6e20, 0xe4d28
 * callees: none
 */

_DWORD *__fastcall Mission::fix_mission_objects_visibility(_DWORD *this)
{
  int v1; // r1
  bool v2; // r2
  int v3; // r1
  unsigned int i; // r2
  _DWORD *v5; // r4
  unsigned int v6; // r12
  int v7; // r5
  _DWORD *v8; // [sp+Ch] [bp-28h]

  if ( !dword_4511BC )
    return this;
  v1 = this[12537];
  if ( v1 )
  {
    v2 = 0;
    if ( !*(_DWORD *)(cur_game + 103700) )
      v2 = *(_DWORD *)(cur_game + 103276) != 0;
    *(_BYTE *)(v1 + 288) = v2;
  }
  v3 = this[12489];
  v8 = this + 12489;
  i = 0;
  if ( v3 >= 1 )
  {
    for ( i = 0; (int)i < v3; ++i )
    {
      if ( *(_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(this[12494] + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i >= v3 )
    return this;
  this += 12494;
LABEL_12:
  v5 = (_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(*this + ((i >> 2) & 0x3FFFFFFC)));
  v6 = v5[107];
  if ( v6 > 9 )
  {
    if ( v6 != 10 )
      goto LABEL_25;
    goto LABEL_17;
  }
  switch ( v6 )
  {
    case 0u:
LABEL_17:
      if ( (*(_BYTE *)(mob_kinds + 240 * v5[108] + 145) & 0x40) == 0 )
        goto LABEL_25;
      v7 = cur_game;
      break;
    case 1u:
      v7 = cur_game;
      break;
    case 5u:
      v7 = cur_game;
      break;
    default:
      goto LABEL_25;
  }
  *(_BYTE *)(v5[150] + 288) = *(unsigned __int32 *)((char *)&stru_19368.st_value + v7)
                           && !*(_DWORD *)(&stru_19508.st_info + v7);
LABEL_25:
  while ( (signed int)++i < *v8 )
  {
    if ( *(_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(*this + ((i >> 2) & 0x3FFFFFFC)) + 4) )
      goto LABEL_12;
  }
  return this;
}
