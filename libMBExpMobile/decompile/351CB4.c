/*
 * func-name: __gnu_end_cleanup
 * func-address: 0x351cb4
 * export-type: decompile
 * callers: 0x351aa0
 * callees: 0x352764, 0x352ac0
 */

int _gnu_end_cleanup()
{
  int globals; // r0
  int v1; // r3
  int v2; // r2
  int result; // r0
  int v4; // r1

  globals = _cxa_get_globals();
  v1 = *(_DWORD *)(globals + 8);
  v2 = globals;
  if ( !v1 )
    std::terminate();
  result = v1 + 32;
  if ( *(_BYTE *)(v1 + 32) == 71
    && *(_BYTE *)(v1 + 33) == 78
    && *(_BYTE *)(v1 + 34) == 85
    && *(_BYTE *)(v1 + 35) == 67
    && *(_BYTE *)(v1 + 36) == 67
    && *(_BYTE *)(v1 + 37) == 43
    && *(_BYTE *)(v1 + 38) == 43
    && *(unsigned __int8 *)(v1 + 39) <= 1u )
  {
    v4 = *(_DWORD *)(v1 + 28) - 1;
    *(_DWORD *)(v1 + 28) = v4;
    if ( !v4 )
    {
      *(_DWORD *)(v2 + 8) = *(_DWORD *)(v1 + 24);
      *(_DWORD *)(v1 + 24) = 0;
    }
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 0;
  }
  return result;
}
