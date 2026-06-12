/*
 * func-name: __cxa_rethrow
 * func-address: 0x3914fc
 * export-type: decompile
 * callers: 0x3528fc, 0x352c34, 0x352f30, 0x353640, 0x3579e0, 0x358ff0, 0x359700, 0x359d6c, 0x35aae4, 0x35b194, 0x35bf40, 0x35c3b4, 0x35c4f4, 0x35c640, 0x35c714, 0x367bf0, 0x369320, 0x36ae2c, 0x36b42c, 0x36c1f8, 0x36c4f0, 0x36c96c, 0x36caac, 0x36cbf8, 0x36cccc, 0x376668, 0x3793f4, 0x38135c, 0x3818c0, 0x39b7b0, 0x39ddc4, 0x39e0b0, 0x39e440, 0x39e764, 0x39ea1c, 0x39ecc0
 * callees: 0x51214, 0x352764, 0x352ac0, 0x391220
 */

void __noreturn _cxa_rethrow(void)
{
  int *globals; // r0
  int v1; // r2
  bool v2; // zf

  globals = _cxa_get_globals();
  v1 = *globals;
  v2 = *globals == 0;
  ++globals[1];
  if ( !v2 )
  {
    if ( *(_BYTE *)(v1 + 32) == 71
      && *(_BYTE *)(v1 + 33) == 78
      && *(_BYTE *)(v1 + 34) == 85
      && *(_BYTE *)(v1 + 35) == 67
      && *(_BYTE *)(v1 + 36) == 67
      && *(_BYTE *)(v1 + 37) == 43
      && *(_BYTE *)(v1 + 38) == 43
      && *(unsigned __int8 *)(v1 + 39) <= 1u )
    {
      *(_DWORD *)(v1 + 20) = -*(_DWORD *)(v1 + 20);
    }
    else
    {
      *globals = 0;
    }
    Unwind_Resume_or_Rethrow();
  }
  std::terminate();
}
