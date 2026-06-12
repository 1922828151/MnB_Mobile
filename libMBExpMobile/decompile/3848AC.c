/*
 * func-name: sub_3848AC
 * func-address: 0x3848ac
 * export-type: decompile
 * callers: 0x38493c, 0x384a9c, 0x385580, 0x385ee0, 0x385f9c, 0x386178
 * callees: 0x352b90, 0x389350
 */

_DWORD *__fastcall sub_3848AC(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // r4
  size_t v3; // r0
  _BOOL4 v4; // r2
  _DWORD *result; // r0

  v2 = a1;
  if ( a1 > 0xFFFFFFE )
    sub_389350("basic_string::_S_create");
  if ( a1 <= a2 )
    goto LABEL_10;
  if ( a1 < 2 * a2 )
    v2 = 2 * a2;
  v3 = 4 * (v2 + 4);
  v4 = v3 + 16 > 0x1000;
  if ( a2 >= v2 )
    v4 = 0;
  if ( v4 )
  {
    v2 += (4096 - (((_WORD)v3 + 16) & 0xFFFu)) >> 2;
    if ( v2 >= 0xFFFFFFE )
      v2 = 268435454;
LABEL_10:
    v3 = 4 * (v2 + 4);
  }
  result = operator new(v3);
  result[1] = v2;
  result[2] = 0;
  return result;
}
