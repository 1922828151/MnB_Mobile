/*
 * func-name: __cxa_begin_cleanup
 * func-address: 0x351c00
 * export-type: decompile
 * callers: 0x3520ac
 * callees: 0x352764, 0x352ac0
 */

int __fastcall _cxa_begin_cleanup(_BYTE *a1)
{
  int globals; // r0
  _BYTE *v3; // r2
  int v5; // r3

  globals = _cxa_get_globals();
  v3 = a1 - 32;
  if ( *a1 != 71
    || a1[1] != 78
    || a1[2] != 85
    || a1[3] != 67
    || a1[4] != 67
    || a1[5] != 43
    || a1[6] != 43
    || (unsigned __int8)a1[7] > 1u )
  {
    if ( *(_DWORD *)(globals + 8) )
      std::terminate();
    *(_DWORD *)(globals + 8) = v3;
    return 1;
  }
  v5 = *((_DWORD *)a1 - 1) + 1;
  *((_DWORD *)a1 - 1) = v5;
  if ( v5 != 1 )
    return 1;
  *((_DWORD *)a1 - 2) = *(_DWORD *)(globals + 8);
  *(_DWORD *)(globals + 8) = v3;
  return 1;
}
