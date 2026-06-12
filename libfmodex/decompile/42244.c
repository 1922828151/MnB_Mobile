/*
 * func-name: sub_42244
 * func-address: 0x42244
 * export-type: decompile
 * callers: 0x42394, 0x44910
 * callees: none
 */

int __fastcall sub_42244(unsigned int a1, _DWORD *a2, int a3, int a4)
{
  __int64 v4; // r6
  int v5; // r3
  int v6; // r2
  int result; // r0
  unsigned int v8; // r3
  unsigned int v9; // r3
  unsigned int v10; // r3

  switch ( a4 )
  {
    case 1:
      v4 = 8;
      goto LABEL_4;
    case 2:
      v4 = 16;
      goto LABEL_4;
    case 3:
      v4 = 24;
      goto LABEL_4;
    case 4:
    case 5:
      v4 = 32;
LABEL_4:
      v5 = (v4 * a1) >> 3;
      *a2 = v5;
      v6 = a3 * v5;
LABEL_5:
      result = 0;
      *a2 = v6;
      break;
    default:
      switch ( a4 )
      {
        case 0:
          v6 = 0;
          *a2 = 0;
          goto LABEL_5;
        case 6:
          v10 = 8 * ((a1 + 13) / 0xE);
          *a2 = v10;
          v6 = v10 * a3;
          goto LABEL_5;
        case 7:
          v9 = 36 * ((a1 + 63) >> 6);
          *a2 = v9;
          v6 = v9 * a3;
          goto LABEL_5;
        case 8:
        case 9:
          v8 = 16 * ((a1 + 27) / 0x1C);
          *a2 = v8;
          v6 = v8 * a3;
          goto LABEL_5;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          *a2 = a1;
          result = 0;
          break;
        default:
          result = 25;
          break;
      }
      break;
  }
  return result;
}
