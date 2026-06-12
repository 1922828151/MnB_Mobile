/*
 * func-name: _ZN4Item6refillEi
 * func-address: 0x858c4
 * export-type: decompile
 * callers: 0x85474, 0x2e0664, 0x304890
 * callees: 0x513d0
 */

int __fastcall Item::refill(Item *this, int a2)
{
  int result; // r0
  unsigned int v5; // r2
  int v6; // r6
  int v7; // r7
  int v8; // r2
  int v9; // r5
  float v10; // r0
  float v11; // s0
  int v12; // r0
  int v13; // r0
  int v14; // r1
  unsigned int v15; // r1
  int v16; // r0
  unsigned int v17; // kr00_4

  result = *(_DWORD *)this;
  if ( result >= 1 )
  {
    v5 = (unsigned __int8)*(_DWORD *)(item_kinds + 3120 * result + 3016);
    if ( v5 <= 0x13 )
    {
      if ( ((unsigned int)&loc_70660 & (1 << v5)) != 0 )
      {
        v6 = *((_DWORD *)this + 1);
        if ( !a2 )
        {
          *((_DWORD *)this + 1) = v6 & 0xFFFFFF00;
          return result;
        }
        v7 = 0;
        v8 = 0;
        v9 = *(_DWORD *)(item_kinds + 3120 * result + 3084);
        if ( v9 )
        {
          if ( (v6 & 0xFF000000) == 0x2A000000 )
          {
            v10 = floorf((float)v9 * 0.13);
            v11 = (float)((float)v9 * 0.13) - v10;
            v12 = (int)v10;
            if ( v11 > 0.5 )
              ++v12;
            if ( v12 < 1 )
              v12 = 1;
            v8 = v12 + v9;
          }
          else
          {
            v8 = *(_DWORD *)(item_kinds + 3120 * result + 3084);
          }
        }
        v16 = (unsigned __int8)v6 - a2;
        if ( v16 >= 0 )
        {
          if ( v16 < v8 + 1 )
            v8 = (unsigned __int8)v6 - a2;
          v7 = v8;
        }
        result = v6 & 0xFFFFFF00 | v7;
      }
      else
      {
        if ( ((1 << v5) & 0x80082) == 0 )
          return result;
        v13 = *(_DWORD *)(item_kinds + 3120 * result + 3048);
        if ( !(v5 ^ 1 | v13) )
          v13 = 100;
        v14 = 0;
        if ( v13 )
        {
          v15 = HIBYTE(*((_DWORD *)this + 1));
          if ( v15 > 4 )
          {
            if ( v15 > 0x11 )
            {
              if ( v15 > 0x18 )
              {
                v17 = v15 - 25;
                v14 = v13;
                switch ( v17 )
                {
                  case 0u:
                    v14 = v13 + 47;
                    break;
                  case 1u:
                  case 3u:
                  case 5u:
                  case 6u:
                    break;
                  case 2u:
                    v14 = v13 + 83;
                    break;
                  case 4u:
                    v14 = v13 + 155;
                    break;
                  case 7u:
                    v14 = v13 + 5;
                    break;
                  default:
                    v14 = v13;
                    break;
                }
              }
              else if ( v15 == 18 )
              {
                v14 = v13 + 10;
              }
              else
              {
                v14 = v13;
              }
            }
            else if ( v15 == 5 )
            {
              v14 = v13 - 26;
            }
            else
            {
              v14 = v13;
            }
          }
          else if ( v15 == 1 )
          {
            v14 = v13 - 56;
          }
          else
          {
            v14 = v13;
          }
          if ( v14 < 1 )
            v14 = 1;
        }
        result = *((_DWORD *)this + 1) & 0xFFFF0000 | v14;
      }
      *((_DWORD *)this + 1) = result;
    }
  }
  return result;
}
