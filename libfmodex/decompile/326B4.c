/*
 * func-name: sub_326B4
 * func-address: 0x326b4
 * export-type: decompile
 * callers: none
 * callees: 0x32548
 */

int __fastcall sub_326B4(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5,
        unsigned int *a6,
        _DWORD *a7)
{
  int v7; // r10
  int v9; // r12
  int result; // r0
  int v11; // r7
  unsigned int v12; // r0
  __int64 v13; // r10
  unsigned int v14; // r0
  int v15; // r12
  _DWORD *v16; // [sp+4h] [bp-34h]
  unsigned int v17; // [sp+8h] [bp-30h]
  unsigned int v18; // [sp+Ch] [bp-2Ch]

  v7 = a1[6];
  v9 = a1[17];
  switch ( v7 )
  {
    case 1:
      v11 = 4 * v9;
      goto LABEL_5;
    case 2:
      v11 = 8 * v9;
      goto LABEL_5;
    case 3:
      v11 = 12 * v9;
      goto LABEL_5;
    case 4:
    case 5:
      v11 = 16 * v9;
LABEL_5:
      v12 = a1[13] + a1[12];
      switch ( v7 )
      {
        case 1:
          v13 = 8;
          break;
        case 2:
          v13 = 16;
          break;
        case 3:
          v13 = 24;
          break;
        case 4:
        case 5:
          v13 = 32;
          break;
        default:
          switch ( v7 )
          {
            case 0:
              v12 = 0;
              goto LABEL_10;
            case 6:
              v12 = (v12 + 13) / 0xE * 8 * v9;
              goto LABEL_9;
            case 7:
              v12 = ((v12 + 63) >> 6) * 36 * v9;
              goto LABEL_9;
            case 8:
            case 9:
              v12 = (v12 + 27) / 0x1C * 16 * v9;
              goto LABEL_9;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15:
              goto LABEL_9;
            default:
              goto LABEL_3;
          }
      }
      v12 = v9 * ((v13 * v12) >> 3);
LABEL_9:
      if ( a2 < v12 )
        goto LABEL_11;
LABEL_10:
      if ( a2 < v12 + v11 )
      {
        v18 = a2;
        v17 = a3;
        v16 = a4;
        result = sub_32548((int)a1);
        a2 = v18;
        a3 = v17;
        a4 = v16;
        if ( result )
          return result;
      }
LABEL_11:
      v14 = a1[11];
      v15 = a1[86];
      if ( a2 >= v14 || v14 < a3 )
      {
        *a4 = 0;
        if ( a5 )
          *a5 = 0;
        *a6 = 0;
        result = 37;
        if ( a7 )
          *a7 = 0;
      }
      else
      {
        if ( v14 >= a3 + a2 )
        {
          *a4 = v15 + a2;
          if ( a5 )
            *a5 = 0;
          *a6 = a3;
          if ( a7 )
          {
            result = 0;
            *a7 = 0;
            return result;
          }
          return 0;
        }
        *a6 = v14 - a2;
        *a4 = v15 + a2;
        if ( a5 )
          *a5 = v15;
        if ( !a7 )
          return 0;
        result = 0;
        *a7 = a2 - a1[11] + a3;
      }
      return result;
    default:
      switch ( v7 )
      {
        case 0:
          v11 = 0;
          goto LABEL_5;
        case 6:
          v11 = 8 * v9;
          goto LABEL_5;
        case 7:
          v11 = 36 * v9;
          goto LABEL_5;
        case 8:
        case 9:
          v11 = 16 * v9;
          goto LABEL_5;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          v11 = 4;
          goto LABEL_5;
        default:
LABEL_3:
          result = 25;
          break;
      }
      return result;
  }
}
