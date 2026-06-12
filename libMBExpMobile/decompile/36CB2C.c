/*
 * func-name: sub_36CB2C
 * func-address: 0x36cb2c
 * export-type: decompile
 * callers: 0x36ffe8
 * callees: 0x352b90, 0x369be4, 0x376680, 0x3767d0
 */

int __fastcall sub_36CB2C(int a1, _DWORD *a2)
{
  int v3; // r0
  int v4; // r7
  int v5; // r5
  int result; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r4

  v3 = sub_3767D0(&unk_2787A80);
  v4 = *(_DWORD *)(*a2 + 12);
  v5 = v3;
  result = *(_DWORD *)(v4 + 4 * v3);
  if ( !result )
  {
    v7 = operator new(0x44u);
    v7[1] = 0;
    v7[2] = 0;
    v7[3] = 0;
    *v7 = off_3D5D70;
    v8 = v7;
    *((_BYTE *)v7 + 16) = 0;
    *((_BYTE *)v7 + 17) = 0;
    *((_BYTE *)v7 + 18) = 0;
    v7[5] = 0;
    v7[6] = 0;
    v7[7] = 0;
    v7[8] = 0;
    v7[9] = 0;
    v7[10] = 0;
    v7[11] = 0;
    *((_BYTE *)v7 + 48) = 0;
    *((_BYTE *)v7 + 49) = 0;
    *((_BYTE *)v7 + 50) = 0;
    *((_BYTE *)v7 + 51) = 0;
    *((_BYTE *)v7 + 52) = 0;
    *((_BYTE *)v7 + 53) = 0;
    *((_BYTE *)v7 + 54) = 0;
    *((_BYTE *)v7 + 55) = 0;
    *((_BYTE *)v7 + 67) = 0;
    sub_369BE4((int)v7, (int)a2);
    sub_376680(*a2, v8, v5);
    return *(_DWORD *)(v4 + 4 * v5);
  }
  return result;
}
