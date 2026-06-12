/*
 * func-name: _ZNK5Agent13get_hand_modeEv
 * func-address: 0x786bc
 * export-type: decompile
 * callers: 0x77ba0, 0x7883c
 * callees: none
 */

int __fastcall Agent::get_hand_mode(Agent *this)
{
  int v1; // r2
  int v2; // r12
  int v3; // r4
  char *v4; // r3
  int v5; // r1
  bool v6; // nf
  int v7; // r2
  char *v8; // r3
  int result; // r0
  int v10; // lr
  bool v11; // zf

  v1 = *((_DWORD *)this + 304);
  v2 = -1;
  v3 = -1;
  if ( v1 >= 0 )
  {
    v4 = (char *)this + 8 * v1;
    v3 = -1;
    v5 = *((_DWORD *)v4 + 281);
    v6 = v5 < 0;
    if ( v5 >= 0 )
    {
      v3 = *((_DWORD *)v4 + 281);
      v6 = v3 < 0;
    }
    if ( !v6 && *((_DWORD *)this + v1 + 309) )
      v3 += (*(_DWORD *)(item_kinds + 3120 * v3 + 3016) >> 29) & 1;
  }
  v7 = *((_DWORD *)this + 305);
  if ( v7 >= 0 )
  {
    v8 = (char *)this + 8 * v7;
    if ( *((int *)v8 + 281) >= 0 && !*((_DWORD *)this + 308) )
    {
      v2 = *((_DWORD *)v8 + 281);
      if ( v2 >= 0 )
      {
        if ( *((_DWORD *)this + v7 + 309) )
          v2 += (*(_DWORD *)(item_kinds + 3120 * v2 + 3016) >> 29) & 1;
      }
    }
  }
  result = 0;
  if ( v3 >= 0 )
  {
    v10 = *(_DWORD *)(item_kinds + 3120 * v3 + 3016);
    if ( v2 != -1 || (result = 2, (unsigned __int8)v10 ^ 4) )
    {
      v11 = (unsigned __int8)v10 == 0x11;
      if ( (unsigned __int8)v10 != 0x11 )
        v11 = (unsigned __int8)v10 == 9;
      if ( !v11 || (result = 2, (*(_BYTE *)(item_kinds + 3120 * v3 + 3028) & 0x70) != 0) )
      {
        result = 1;
        if ( (unsigned int)(unsigned __int8)v10 - 2 <= 2 )
        {
          result = 3;
          if ( (v10 & 0x200000) == 0 )
            return 1;
        }
      }
    }
  }
  return result;
}
