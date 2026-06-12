/*
 * func-name: sub_35C574
 * func-address: 0x35c574
 * export-type: decompile
 * callers: 0x35ef84
 * callees: 0x352b90, 0x3598a4, 0x376680, 0x3767d0
 */

int __fastcall sub_35C574(int a1, _DWORD *a2)
{
  int v3; // r0
  int v4; // r7
  int v5; // r5
  int result; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r4

  v3 = sub_3767D0(&unk_2787A20);
  v4 = *(_DWORD *)(*a2 + 12);
  v5 = v3;
  result = *(_DWORD *)(v4 + 4 * v3);
  if ( !result )
  {
    v7 = operator new(0x70u);
    v7[1] = 0;
    v7[2] = 0;
    v7[3] = 0;
    *v7 = off_3D5840;
    v8 = v7;
    *((_BYTE *)v7 + 16) = 0;
    v7[5] = 0;
    v7[6] = 0;
    v7[7] = 0;
    v7[8] = 0;
    v7[9] = 0;
    v7[10] = 0;
    v7[11] = 0;
    v7[12] = 0;
    v7[13] = 0;
    *((_BYTE *)v7 + 56) = 0;
    *((_BYTE *)v7 + 57) = 0;
    *((_BYTE *)v7 + 58) = 0;
    *((_BYTE *)v7 + 59) = 0;
    *((_BYTE *)v7 + 60) = 0;
    *((_BYTE *)v7 + 61) = 0;
    *((_BYTE *)v7 + 62) = 0;
    *((_BYTE *)v7 + 63) = 0;
    *((_BYTE *)v7 + 108) = 0;
    sub_3598A4((int)v7, (int)a2);
    sub_376680(*a2, v8, v5);
    return *(_DWORD *)(v4 + 4 * v5);
  }
  return result;
}
