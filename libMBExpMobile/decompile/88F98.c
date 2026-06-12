/*
 * func-name: _ZNK5Agent24get_defend_movement_flagERKi
 * func-address: 0x88f98
 * export-type: decompile
 * callers: 0x88c74, 0x892ec, 0x2caed8
 * callees: 0x810ec
 */

int *__fastcall Agent::get_defend_movement_flag(Agent *this, int *a2)
{
  int v2; // r1
  int v3; // r1
  int *result; // r0
  float v5; // s2
  float v6; // s4
  unsigned int attacker_agent; // r0
  unsigned int v8; // r1
  bool v9; // zf

  v2 = *a2;
  if ( v2 )
  {
    if ( v2 > 1 )
    {
      v3 = *(_DWORD *)(cur_mission + 353856);
      result = elf_hash_chain + 16120;
      if ( !v3 )
        return result;
      if ( v3 == 2 )
        return elf_hash_bucket + 16132;
      if ( v3 != 1 )
      {
        result = (_DWORD *)(&stru_FFF8 + 8);
        if ( v3 == 3 )
          return elf_hash_bucket + 7940;
        return result;
      }
      return (_DWORD *)(&stru_FFF8 + 8);
    }
    goto LABEL_9;
  }
  if ( off_7B8FDC && dword_3D9734 )
  {
LABEL_9:
    v5 = flt_450944 * flt_451198;
    if ( dword_45111C )
      v5 = -v5;
    v6 = -v5;
    if ( flt_450940 <= v5 )
    {
      result = (_DWORD *)(&stru_FFF8 + 8);
      if ( flt_450940 < v6 )
        return elf_hash_bucket + 16132;
    }
    else
    {
      result = elf_hash_chain + 16120;
      if ( flt_450940 > v6 )
        return &elf_hash_bucket[1985];
    }
    return result;
  }
  attacker_agent = Agent::get_attacker_agent(this);
  if ( attacker_agent == -1 )
    return (_DWORD *)(&stru_FFF8 + 8);
  v8 = *(_DWORD *)(24240 * (attacker_agent & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((attacker_agent >> 2) & 0x3FFFFFFC))
                 + 880);
  if ( (v8 & 0x80000000) != 0 )
    return (_DWORD *)(&stru_FFF8 + 8);
  if ( v8 >> 1 > 0xEE )
  {
    switch ( v8 )
    {
      case 0x1DEu:
      case 0x1DFu:
      case 0x1E4u:
      case 0x1E5u:
        return elf_hash_chain + 16120;
      default:
        return (_DWORD *)(&stru_FFF8 + 8);
    }
  }
  result = elf_hash_bucket + 16132;
  if ( v8 <= 0xFE )
  {
    if ( v8 > 0xEA )
    {
      v9 = v8 == 235;
      if ( v8 != 235 )
        v9 = v8 == 236;
      if ( v9 )
        return elf_hash_chain + 16120;
      return (_DWORD *)(&stru_FFF8 + 8);
    }
    if ( v8 <= 0xDB )
    {
      switch ( v8 )
      {
        case 0xC8u:
        case 0xC9u:
          return result;
        case 0xCDu:
        case 0xCEu:
          return elf_hash_bucket + 7940;
        case 0xD2u:
        case 0xD3u:
          return elf_hash_chain + 16120;
        default:
          return (_DWORD *)(&stru_FFF8 + 8);
      }
      return result;
    }
    if ( v8 - 220 < 2 )
      return result;
    if ( v8 - 225 >= 2 )
      return (_DWORD *)(&stru_FFF8 + 8);
    return elf_hash_bucket + 7940;
  }
  if ( v8 >> 2 > 0x4A )
  {
    if ( v8 - 300 >= 2 )
    {
      if ( v8 - 305 < 2 )
        return result;
      return (_DWORD *)(&stru_FFF8 + 8);
    }
    return elf_hash_bucket + 7940;
  }
  switch ( v8 )
  {
    case 0xFFu:
    case 0x100u:
    case 0x10Eu:
    case 0x10Fu:
    case 0x118u:
    case 0x119u:
      return result;
    case 0x104u:
    case 0x105u:
    case 0x113u:
    case 0x114u:
    case 0x11Du:
    case 0x11Eu:
      return elf_hash_bucket + 7940;
    case 0x109u:
    case 0x10Au:
    case 0x122u:
    case 0x123u:
      return elf_hash_chain + 16120;
    default:
      return (_DWORD *)(&stru_FFF8 + 8);
  }
  return result;
}
