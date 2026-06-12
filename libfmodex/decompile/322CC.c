/*
 * func-name: sub_322CC
 * func-address: 0x322cc
 * export-type: decompile
 * callers: none
 * callees: 0xa9238
 */

int __fastcall sub_322CC(_DWORD *a1, int a2)
{
  int v2; // r6
  int v5; // r3
  bool v6; // zf
  int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r3
  int v12; // r1

  sub_A9238(a2, 0, 512, 24);
  if ( a1[86] )
  {
    v5 = a1[6];
    v6 = v5 == 7;
    if ( v5 != 7 )
      v6 = v5 == 10;
    if ( v6 || v5 == 11 )
    {
LABEL_6:
      v2 = 0;
    }
    else
    {
      v12 = a1[17];
      switch ( v5 )
      {
        case 1:
          v2 = 4 * v12;
          break;
        case 2:
          v2 = 8 * v12;
          break;
        case 3:
          v2 = 12 * v12;
          break;
        case 4:
        case 5:
          v2 = 16 * v12;
          break;
        default:
          switch ( v5 )
          {
            case 0:
              goto LABEL_6;
            case 6:
              v2 = 8 * v12;
              break;
            case 7:
              v2 = 36 * v12;
              break;
            case 8:
            case 9:
              v2 = 16 * v12;
              break;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15:
              v2 = 4;
              break;
            default:
              goto LABEL_7;
          }
          break;
      }
    }
LABEL_7:
    v7 = a1[7];
    if ( (v7 & 0x20000000) != 0 && (_data_start[5] & 0x400000) != 0 )
    {
      sub_A9238(a2, 0, 1024, a1[11] + 16 + 2 * v2);
    }
    else if ( (v7 & 0x10000000) == 0 )
    {
      sub_A9238(a2, 0, 512, a1[11] + 16 + 2 * v2);
    }
  }
  if ( (_DWORD *)a1[88] != a1 + 89 )
  {
    v8 = a1[6];
    v9 = a1[17];
    switch ( v8 )
    {
      case 1:
        v10 = 4 * v9;
        break;
      case 2:
        v10 = 8 * v9;
        break;
      case 3:
        v10 = 12 * v9;
        break;
      case 4:
      case 5:
        v10 = 16 * v9;
        break;
      default:
        switch ( v8 )
        {
          case 6:
            v10 = 8 * v9;
            break;
          case 7:
            v10 = 36 * v9;
            break;
          case 8:
          case 9:
            v10 = 16 * v9;
            break;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            v10 = 4;
            break;
          default:
            v10 = 0;
            break;
        }
        break;
    }
    sub_A9238(a2, 0, 512, v10);
  }
  return sub_32E64(a1, a2);
}
