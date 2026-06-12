/*
 * func-name: _ZN4Game23party_relocate_near_posE7rglVec2if
 * func-address: 0x1a6dc0
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x1a7060, 0x1c0bcc, 0x2131cc
 */

int __fastcall Game::party_relocate_near_pos(int a1, int a2, int a3, unsigned __int32 a4, int a5)
{
  int result; // r0
  unsigned int v8; // r1
  int v9; // r6
  _DWORD *v10; // r8
  int v11; // r0
  unsigned int v12; // r1
  int v13; // r0
  int v14; // r6
  int v15; // r2
  int v16; // r0
  int v17; // r2
  int v18; // r0
  unsigned int v19; // r0
  int v20; // r3
  int v21; // r6
  int v22; // r1
  _DWORD v23[8]; // [sp+8h] [bp-20h] BYREF

  Game::get_accessible_point_near_pos(a1, a2, a3, a5, v23);
  result = *(unsigned __int32 *)((char *)&stru_140A8.st_name + a1);
  if ( result > a4 )
  {
    if ( a4 <= 0x2716 )
    {
      v8 = a4;
      if ( *(_DWORD *)(a1 + 8 * a4 + 2000) == a4 )
        goto LABEL_34;
    }
    v8 = a4 % 0x2717;
    if ( *(_DWORD *)(a1 + 8 * (a4 % 0x2717) + 2000) == a4 )
      goto LABEL_34;
    result = 1;
    do
    {
      v9 = result;
      v8 = (int)(v8 + 79) % 10007;
      result = *(_DWORD *)(a1 + 8 * v8 + 2000);
      if ( result == a4 )
        break;
      result = v9 + 1;
    }
    while ( v9 < 1000 );
    if ( v9 < 1000 )
    {
LABEL_34:
      result = *(_DWORD *)(a1 + 8 * v8 + 2004);
      if ( result >= 0 )
      {
        v10 = (unsigned __int32 *)((char *)&stru_14098.st_value + a1);
        result = *(_DWORD *)(23824 * (*(_DWORD *)(a1 + 8 * v8 + 2004) & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + a1)
                                       + ((*(_DWORD *)(a1 + 8 * v8 + 2004) >> 2) & 0x3FFFFFFC))
                           + 4);
        if ( result == 1 )
        {
          if ( a4 > 0x2716 || (v11 = a1 + 8 * a4, *(_DWORD *)(v11 + 2000) != a4) )
          {
            v12 = a4 % 0x2717;
            if ( *(_DWORD *)(a1 + 8 * (a4 % 0x2717) + 2000) != a4 )
            {
              v13 = 1;
              do
              {
                v14 = v13;
                v12 = (int)(v12 + 79) % 10007;
                if ( *(_DWORD *)(a1 + 8 * v12 + 2000) == a4 )
                  break;
                ++v13;
              }
              while ( v14 < 1000 );
              v15 = -1;
              if ( v14 >= 1000 )
              {
LABEL_20:
                v16 = 23824 * (v15 & 0xF) + *(_DWORD *)(*v10 + 4 * (v15 >> 4));
                v17 = v23[1];
                *(_DWORD *)(v16 + 304) = v23[0];
                *(_DWORD *)(v16 + 308) = v17;
                if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + a1) <= a4 )
                  rgl_error("Hash vector failed at index %d", a4);
                if ( a4 > 0x2716 || (v18 = a1 + 8 * a4, *(_DWORD *)(v18 + 2000) != a4) )
                {
                  v19 = a4 % 0x2717;
                  if ( *(_DWORD *)(a1 + 8 * (a4 % 0x2717) + 2000) != a4 )
                  {
                    v20 = 1;
                    do
                    {
                      v21 = v20;
                      v19 = (int)(v19 + 79) % 10007;
                      if ( *(_DWORD *)(a1 + 8 * v19 + 2000) == a4 )
                        break;
                      ++v20;
                    }
                    while ( v21 < 1000 );
                    v22 = -1;
                    if ( v21 >= 1000 )
                      return Party::start_up((Party *)(23824 * (v22 & 0xF) + *(_DWORD *)(*v10 + 4 * (v22 >> 4))));
                  }
                  v18 = a1 + 8 * v19;
                }
                v22 = *(_DWORD *)(v18 + 2004);
                return Party::start_up((Party *)(23824 * (v22 & 0xF) + *(_DWORD *)(*v10 + 4 * (v22 >> 4))));
              }
            }
            v11 = a1 + 8 * v12;
          }
          v15 = *(_DWORD *)(v11 + 2004);
          goto LABEL_20;
        }
      }
    }
  }
  return result;
}
