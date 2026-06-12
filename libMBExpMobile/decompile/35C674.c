/*
 * func-name: sub_35C674
 * func-address: 0x35c674
 * export-type: decompile
 * callers: 0x35c748, 0x35c9a0, 0x35cb78, 0x35cde4, 0x35d0a4, 0x3609b0, 0x361930, 0x362208, 0x362668, 0x362f30, 0x3637d8, 0x364160, 0x364b20
 * callees: 0x352b90, 0x358c2c, 0x376680, 0x3767d0
 */

int __fastcall sub_35C674(int a1, _DWORD *a2)
{
  int v3; // r0
  int v4; // r6
  int v5; // r4
  int result; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r7

  v3 = sub_3767D0(&unk_2787A10);
  v4 = *(_DWORD *)(*a2 + 12);
  v5 = v3;
  result = *(_DWORD *)(v4 + 4 * v3);
  if ( !result )
  {
    v7 = operator new(0x128u);
    v7[1] = 0;
    v7[2] = 0;
    v7[3] = 0;
    *v7 = off_3D5860;
    v8 = v7;
    *((_BYTE *)v7 + 16) = 0;
    v7[5] = 0;
    v7[6] = 0;
    v7[7] = 0;
    v7[8] = 0;
    v7[9] = 0;
    v7[10] = 0;
    *((_BYTE *)v7 + 292) = 0;
    sub_358C2C((int)v7, (int)a2);
    sub_376680(*a2, v8, v5);
    return *(_DWORD *)(v4 + 4 * v5);
  }
  return result;
}
