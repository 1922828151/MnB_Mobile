/*
 * func-name: sub_33A174
 * func-address: 0x33a174
 * export-type: decompile
 * callers: 0x33a2ec, 0x33a9bc
 * callees: 0x51760, 0x51d48
 */

bool __fastcall sub_33A174(int a1, _DWORD *a2)
{
  int v3; // r3
  _BOOL4 result; // r0
  socklen_t optlen; // [sp+8h] [bp-10h] BYREF
  int optval; // [sp+Ch] [bp-Ch] BYREF

  optval = 0;
  optlen = 4;
  if ( getsockopt(a1, 1, 4, &optval, &optlen) )
    v3 = *(_DWORD *)_errno();
  else
    v3 = optval;
  result = v3 == 106 || v3 == 0;
  if ( a2 )
    *a2 = v3;
  return result;
}
