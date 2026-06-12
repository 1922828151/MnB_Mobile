/*
 * func-name: __cxa_end_catch
 * func-address: 0x391300
 * export-type: decompile
 * callers: 0x352744, 0x3528fc, 0x352c34, 0x352db4, 0x3542fc, 0x359058, 0x359780, 0x359dec, 0x35b148, 0x35b7f8, 0x369380, 0x36ae2c, 0x36b42c, 0x3763c0, 0x3763cc, 0x376678, 0x376a54, 0x3793f4, 0x3794a0, 0x38135c, 0x3818c0, 0x381958, 0x383be4, 0x3856b4, 0x388058, 0x39b7b0, 0x39ba8c, 0x39ddc4, 0x39e0a8, 0x39e0b0, 0x39e440, 0x39e764, 0x39ea14, 0x39ea1c, 0x39ecb8, 0x39ecc0
 * callees: 0x352764, 0x352a78
 */

void _cxa_end_catch(void)
{
  int *globals_fast; // r0
  int v1; // r3
  int v2; // r1
  int v3; // r1

  globals_fast = (int *)_cxa_get_globals_fast();
  v1 = *globals_fast;
  if ( *globals_fast )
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
      v2 = *(_DWORD *)(v1 + 20);
      if ( v2 < 0 )
      {
        v3 = v2 + 1;
        if ( !v3 )
          *globals_fast = *(_DWORD *)(v1 + 16);
        goto LABEL_15;
      }
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 == -1 )
          std::terminate();
LABEL_15:
        *(_DWORD *)(v1 + 20) = v3;
        return;
      }
      *globals_fast = *(_DWORD *)(v1 + 16);
    }
    else
    {
      *globals_fast = 0;
    }
    Unwind_DeleteException();
  }
}
