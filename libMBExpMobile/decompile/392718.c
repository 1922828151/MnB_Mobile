/*
 * func-name: sub_392718
 * func-address: 0x392718
 * export-type: decompile
 * callers: 0x39279c, 0x3927fc, 0x3928d0, 0x392904, 0x3929fc, 0x393504, 0x394210
 * callees: none
 */

int __fastcall sub_392718(unsigned __int8 **a1)
{
  int v1; // r2
  int v2; // r3
  int v4; // r5
  int v5; // r2
  int result; // r0
  int v7; // r12

  v1 = (int)*a1;
  v2 = **a1;
  if ( v2 == 110 )
  {
    *a1 = (unsigned __int8 *)(v1 + 1);
    v2 = *(unsigned __int8 *)(v1 + 1);
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  if ( (unsigned __int8)(v2 - 48) > 9u )
  {
    result = 0;
  }
  else
  {
    v5 = (int)*a1;
    result = 0;
    do
    {
      v7 = v2 + 10 * result;
      *a1 = (unsigned __int8 *)(v5 + 1);
      v2 = *(unsigned __int8 *)++v5;
      result = v7 - 48;
    }
    while ( (unsigned __int8)(v2 - 48) <= 9u );
  }
  if ( v4 )
    return -result;
  return result;
}
