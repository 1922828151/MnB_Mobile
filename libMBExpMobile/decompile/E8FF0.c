/*
 * func-name: _ZN7Mission14add_item_armorER4ItemPi
 * func-address: 0xe8ff0
 * export-type: decompile
 * callers: 0xe6180
 * callees: none
 */

int __fastcall Mission::add_item_armor(int this, Item *a2, int *a3)
{
  int v3; // lr
  int v4; // r3
  int v5; // r2
  int v6; // r2
  int v7; // r2
  int v8; // r3
  int v9; // r2

  if ( *(int *)this >= 0 )
  {
    v3 = 0;
    v4 = 0;
    v5 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)this + 3064);
    if ( v5 )
    {
      v4 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)this + 3064);
      switch ( *(_BYTE *)(this + 7) )
      {
        case 1:
          v4 = v5 - 4;
          break;
        case 2:
          v4 = v5 - 3;
          break;
        case 3:
        case 4:
        case 6:
        case 8:
        case 9:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
        case 0x11:
        case 0x13:
        case 0x14:
        case 0x17:
        case 0x1C:
          break;
        case 5:
          v4 = v5 - 2;
          break;
        case 7:
          v4 = v5 - 1;
          break;
        case 0x12:
        case 0x1A:
          v4 = v5 + 3;
          break;
        case 0x15:
          v4 = v5 - 3;
          break;
        case 0x16:
          v4 = v5 - 2;
          break;
        case 0x18:
          v4 = v5 + 1;
          break;
        case 0x19:
          v4 = v5 + 2;
          break;
        case 0x1B:
          v4 = v5 + 4;
          break;
        case 0x1D:
          v4 = v5 + 6;
          break;
        default:
          v4 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)this + 3064);
          break;
      }
    }
    v6 = *(_DWORD *)a2;
    if ( v4 >= 0 )
      v6 += v4;
    *(_DWORD *)a2 = v6;
    if ( *(int *)this >= 0 )
    {
      v3 = 0;
      v7 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)this + 3068);
      if ( v7 )
      {
        v3 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)this + 3068);
        switch ( *(_BYTE *)(this + 7) )
        {
          case 1:
            v3 = v7 - 4;
            break;
          case 2:
            v3 = v7 - 3;
            break;
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0xD:
          case 0xE:
          case 0xF:
          case 0x10:
          case 0x11:
          case 0x13:
          case 0x14:
          case 0x17:
          case 0x1C:
            break;
          case 5:
            v3 = v7 - 2;
            break;
          case 7:
            v3 = v7 - 1;
            break;
          case 0x12:
          case 0x1A:
            v3 = v7 + 3;
            break;
          case 0x15:
            v3 = v7 - 3;
            break;
          case 0x16:
            v3 = v7 - 2;
            break;
          case 0x18:
            v3 = v7 + 1;
            break;
          case 0x19:
            v3 = v7 + 2;
            break;
          case 0x1B:
            v3 = v7 + 4;
            break;
          case 0x1D:
            v3 = v7 + 6;
            break;
          default:
            v3 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)this + 3068);
            break;
        }
      }
      if ( v3 < 0 )
        v3 = 0;
    }
    v8 = 0;
    *((_DWORD *)a2 + 1) += v3;
    if ( *(int *)this >= 0 )
    {
      v8 = 0;
      v9 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)this + 3072);
      if ( v9 )
      {
        v8 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)this + 3072);
        switch ( *(_BYTE *)(this + 7) )
        {
          case 1:
            v8 = v9 - 4;
            break;
          case 2:
            v8 = v9 - 3;
            break;
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0xD:
          case 0xE:
          case 0xF:
          case 0x10:
          case 0x11:
          case 0x13:
          case 0x14:
          case 0x17:
          case 0x1C:
            break;
          case 5:
            v8 = v9 - 2;
            break;
          case 7:
            v8 = v9 - 1;
            break;
          case 0x12:
          case 0x1A:
            v8 = v9 + 3;
            break;
          case 0x15:
            v8 = v9 - 3;
            break;
          case 0x16:
            v8 = v9 - 2;
            break;
          case 0x18:
            v8 = v9 + 1;
            break;
          case 0x19:
            v8 = v9 + 2;
            break;
          case 0x1B:
            v8 = v9 + 4;
            break;
          case 0x1D:
            v8 = v9 + 6;
            break;
          default:
            v8 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)this + 3072);
            break;
        }
      }
      if ( v8 < 0 )
        v8 = 0;
    }
    this = *((_DWORD *)a2 + 2) + v8;
    *((_DWORD *)a2 + 2) = this;
  }
  return this;
}
