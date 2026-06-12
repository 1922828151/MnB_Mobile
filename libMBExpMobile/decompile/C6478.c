/*
 * func-name: _ZN14Client_network27reset_table_data_to_defaultERKiS1_
 * func-address: 0xc6478
 * export-type: decompile
 * callers: 0x970e8, 0xb7998, 0x152a68
 * callees: 0x3a1134
 */

int __fastcall Client_network::reset_table_data_to_default(Client_network *this, int *a2, int *a3)
{
  int result; // r0
  int v4; // r1
  int v5; // r4

  *(_DWORD *)(*(int *)((char *)&multiplayer_data[3 * *a2] + (_DWORD)&unk_FBCE88) + 56 * *a3 + 48) = 0;
  result = *a2;
  if ( *a2 == 1 )
  {
    result = *a3;
    v4 = *a3 % 2;
    if ( v4 == 1 )
    {
      result = unk_1777B74 + 56 * result;
      *(_DWORD *)(result + 12) = 0;
    }
    else if ( !v4 )
    {
      result *= 7;
      *(_DWORD *)(unk_1777B74 + 8 * result) = 0;
    }
  }
  else if ( !result )
  {
    v5 = *a3;
    result = *a3 % (int)off_7B9424;
    switch ( result )
    {
      case 0:
        result = unk_1777B68 + 56 * v5;
        *(_DWORD *)(result + 16) = 0;
        *(_DWORD *)(result + 20) = 0;
        *(_DWORD *)(result + 24) = 0;
        break;
      case 1:
      case 2:
      case 6:
      case 7:
        result = unk_1777B68 + 56 * v5;
        *(_DWORD *)(result + 8) = 0;
        break;
      case 3:
        result = unk_1777B68;
        *(_DWORD *)(unk_1777B68 + 56 * v5) = 1;
        break;
      case 4:
      case 5:
        result = unk_1777B68;
        *(_DWORD *)(unk_1777B68 + 56 * v5) = -2;
        break;
      case 8:
      case 9:
      case 18:
      case 19:
      case 20:
      case 21:
      case 27:
        result = unk_1777B68;
        *(_DWORD *)(unk_1777B68 + 56 * v5) = -1;
        break;
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
      case 15:
      case 16:
      case 17:
      case 22:
      case 23:
      case 24:
      case 25:
      case 26:
      case 28:
        result = unk_1777B68;
        *(_DWORD *)(unk_1777B68 + 56 * v5) = 0;
        break;
      default:
        return result;
    }
  }
  return result;
}
