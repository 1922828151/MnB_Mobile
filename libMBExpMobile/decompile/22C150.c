/*
 * func-name: _ZN14Server_network27reset_table_data_to_defaultERKiS1_
 * func-address: 0x22c150
 * export-type: decompile
 * callers: 0x970e8, 0x15265c, 0x2222ac
 * callees: 0x3a1134
 */

int __fastcall Server_network::reset_table_data_to_default(Server_network *this, int *a2, int *a3)
{
  int result; // r0
  int v4; // r1
  int v5; // r4
  char *v6; // r1

  *(_DWORD *)(*(int *)((char *)&multiplayer_data[3 * *a2] + (_DWORD)&unk_FBCE70) + 52 * *a3 + 48) = 0;
  result = *a2;
  if ( *a2 == 1 )
  {
    result = *a3;
    v4 = *a3 % 2;
    if ( v4 == 1 )
    {
      result = (int)off_1777B5C + 52 * result;
      *(_DWORD *)(result + 12) = 0;
    }
    else if ( !v4 )
    {
      result *= 52;
      v6 = (char *)off_1777B5C;
LABEL_39:
      *(_DWORD *)&v6[result] = 0;
    }
  }
  else if ( !result )
  {
    v5 = *a3;
    result = *a3 % (int)off_7B9424;
    switch ( result )
    {
      case 0:
        result = dword_1777B50 + 52 * v5;
        *(_DWORD *)(result + 16) = 0;
        *(_DWORD *)(result + 20) = 0;
        *(_DWORD *)(result + 24) = 0;
        return result;
      case 1:
      case 2:
      case 6:
      case 7:
        result = dword_1777B50 + 52 * v5;
        *(_DWORD *)(result + 8) = 0;
        return result;
      case 3:
        result = 52 * v5;
        *(_DWORD *)(dword_1777B50 + 52 * v5) = 1;
        return result;
      case 4:
        result = 52 * v5;
        goto LABEL_14;
      case 5:
        result = 52 * v5;
LABEL_14:
        *(_DWORD *)(dword_1777B50 + result) = -2;
        return result;
      case 8:
        result = 52 * v5;
        goto LABEL_36;
      case 9:
        result = 52 * v5;
        goto LABEL_36;
      case 10:
        result = 52 * v5;
        goto LABEL_38;
      case 11:
        result = 52 * v5;
        goto LABEL_38;
      case 12:
        result = 52 * v5;
        goto LABEL_38;
      case 13:
        result = 52 * v5;
        goto LABEL_38;
      case 14:
        result = 52 * v5;
        goto LABEL_38;
      case 15:
        result = 52 * v5;
        goto LABEL_38;
      case 16:
        result = 52 * v5;
        goto LABEL_38;
      case 17:
        result = 52 * v5;
        goto LABEL_38;
      case 18:
        result = 52 * v5;
        goto LABEL_36;
      case 19:
        result = 52 * v5;
        goto LABEL_36;
      case 20:
        result = 52 * v5;
        goto LABEL_36;
      case 21:
        result = 52 * v5;
        goto LABEL_36;
      case 22:
        result = 52 * v5;
        goto LABEL_38;
      case 23:
        result = 52 * v5;
        goto LABEL_38;
      case 24:
        result = 52 * v5;
        goto LABEL_38;
      case 25:
        result = 52 * v5;
        goto LABEL_38;
      case 26:
        result = 52 * v5;
        goto LABEL_38;
      case 27:
        result = 52 * v5;
LABEL_36:
        *(_DWORD *)(dword_1777B50 + result) = -1;
        return result;
      case 28:
        result = 52 * v5;
LABEL_38:
        v6 = (char *)dword_1777B50;
        goto LABEL_39;
      default:
        return result;
    }
  }
  return result;
}
