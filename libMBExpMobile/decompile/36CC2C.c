/*
 * func-name: sub_36CC2C
 * func-address: 0x36cc2c
 * export-type: decompile
 * callers: 0x36cd00, 0x36cee4, 0x36d154, 0x36d47c, 0x370e4c, 0x371d4c, 0x37263c, 0x372a98, 0x373378, 0x373c38, 0x374580, 0x374f24
 * callees: 0x352b90, 0x368f0c, 0x376680, 0x3767d0
 */

int __fastcall sub_36CC2C(int a1, _DWORD *a2)
{
  int v3; // r0
  int v4; // r6
  int v5; // r4
  int result; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r7

  v3 = sub_3767D0(&unk_2787A70);
  v4 = *(_DWORD *)(*a2 + 12);
  v5 = v3;
  result = *(_DWORD *)(v4 + 4 * v3);
  if ( !result )
  {
    v7 = operator new(0x68u);
    v7[1] = 0;
    v7[2] = 0;
    v7[3] = 0;
    *v7 = off_3D5D90;
    v8 = v7;
    *((_BYTE *)v7 + 16) = 0;
    v7[5] = 0;
    v7[6] = 0;
    v7[7] = 0;
    v7[8] = 0;
    *((_BYTE *)v7 + 36) = 0;
    *((_BYTE *)v7 + 37) = 0;
    *((_BYTE *)v7 + 100) = 0;
    sub_368F0C((int)v7, (int)a2);
    sub_376680(*a2, v8, v5);
    return *(_DWORD *)(v4 + 4 * v5);
  }
  return result;
}
