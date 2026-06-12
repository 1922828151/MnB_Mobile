/*
 * func-name: sub_21194
 * func-address: 0x21194
 * export-type: decompile
 * callers: 0x23140, 0x236a0, 0x38ff8, 0x391a8, 0x39884, 0x44910, 0x9f3f4
 * callees: 0x122fc, 0x127f4
 */

int __fastcall sub_21194(int a1, int *a2, unsigned int a3, int a4)
{
  int result; // r0
  unsigned __int64 v7; // r2
  unsigned int v8; // r0

  if ( a3 )
  {
    switch ( a4 )
    {
      case 1:
        v7 = 8;
        goto LABEL_7;
      case 2:
        v7 = 16;
        goto LABEL_7;
      case 3:
        v7 = 24;
        goto LABEL_7;
      case 4:
      case 5:
        v7 = 32;
LABEL_7:
        v8 = 8 * (unsigned __int64)(unsigned int)a1 / v7;
        *a2 = v8;
LABEL_8:
        *a2 = v8 / a3;
        result = 0;
        break;
      default:
        switch ( a4 )
        {
          case 0:
            v8 = 0;
            *a2 = 0;
            goto LABEL_8;
          case 6:
            v8 = (unsigned int)(14 * a1) >> 3;
            *a2 = v8;
            goto LABEL_8;
          case 7:
            v8 = (a1 << 6) / 0x24u;
            *a2 = v8;
            goto LABEL_8;
          case 8:
          case 9:
            v8 = (unsigned int)(28 * a1) >> 4;
            *a2 = v8;
            goto LABEL_8;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            *a2 = a1;
            result = 0;
            break;
          default:
            return 25;
        }
        break;
    }
  }
  else
  {
    return 37;
  }
  return result;
}
