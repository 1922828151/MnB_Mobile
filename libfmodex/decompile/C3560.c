/*
 * func-name: sub_C3560
 * func-address: 0xc3560
 * export-type: decompile
 * callers: 0x6aa1c, 0xc3690, 0xc3878
 * callees: 0x12938, 0x6ab5c, 0xb9e6c, 0xb9ef0, 0xbb110, 0xbb7c0, 0xbd51c, 0xbd5c4
 */

int __fastcall sub_C3560(void *a1, int *a2)
{
  int v4; // r1
  int v5; // r3
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r1
  void (*v10)(void); // r3
  int v12; // r5
  int *v13; // r1

  if ( a2 )
  {
    sub_BB7C0((int)a1, a2 + 144);
    sub_BB110(a1, a2 + 118);
    sub_B9EF0((int)a1, a2 + 28);
    v4 = a2[18];
    if ( v4 )
    {
      v5 = a2[13];
      if ( v5 )
      {
        if ( v5 > 0 )
        {
          v12 = 0;
          while ( 1 )
          {
            sub_BD5C4((int)a1, (_DWORD *)(v4 + 32 * v12));
            v13 = (int *)(a2[19] + 16 * v12++);
            sub_BD51C((int)a1, v13);
            if ( a2[13] <= v12 )
              break;
            v4 = a2[18];
          }
          v4 = a2[18];
        }
        sub_6AB5C((int)a1, v4);
        sub_6AB5C((int)a1, a2[19]);
      }
    }
    v6 = a2[15];
    if ( v6 )
      sub_6AB5C((int)a1, v6);
    v7 = a2[17];
    if ( v7 )
      sub_6AB5C((int)a1, v7);
    v8 = a2[16];
    if ( v8 )
      sub_6AB5C((int)a1, v8);
    v9 = a2[14];
    if ( v9 )
      sub_6AB5C((int)a1, v9);
    sub_B9E6C((int)a1, a2 + 6);
    if ( *a2 )
    {
      v10 = (void (*)(void))a2[172];
      if ( v10 )
        v10();
    }
    memset(a2, 0, 0x2B8u);
  }
  return 0;
}
