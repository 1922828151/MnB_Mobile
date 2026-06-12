/*
 * func-name: _ZN4Item12set_modifierEi
 * func-address: 0xce398
 * export-type: decompile
 * callers: 0x839bc, 0x845d0, 0xa2378, 0x1555e0, 0x1a61dc, 0x1a67d4, 0x1cd7dc
 * callees: none
 */

int *__fastcall Item::set_modifier(int *this, unsigned int a2)
{
  int v2; // r12
  int v3; // r2
  int v4; // r3
  unsigned int v5; // r3
  int v6; // r2
  int v7; // r3

  if ( a2 <= 0x2A )
  {
    v2 = this[1] & 0xFFFFFF | (a2 << 24);
    this[1] = v2;
    v3 = *this;
    if ( *this >= 0 )
    {
      v4 = item_kinds + 3120 * v3;
      if ( (*(_DWORD *)(v4 + 3020) & 4) == 0 && v3 >= 1 )
      {
        v5 = (unsigned __int8)*(_DWORD *)(v4 + 3016);
        if ( v5 <= 0x13 )
        {
          if ( ((unsigned int)&loc_70660 & (1 << v5)) != 0 )
          {
            this[1] = v2 & 0xFFFFFF00;
          }
          else if ( ((1 << v5) & 0x80082) != 0 )
          {
            v6 = *(_DWORD *)(item_kinds + 3120 * v3 + 3048);
            if ( !(v5 ^ 1 | v6) )
              v6 = 100;
            v7 = 0;
            if ( v6 )
            {
              if ( (unsigned __int8)a2 > 4u )
              {
                if ( (unsigned __int8)a2 > 0x11u )
                {
                  if ( (unsigned __int8)a2 > 0x18u )
                  {
                    v7 = v6;
                    switch ( (char)a2 )
                    {
                      case 25:
                        v7 = v6 + 47;
                        break;
                      case 26:
                      case 28:
                      case 30:
                      case 31:
                        break;
                      case 27:
                        v7 = v6 + 83;
                        break;
                      case 29:
                        v7 = v6 + 155;
                        break;
                      case 32:
                        v7 = v6 + 5;
                        break;
                      default:
                        v7 = v6;
                        break;
                    }
                  }
                  else if ( (unsigned __int8)a2 == 18 )
                  {
                    v7 = v6 + 10;
                  }
                  else
                  {
                    v7 = v6;
                  }
                }
                else if ( (unsigned __int8)a2 == 5 )
                {
                  v7 = v6 - 26;
                }
                else
                {
                  v7 = v6;
                }
              }
              else if ( (unsigned __int8)a2 == 1 )
              {
                v7 = v6 - 56;
              }
              else
              {
                v7 = v6;
              }
              if ( v7 < 1 )
                v7 = 1;
            }
            this[1] = v2 & 0xFFFF0000 | v7;
          }
        }
      }
    }
  }
  return this;
}
