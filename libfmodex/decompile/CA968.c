/*
 * func-name: __fixsfdi
 * func-address: 0xca968
 * export-type: decompile
 * callers: 0x11b04
 * callees: 0x11d98, 0x12380
 */

__int64 __fastcall _fixsfdi(float a1)
{
  if ( a1 >= 0.0 )
    return (unsigned __int64)a1;
  else
    return -(__int64)(unsigned __int64)COERCE_FLOAT(LODWORD(a1) + 0x80000000);
}
