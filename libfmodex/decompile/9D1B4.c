/*
 * func-name: sub_9D1B4
 * func-address: 0x9d1b4
 * export-type: decompile
 * callers: 0x92a00
 * callees: 0x9ba6c, 0x9bad4, 0x9bb2c, 0x9bb78, 0x9bc18, 0x9caa8, 0x9cef8, 0x9cf84, 0x9d04c, 0x9d0ec
 */

int __fastcall sub_9D1B4(int a1, float a2)
{
  int v2; // r5
  int v5; // r3
  int v6; // t1
  int v7; // r3
  int v8; // r2
  _DWORD *v9; // r6
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r12
  int v14; // r5
  int v16; // r3

  v2 = 0;
  *(_DWORD *)(a1 + 1084) = 0;
  *(_DWORD *)(a1 + 1296) = 0;
  sub_9BC18((_DWORD *)a1);
  *(_DWORD *)(a1 + 1092) = 1025758986;
  *(_DWORD *)(a1 + 1128) = (int)(float)(a2 * 0.04);
  sub_9BA6C(a1, 0.06, 0.0187, 1.29, a2);
  v5 = a1 + 1124;
  do
  {
    ++v2;
    v6 = *(_DWORD *)(v5 + 4);
    v5 += 4;
    *(_DWORD *)(v5 + 36) = v6;
  }
  while ( v2 != 9 );
  v7 = 0;
  v8 = a1 + 920;
  do
  {
    ++v7;
    *(_DWORD *)(v8 + 4) = 0;
    v8 += 4;
  }
  while ( v7 != 8 );
  sub_9BB2C(a1, 0.005, 1.59, a2);
  v9 = (_DWORD *)a1;
  sub_9BAD4((_DWORD *)a1, a2);
  sub_9BB78(a1, 0.061, 1.32, 0.0015, 1.47, a2);
  v10 = 0;
  v11 = a1;
  v12 = a1;
  do
  {
    v13 = *(_DWORD *)(v12 + 788);
    ++v10;
    *(_BYTE *)(v11 + 916) = 0;
    *(_BYTE *)(v11 + 108) = 0;
    ++v11;
    *(_DWORD *)(v12 + 820) = v13;
    v12 += 4;
  }
  while ( v10 != 8 );
  v14 = sub_9D0EC(a1, 8, a1 + 756, a2);
  if ( !v14 )
  {
    v14 = sub_9D04C((_DWORD *)a1, a1 + 1092, a2);
    if ( !v14 )
    {
      v14 = sub_9CF84(a1, 2, a1 + 1404, a2);
      if ( !v14 )
      {
        v14 = sub_9CEF8((_DWORD *)a1, *(float *)(a1 + 1324), a2);
        if ( !v14 )
        {
          v16 = 0;
          *(_DWORD *)(a1 + 504) = (a1 + 259) & 0xFFFFFFF0;
          *(_DWORD *)(a1 + 500) = (a1 + 419) & 0xFFFFFFF0;
          *(_DWORD *)(a1 + 8) = 0;
          *(_DWORD *)a1 = 0;
          *(_DWORD *)(a1 + 4) = 0;
          do
          {
            ++v16;
            v9[127] = 1050924810;
            v9[135] = 1050924810;
            v9[151] = 1050924810;
            v9[143] = 1050924810;
            v9[19] = 1053609165;
            v9[53] = 1053609165;
            v9[45] = 1053609165;
            v9[29] = 1053609165;
            v9[37] = 1058642330;
            ++v9;
          }
          while ( v16 != 8 );
          *(_DWORD *)(a1 + 688) = 0;
          *(_DWORD *)(a1 + 64) = 0;
          *(_DWORD *)(a1 + 660) = 0;
          *(_DWORD *)(a1 + 668) = 0;
          *(_DWORD *)(a1 + 676) = 0;
          *(_DWORD *)(a1 + 672) = 0;
          *(_DWORD *)(a1 + 656) = 0;
          *(_DWORD *)(a1 + 684) = 0;
          *(_DWORD *)(a1 + 692) = 0;
          *(_BYTE *)(a1 + 680) = 0;
          *(_DWORD *)(a1 + 44) = 1065353216;
          *(_DWORD *)(a1 + 636) = 1065353216;
          *(_DWORD *)(a1 + 644) = 1065353216;
          *(_DWORD *)(a1 + 648) = 1065353216;
          *(_DWORD *)(a1 + 652) = 1065353216;
          *(_DWORD *)(a1 + 704) = 1065353216;
          *(_DWORD *)(a1 + 708) = 1065353216;
          *(_DWORD *)(a1 + 712) = 1065353216;
          *(_BYTE *)(a1 + 20) = 0;
          *(_DWORD *)(a1 + 48) = 0;
          *(_DWORD *)(a1 + 32) = 1065017672;
          *(_DWORD *)(a1 + 16) = 1065017672;
          *(_DWORD *)(a1 + 24) = 1065017672;
          *(_DWORD *)(a1 + 28) = 1065017672;
          *(_DWORD *)(a1 + 52) = 0;
          *(_DWORD *)(a1 + 56) = 0;
          *(_DWORD *)(a1 + 696) = 1048576000;
          *(_DWORD *)(a1 + 60) = 0;
          *(_BYTE *)(a1 + 664) = 0;
          *(_DWORD *)(a1 + 716) = 1059145646;
          sub_9CAA8(a1);
        }
      }
    }
  }
  return v14;
}
