/*
 * func-name: sub_2914C
 * func-address: 0x2914c
 * export-type: decompile
 * callers: 0x3c168
 * callees: 0x280f8, 0x2c254, 0x2c930, 0xadb74, 0xadb98
 */

int __fastcall sub_2914C(_DWORD *a1)
{
  int v2; // r7
  _DWORD *v3; // r6
  int v4; // r5
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // lr
  int *v9; // r12
  int v10; // t1

  v2 = *(_DWORD *)(a1[5] + 340);
  v3 = a1 + 59;
  sub_ADB98(v2);
  sub_2C254(v3);
  if ( (int)a1[9] > 0 )
  {
    v4 = 0;
    do
    {
      ++v4;
      sub_2C930(v3);
      v5 = a1[9];
    }
    while ( v5 > v4 );
    if ( v5 > 0 )
    {
      v6 = a1[14];
      v7 = 0;
      v8 = a1[12];
      v9 = (int *)a1[10];
      do
      {
        v10 = *v9++;
        ++v7;
        *(_DWORD *)(v8 + v10 + 56) = v6;
        v6 = v8 + v10;
        a1[14] = v8 + v10;
      }
      while ( v5 > v7 );
    }
  }
  sub_280F8((int)a1);
  sub_ADB74(v2);
  return 0;
}
