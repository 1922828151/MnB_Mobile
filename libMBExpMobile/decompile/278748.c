/*
 * func-name: _ZN4Game22process_wounded_heroesEi
 * func-address: 0x278748
 * export-type: decompile
 * callers: 0x277d9c
 * callees: none
 */

_DWORD *__fastcall Game::process_wounded_heroes(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // r2
  int v3; // r3
  int v4; // r5
  int v5; // r2
  _DWORD *v6; // r2
  int v7; // r1
  unsigned int v8; // r3
  int v9; // r5
  int v10; // r2
  int v11; // r3
  int *v12; // r1
  int v13; // r2
  _DWORD *v14; // r3
  int i; // r4
  int v16; // r5

  if ( this[20522] > a2 )
  {
    if ( a2 <= 0x2716 )
    {
      v2 = a2;
      if ( this[2 * a2 + 500] == a2 )
        goto LABEL_28;
    }
    v2 = a2 % 0x2717;
    if ( this[2 * (a2 % 0x2717) + 500] == a2 )
      goto LABEL_28;
    v3 = 1;
    do
    {
      v4 = v3;
      v2 = (int)(v2 + 79) % 10007;
      if ( this[2 * v2 + 500] == a2 )
        break;
      ++v3;
    }
    while ( v4 < 1000 );
    if ( v4 < 1000 )
    {
LABEL_28:
      v5 = this[2 * v2 + 501];
      if ( v5 >= 0
        && *(_DWORD *)(23824 * (v5 & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                 + (((unsigned int)v5 >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
      {
        if ( a2 <= 0x2716 && (v6 = &this[2 * a2], v6[500] == a2) )
        {
          v7 = v6[501];
        }
        else
        {
          v8 = a2 % 0x2717;
          if ( this[2 * (a2 % 0x2717) + 500] == a2 )
            goto LABEL_19;
          v9 = 1;
          do
          {
            v10 = v9;
            v8 = (int)(v8 + 79) % 10007;
            if ( this[2 * v8 + 500] == a2 )
              break;
            ++v9;
          }
          while ( v10 < 1000 );
          v7 = -1;
          if ( v10 < 1000 )
LABEL_19:
            v7 = this[2 * v8 + 501];
        }
        v11 = 23824 * (v7 & 0xF)
            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v7 >> 4));
        v12 = (int *)(v11 + 580);
        v13 = *(_DWORD *)(v11 + 580);
        if ( v13 >= 1 )
        {
          v14 = (_DWORD *)(v11 + 568);
          this += 20533;
          for ( i = 0; i < v13; ++i )
          {
            v16 = *v14 + 32 * i;
            if ( (*(_BYTE *)(*this + 4040 * *(_DWORD *)(v16 + 4) + 584) & 0x10) != 0 )
            {
              if ( *(_DWORD *)(v16 + 16) )
              {
                *(_DWORD *)(v16 + 16) = 0;
                v13 = *v12;
              }
            }
          }
        }
      }
    }
  }
  return this;
}
