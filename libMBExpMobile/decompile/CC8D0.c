/*
 * func-name: _Z12DXUtil_Timer13TIMER_COMMAND
 * func-address: 0xcc8d0
 * export-type: decompile
 * callers: 0xb3b28, 0xc32e8, 0xcadcc, 0xcb44c, 0xcbb80, 0xcc2a4, 0xcc3e0, 0xce6ac, 0xced58, 0xcf268, 0xcfe80, 0x122c38, 0x12b1bc, 0x13f1d0, 0x140838, 0x1426f0, 0x1446b0, 0x14828c, 0x148a94, 0x1495d0, 0x151cd0, 0x221dc4, 0x222624, 0x2230f0, 0x2285c8, 0x22bd54, 0x2561d4
 * callees: 0x50e90
 */

__int64 __fastcall DXUtil_Timer(int a1)
{
  double v2; // d16
  bool v3; // zf
  char v4; // r1
  double v5; // d17
  struct timespec v7; // [sp+0h] [bp-18h] BYREF

  v2 = dbl_3D9618;
  v3 = dbl_3D9618 == 0.0;
  if ( dbl_3D9618 != 0.0 )
    v3 = a1 == 1;
  if ( v3 || a1 == 4 )
  {
    clock_gettime(1, &v7);
    v2 = (double)v7.tv_sec + (double)v7.tv_nsec * 0.000000001;
  }
  switch ( a1 )
  {
    case 0:
      dbl_3D9610 = v2;
      dbl_3D9608 = v2;
      dbl_3D9618 = 0.0;
      goto LABEL_13;
    case 1:
      if ( !byte_3D9602 )
        dbl_3D9610 = dbl_3D9610 + v2 - dbl_3D9618;
      dbl_3D9618 = 0.0;
      dbl_3D9608 = v2;
LABEL_13:
      v4 = 1;
      goto LABEL_16;
    case 2:
      if ( byte_3D9602 == 1 )
      {
        v4 = 0;
        dbl_3D9618 = v2;
        dbl_3D9608 = v2;
LABEL_16:
        byte_3D9602 = v4;
        v2 = 0.0;
      }
      else
      {
        v2 = 0.0;
      }
      return *(_QWORD *)&v2;
    case 3:
      dbl_3D9618 = dbl_3D9618 + 0.100000001;
      v2 = 0.0;
      return *(_QWORD *)&v2;
    case 4:
      return *(_QWORD *)&v2;
    case 5:
      v2 = v2 - dbl_3D9610;
      return *(_QWORD *)&v2;
    case 6:
      v5 = dbl_3D9608;
      dbl_3D9608 = v2;
      v2 = v2 - v5;
      return *(_QWORD *)&v2;
    default:
      v2 = -1.0;
      return *(_QWORD *)&v2;
  }
}
