/*
 * func-name: sub_A4AF4
 * func-address: 0xa4af4
 * export-type: decompile
 * callers: 0xa4fec, 0xa52b0
 * callees: 0x122fc, 0xade1c
 */

int __fastcall sub_A4AF4(int *a1)
{
  unsigned int v2; // r5
  unsigned int v3; // r6
  int v4; // r2
  int v5; // r2
  int v6; // r3
  int v7; // r6
  int v8; // r0
  int v9; // r3
  int v10; // r5
  void (__fastcall *v11)(int, int, int); // r3

  if ( (a1[99] & 0x10) != 0 )
  {
    while ( a1[97] )
      sub_ADE1C(10);
  }
  v2 = a1[90];
  v3 = a1[86];
  v4 = a1[99];
  a1[109] = 0;
  a1[99] = v4 & 0xFFFFFEFF;
  v5 = a1[99];
  a1[89] = 0;
  a1[87] = 0;
  a1[99] = v5 & 0xFFFFFDFF;
  v6 = *a1;
  v7 = v3 * (v2 / v3);
  a1[85] = v2 - v7;
  a1[91] = v7;
  a1[92] = v7;
  v8 = (*(int (__fastcall **)(int *, int))(v6 + 28))(a1, v7);
  v9 = a1[100];
  v10 = v8;
  if ( v9 )
  {
    v11 = *(void (__fastcall **)(int, int, int))(v9 + 22348);
    if ( v11 )
      v11(a1[9], v7, a1[8]);
  }
  return v10;
}
