/*
 * func-name: sub_C4AF8
 * func-address: 0xc4af8
 * export-type: decompile
 * callers: 0xc50bc, 0xc5c58
 * callees: 0x13010
 */

int __fastcall sub_C4AF8(int a1, int a2, int a3, int a4)
{
  unsigned int v4; // r2
  int result; // r0
  int v8; // r2
  int v9; // r1
  int v10; // r3
  _BOOL4 v11; // r3

  v4 = a1;
  if ( !a1 )
    a4 = 0;
  if ( a1 )
  {
    a4 = 0;
    do
    {
      v4 >>= 1;
      ++a4;
    }
    while ( v4 );
  }
  result = a1 >> ((a2 - 1) * (a4 - 1) / a2);
  while ( 1 )
  {
    if ( a2 > 0 )
    {
      v8 = 1;
      v10 = 0;
      v9 = 1;
      do
      {
        ++v10;
        v9 *= result;
        v8 *= result + 1;
      }
      while ( v10 != a2 );
    }
    else
    {
      v8 = 1;
      v9 = 1;
    }
    v11 = v8 > a1;
    if ( v9 > a1 )
      v11 = 0;
    if ( v11 )
      break;
    if ( a1 >= v9 )
      ++result;
    else
      --result;
  }
  return result;
}
