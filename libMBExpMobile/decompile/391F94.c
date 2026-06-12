/*
 * func-name: sub_391F94
 * func-address: 0x391f94
 * export-type: decompile
 * callers: 0x3921d0, 0x39230c, 0x392364, 0x392d88, 0x392ee0, 0x393054, 0x393504, 0x3940a0, 0x3941a8, 0x394210, 0x394a84, 0x394c18, 0x39508c, 0x3956b4, 0x39a1a4
 * callees: none
 */

int __fastcall sub_391F94(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // r12
  int result; // r0
  int v6; // r6
  int v7; // r4
  bool v8; // zf

  switch ( a2 )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 11:
    case 33:
    case 43:
    case 45:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 59:
    case 60:
    case 62:
    case 74:
    case 75:
      v8 = a4 == 0;
      if ( a4 )
        v8 = a3 == 0;
      if ( v8 )
        return 0;
      v4 = a1[5];
      if ( v4 >= a1[6] )
        return 0;
      goto LABEL_5;
    case 9:
    case 10:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 40:
    case 51:
    case 52:
    case 58:
    case 61:
    case 65:
    case 66:
    case 67:
    case 71:
    case 72:
    case 73:
      if ( a3 )
        goto LABEL_3;
      return 0;
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 41:
    case 46:
    case 47:
      goto LABEL_3;
    case 42:
    case 48:
      if ( !a4 )
        return 0;
LABEL_3:
      v4 = a1[5];
      if ( v4 >= a1[6] )
        return 0;
LABEL_5:
      v6 = a1[4];
      v7 = v6 + 12 * v4;
      a1[5] = v4 + 1;
      if ( !v7 )
        return 0;
      *(_DWORD *)(v6 + 12 * v4) = a2;
      result = v6 + 12 * v4;
      *(_DWORD *)(v7 + 4) = a3;
      *(_DWORD *)(v7 + 8) = a4;
      return result;
    default:
      return 0;
  }
}
