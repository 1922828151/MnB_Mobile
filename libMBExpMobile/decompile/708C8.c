/*
 * func-name: _ZNK5Agent22get_weapon_wield_indexERKiRKb
 * func-address: 0x708c8
 * export-type: decompile
 * callers: 0x70a44, 0x70ce8, 0x77998
 * callees: 0x513d0
 */

int __fastcall Agent::get_weapon_wield_index(Agent *this, int *a2, const bool *a3)
{
  int v3; // r1
  int result; // r0
  char *v6; // r7
  int v7; // r1
  unsigned int v8; // r4
  bool v9; // zf
  int v10; // r4
  int v11; // r6
  int v12; // r0
  float v13; // r0
  float v14; // s0
  int v15; // r0

  v3 = *a2;
  result = -1;
  if ( v3 >= 0 )
  {
    v6 = (char *)this + 8 * v3;
    v7 = *((_DWORD *)v6 + 281);
    if ( v7 >= 0 )
    {
      v8 = *(_DWORD *)(item_kinds + 3120 * v7 + 3016);
      if ( (unsigned __int8)v8 != 7 )
      {
        if ( *((int *)this + 68) < 0 || (v8 & 0x10000000) == 0 )
        {
          if ( (unsigned __int8)v8 != 0xA )
          {
            return ((v8 >> 22) & 1) - 1;
          }
          else
          {
            v10 = 0;
            v11 = *(_DWORD *)(item_kinds + 3120 * v7 + 3084);
            v12 = 0;
            if ( v11 )
            {
              if ( (*((_DWORD *)v6 + 282) & 0xFF000000) == 0x2A000000 )
              {
                v13 = floorf((float)v11 * 0.13);
                v14 = (float)((float)v11 * 0.13) - v13;
                v15 = (int)v13;
                if ( v14 > 0.5 )
                  ++v15;
                if ( v15 < 1 )
                  v15 = 1;
                v12 = v15 + v11;
              }
              else
              {
                v12 = *(_DWORD *)(item_kinds + 3120 * v7 + 3084);
              }
            }
            if ( v12 - (unsigned __int8)v6[1128] < 1 )
              return -1;
            return v10;
          }
        }
      }
      else
      {
        v9 = !*a3;
        if ( *a3 )
          v9 = *((_DWORD *)this + 308) == 0;
        if ( v9 && (*((int *)this + 68) < 0 || (v8 & 0x10000000) == 0) )
        {
          result = -1;
          if ( *((_WORD *)v6 + 564) )
            return 1;
        }
      }
    }
  }
  return result;
}
