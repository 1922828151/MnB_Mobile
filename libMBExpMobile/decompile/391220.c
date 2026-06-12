/*
 * func-name: __cxa_begin_catch
 * func-address: 0x391220
 * export-type: decompile
 * callers: 0x3520ac, 0x35273c, 0x352878, 0x3528a4, 0x3528f4, 0x3528fc, 0x352c34, 0x3542fc, 0x3579e0, 0x358ff0, 0x359080, 0x359700, 0x3597f0, 0x359d6c, 0x359e5c, 0x35aae4, 0x35b130, 0x35b194, 0x35b7e0, 0x35bf40, 0x35bf58, 0x35c3b4, 0x35c3cc, 0x35c4f4, 0x35c4fc, 0x35c640, 0x35c648, 0x35c714, 0x35c71c, 0x367bf0, 0x369320, 0x3693b0, 0x36ae2c, 0x36b42c, 0x36c1f8, 0x36c210, 0x36c4f0, 0x36c508, 0x36c96c, 0x36c984, 0x36caac, 0x36cab4, 0x36cbf8, 0x36cc00, 0x36cccc, 0x36ccd4, 0x3763c0, 0x3763cc, 0x376668, 0x376a54, 0x3793f4, 0x38135c, 0x3818c0, 0x383be4, 0x3856b4, 0x388058, 0x39144c, 0x3914fc, 0x39b054, 0x39b7b0, 0x39ddc4, 0x39e0b0, 0x39e440, 0x39e764, 0x39ea1c, 0x39ecc0
 * callees: 0x51484, 0x352764, 0x352ac0
 */

void *_cxa_begin_catch(void *a1)
{
  char **globals; // r0
  char *v3; // r2
  char *v4; // r3
  int v6; // r12
  int v7; // r12
  char *v8; // r1
  void *v9; // r4

  globals = (char **)_cxa_get_globals();
  v3 = (char *)a1 - 32;
  v4 = *globals;
  if ( *(_BYTE *)a1 == 71
    && *((_BYTE *)a1 + 1) == 78
    && *((_BYTE *)a1 + 2) == 85
    && *((_BYTE *)a1 + 3) == 67
    && *((_BYTE *)a1 + 4) == 67
    && *((_BYTE *)a1 + 5) == 43
    && *((_BYTE *)a1 + 6) == 43
    && *((unsigned __int8 *)a1 + 7) <= 1u )
  {
    v6 = *((_DWORD *)a1 - 3);
    if ( v6 < 0 )
      v7 = 1 - v6;
    else
      v7 = v6 + 1;
    v8 = globals[1];
    *((_DWORD *)a1 - 3) = v7;
    globals[1] = v8 - 1;
    if ( v3 != v4 )
    {
      *((_DWORD *)a1 - 4) = v4;
      *globals = v3;
    }
    v9 = (void *)*((_DWORD *)a1 + 9);
    Unwind_Complete();
    return v9;
  }
  else
  {
    if ( v4 )
      std::terminate();
    *globals = v3;
    return 0;
  }
}
