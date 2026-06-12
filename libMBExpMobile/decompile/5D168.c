/*
 * func-name: _ZN5Agent11check_cheerEv
 * func-address: 0x5d168
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall Agent::check_cheer(_DWORD *this)
{
  _DWORD *v1; // r2
  int v2; // r3
  int v3; // r1
  bool v4; // cc

  if ( (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) != 0
    && *(_BYTE *)(cur_mission + 46044) )
  {
    v1 = (_DWORD *)(cur_mission + 47104);
    v2 = 0;
    while ( 1 )
    {
      if ( *(_DWORD *)(cur_mission + 48 * this[272] + 45636 + 4 * v2) == -1 )
      {
        v3 = v1[1];
        v4 = v3 < 0;
        if ( v3 <= 0 )
          v4 = *v1 < 1;
        if ( !v4 )
          break;
      }
      ++v2;
      v1 += 6;
      if ( v2 >= 8 )
        return this;
    }
    this[351] = 12;
    this[5511] = 0;
  }
  return this;
}
