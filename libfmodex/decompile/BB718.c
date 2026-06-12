/*
 * func-name: sub_BB718
 * func-address: 0xbb718
 * export-type: decompile
 * callers: 0xbb7c0, 0xc1080, 0xc1168
 * callees: 0x6ab5c, 0x6b110
 */

int __fastcall sub_BB718(int a1, int *a2)
{
  int *v2; // r5
  int *v5; // r6
  int v6; // r3
  int result; // r0
  int v8; // r0
  int v9; // r2
  int v10; // r1
  int v11; // r3

  v2 = (int *)a2[21];
  if ( v2 )
  {
    do
    {
      v5 = (int *)v2[1];
      sub_6AB5C(a1, *v2);
      *v2 = 0;
      v2[1] = 0;
      sub_6AB5C(a1, (int)v2);
      v2 = v5;
    }
    while ( v5 );
  }
  v6 = a2[20];
  if ( v6 )
  {
    v8 = sub_6B110(a1, a2[17], v6 + a2[19]);
    v9 = a2[20];
    v10 = a2[19];
    v11 = v8;
    if ( v8 )
      result = 0;
    else
      result = -139;
    a2[17] = v11;
    a2[19] = v10 + v9;
    a2[20] = 0;
  }
  else
  {
    result = 0;
  }
  a2[21] = 0;
  a2[18] = 0;
  return result;
}
