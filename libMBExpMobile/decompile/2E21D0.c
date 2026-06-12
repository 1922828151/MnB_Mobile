/*
 * func-name: _ZN7Mission18mark_agent_as_lostERK5Agenti
 * func-address: 0x2e21d0
 * export-type: decompile
 * callers: 0x2e18e4
 * callees: 0x2131cc
 */

void __fastcall Mission::mark_agent_as_lost(Mission *this, const Agent *a2, int a3)
{
  int v4; // r6
  bool v5; // nf
  int v6; // r0
  unsigned int v7; // r0
  int v8; // r3
  int v9; // r4
  int v10; // r1
  int v11; // r0
  int v12; // r1

  v4 = *((_DWORD *)a2 + 270);
  v5 = v4 < 0;
  if ( v4 >= 0 )
    v5 = *((int *)a2 + 271) < 0;
  if ( !v5 )
  {
    if ( *(_DWORD *)(cur_game + 82088) <= (unsigned int)v4 )
      rgl_error("Hash vector failed at index %d", v4);
    if ( (unsigned int)v4 > 0x2716 || (v6 = cur_game + 8 * v4, *(_DWORD *)(v6 + 2000) != v4) )
    {
      v7 = v4 % 0x2717u;
      if ( *(_DWORD *)(cur_game + 8 * (v4 % 0x2717u) + 2000) != v4 )
      {
        v8 = 1;
        do
        {
          v9 = v8;
          v7 = (int)(v7 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v7 + 2000) == v4 )
            break;
          ++v8;
        }
        while ( v9 < 1000 );
        v10 = -1;
        if ( v9 >= 1000 )
          goto LABEL_15;
      }
      v6 = cur_game + 8 * v7;
    }
    v10 = *(_DWORD *)(v6 + 2004);
LABEL_15:
    v11 = *((_DWORD *)a2 + 271);
    v12 = *(_DWORD *)(23824 * (v10 & 0xF)
                    + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v10 >> 4))
                    + 568);
    if ( a3 )
      --*(_DWORD *)(v12 + 32 * v11);
    else
      ++*(_DWORD *)(v12 + 32 * v11 + 16);
  }
}
