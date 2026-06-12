/*
 * func-name: sub_3865C
 * func-address: 0x3865c
 * export-type: decompile
 * callers: 0x387cc, 0x38904, 0x389fc
 * callees: none
 */

int __fastcall sub_3865C(unsigned int a1, _DWORD *a2, int a3, int a4, unsigned __int8 a5)
{
  int v5; // r4
  __int64 v6; // r6
  int v7; // r3
  int v8; // r2
  int result; // r0
  unsigned int v10; // r3
  int v11; // r3
  int v12; // r3
  unsigned int v13; // r3
  unsigned int v14; // r3
  unsigned int v15; // r3

  v5 = a5;
  switch ( a4 )
  {
    case 1:
      v6 = 8;
      goto LABEL_3;
    case 2:
      v6 = 16;
      goto LABEL_3;
    case 3:
      v6 = 24;
      goto LABEL_3;
    case 4:
    case 5:
      v6 = 32;
LABEL_3:
      v7 = (v6 * a1) >> 3;
      *a2 = v7;
      v8 = a3 * v7;
LABEL_4:
      result = 0;
      *a2 = v8;
      break;
    default:
      switch ( a4 )
      {
        case 0:
          v8 = 0;
          *a2 = 0;
          goto LABEL_4;
        case 6:
          LOWORD(v14) = 9363;
          if ( a5 )
            v5 = 13;
          HIWORD(v14) = -28087;
          v15 = 8 * ((unsigned int)((v14 * (unsigned __int64)((v5 + a1) >> 1)) >> 32) >> 2);
          *a2 = v15;
          v8 = a3 * v15;
          goto LABEL_4;
        case 7:
          if ( a5 )
            v12 = 63;
          else
            v12 = 0;
          v13 = 36 * ((v12 + a1) >> 6);
          *a2 = v13;
          v8 = a3 * v13;
          goto LABEL_4;
        case 8:
        case 9:
          LOWORD(v10) = 18725;
          if ( a5 )
            v5 = 27;
          HIWORD(v10) = 9362;
          v11 = 16 * ((v10 * (unsigned __int64)((v5 + a1) >> 2)) >> 32);
          *a2 = v11;
          v8 = a3 * v11;
          goto LABEL_4;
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
