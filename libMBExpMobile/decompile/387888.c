/*
 * func-name: sub_387888
 * func-address: 0x387888
 * export-type: decompile
 * callers: 0x35ef84, 0x35fb38, 0x36ae2c, 0x36b42c, 0x36f450, 0x36ffe8, 0x375d30, 0x387900, 0x38792c, 0x38795c, 0x3879dc, 0x387a1c, 0x387a3c
 * callees: 0x513dc, 0x387464, 0x389350
 */

int **__fastcall sub_387888(int **a1, size_t a2, int a3, unsigned int a4, unsigned __int8 a5)
{
  if ( a4 > 1073741820 - *(*a1 - 3) + a3 )
    sub_389350("basic_string::_M_replace_aux");
  sub_387464(a1, a2, a3, a4);
  if ( a4 )
  {
    if ( a4 == 1 )
      *((_BYTE *)*a1 + a2) = a5;
    else
      memset((char *)*a1 + a2, a5, a4);
  }
  return a1;
}
