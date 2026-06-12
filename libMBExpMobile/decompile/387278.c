/*
 * func-name: sub_387278
 * func-address: 0x387278
 * export-type: decompile
 * callers: 0x1e51cc, 0x3872fc, 0x387464, 0x387f28, 0x38888c, 0x388944, 0x388b1c
 * callees: 0x352b90, 0x389350
 */

_DWORD *__fastcall sub_387278(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // r4
  _BOOL4 v3; // r2
  _DWORD *result; // r0

  v2 = a1;
  if ( a1 > 0x3FFFFFFC )
    sub_389350("basic_string::_S_create");
  if ( a1 > a2 )
  {
    if ( a1 < 2 * a2 )
      v2 = 2 * a2;
    v3 = v2 + 29 > 0x1000;
    if ( a2 >= v2 )
      v3 = 0;
    if ( v3 )
    {
      v2 = v2 + 4096 - (((_WORD)v2 + 29) & 0xFFF);
      if ( v2 >= 0x3FFFFFFC )
        v2 = 1073741820;
    }
  }
  result = operator new(v2 + 13);
  result[1] = v2;
  result[2] = 0;
  return result;
}
