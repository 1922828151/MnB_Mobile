/*
 * func-name: _ZN4Game36quick_attach_party_to_current_battleEii
 * func-address: 0x1a8b6c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x1a7954, 0x1a7ed4, 0x2131cc
 */

int __fastcall Game::quick_attach_party_to_current_battle(Game *this, unsigned int a2, int a3)
{
  int result; // r0
  unsigned int *v5; // r11
  bool v8; // zf
  char *v9; // r0
  unsigned int v10; // r0
  int v11; // r3
  int v12; // r6
  int v13; // r1
  unsigned int v14; // r2
  char *v15; // r0
  unsigned int v16; // r0
  int v17; // r3
  int v18; // r7
  int v19; // r1

  v5 = (unsigned int *)((char *)this + 82144);
  result = *((_DWORD *)this + 20536);
  if ( result != a2 )
  {
    result = *(_DWORD *)(&stru_140D8.st_info + (_DWORD)this);
    v8 = result == a2;
    if ( result != a2 )
    {
      result = *((_DWORD *)this + 434);
      v8 = result == a2;
    }
    if ( !v8 )
    {
      result = *((unsigned __int8 *)this + 82156);
      if ( *((_BYTE *)this + 82156) )
      {
        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= a2 )
          rgl_error("Hash vector failed at index %d", a2);
        if ( a2 > 0x2716 || (v9 = (char *)this + 8 * a2, *((_DWORD *)v9 + 500) != a2) )
        {
          v10 = a2 % 0x2717;
          if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
          {
            v11 = 1;
            do
            {
              v12 = v11;
              v10 = (int)(v10 + 79) % 10007;
              if ( *((_DWORD *)this + 2 * v10 + 500) == a2 )
                break;
              ++v11;
            }
            while ( v12 < 1000 );
            v13 = -1;
            if ( v12 >= 1000 )
            {
LABEL_17:
              if ( *(int *)(23824 * (v13 & 0xF)
                          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                      + 4 * (v13 >> 4))
                          + 612) >= 0 )
                Game::detach_party(this, a2);
              if ( a3 == 2 )
              {
                v14 = *(_DWORD *)(&stru_140D8.st_info + (_DWORD)this);
              }
              else if ( a3 == 1 )
              {
                v14 = *v5;
              }
              else
              {
                if ( a3 )
                  goto LABEL_26;
                v14 = *((_DWORD *)this + 434);
              }
              Game::attach_party_to_party(this, a2, v14);
LABEL_26:
              if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= a2 )
                rgl_error("Hash vector failed at index %d", a2);
              if ( a2 > 0x2716 || (v15 = (char *)this + 8 * a2, *((_DWORD *)v15 + 500) != a2) )
              {
                v16 = a2 % 0x2717;
                if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
                {
                  v17 = 1;
                  do
                  {
                    v18 = v17;
                    v16 = (int)(v16 + 79) % 10007;
                    if ( *((_DWORD *)this + 2 * v16 + 500) == a2 )
                      break;
                    ++v17;
                  }
                  while ( v18 < 1000 );
                  v19 = -1;
                  if ( v18 >= 1000 )
                    goto LABEL_37;
                }
                v15 = (char *)this + 8 * v16;
              }
              v19 = *((_DWORD *)v15 + 501);
LABEL_37:
              result = 23824 * (v19 & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v19 >> 4));
              *(_BYTE *)(result + 616) = 1;
              return result;
            }
          }
          v9 = (char *)this + 8 * v10;
        }
        v13 = *((_DWORD *)v9 + 501);
        goto LABEL_17;
      }
    }
  }
  return result;
}
