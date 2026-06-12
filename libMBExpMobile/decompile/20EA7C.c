/*
 * func-name: _ZN9rglString5clearEv
 * func-address: 0x20ea7c
 * export-type: decompile
 * callers: 0xc41f8, 0xc5828, 0xc99b8, 0xdbcb4, 0x128f78, 0x12c630, 0x12f06c, 0x1555e0, 0x1af578, 0x20d7d8, 0x26a6bc, 0x26be58, 0x27c070, 0x2816d0, 0x28e84c, 0x292d90, 0x29aa38, 0x2b54ac, 0x2c3f78, 0x2dccc4, 0x2ff8b8, 0x30a700, 0x3345d8
 * callees: none
 */

_BYTE *__fastcall rglString::clear(rglString *this)
{
  _BYTE *result; // r0

  *((_DWORD *)this + 3) = 0;
  result = (_BYTE *)*((_DWORD *)this + 1);
  if ( result )
    *result = 0;
  return result;
}
