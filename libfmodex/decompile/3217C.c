/*
 * func-name: sub_3217C
 * func-address: 0x3217c
 * export-type: decompile
 * callers: 0x32548, 0x329c0
 * callees: none
 */

int __fastcall sub_3217C(unsigned int a1, _DWORD *a2, int a3, int a4)
{
  int result; // r0
  __int64 v5; // r6
  int v6; // r3
  int v7; // r2
  unsigned int v8; // r3
  unsigned int v9; // r3
  unsigned int v10; // r3

  switch ( a4 )
  {
    case 1:
      v5 = 8;
      goto LABEL_6;
    case 2:
      v5 = 16;
      goto LABEL_6;
    case 3:
      v5 = 24;
      goto LABEL_6;
    case 4:
    case 5:
      v5 = 32;
LABEL_6:
      v6 = (v5 * a1) >> 3;
      *a2 = v6;
      v7 = a3 * v6;
LABEL_7:
      result = 0;
      *a2 = v7;
      break;
    default:
      switch ( a4 )
      {
        case 0:
          v7 = 0;
          *a2 = 0;
          goto LABEL_7;
        case 6:
          v8 = 8 * ((a1 + 13) / 0xE);
          *a2 = v8;
          v7 = a3 * v8;
          goto LABEL_7;
        case 7:
          v9 = 36 * ((a1 + 63) >> 6);
          *a2 = v9;
          v7 = a3 * v9;
          goto LABEL_7;
        case 8:
        case 9:
          v10 = 16 * ((a1 + 27) / 0x1C);
          *a2 = v10;
          v7 = v10 * a3;
          goto LABEL_7;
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
