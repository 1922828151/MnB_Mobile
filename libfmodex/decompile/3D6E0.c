/*
 * func-name: sub_3D6E0
 * func-address: 0x3d6e0
 * export-type: decompile
 * callers: 0xa4000
 * callees: 0x2d9c4
 */

int __fastcall sub_3D6E0(int result, int *a2, _DWORD *a3, unsigned int a4)
{
  int v5; // r2
  int v6; // r9
  int v7; // r8
  int v8; // r6
  int v9; // r7
  int v10; // r8
  int v11; // r10
  int v12; // r11
  int v13; // r6
  int v14; // r12
  int v15; // r0
  int v16[12]; // [sp+0h] [bp-B0h] BYREF
  _DWORD v17[21]; // [sp+30h] [bp-80h] BYREF
  int v18; // [sp+84h] [bp-2Ch] BYREF

  if ( !a2 )
    result = 37;
  if ( a2 )
  {
    if ( a3 )
      *a3 = 0;
    if ( (*(_DWORD *)(result + 24) & 4) != 0 )
    {
      return 49;
    }
    else
    {
      v5 = a2[11];
      v6 = a2[4];
      v16[5] = a2[5];
      v7 = a2[7];
      v16[11] = v5;
      v17[3] = -1;
      v16[7] = v7;
      v8 = a2[2];
      v9 = a2[1];
      v16[8] = a2[8];
      v10 = a2[9];
      v11 = a2[3];
      v12 = a2[6];
      v16[2] = v8;
      v16[9] = v10;
      v13 = *a2;
      v14 = a2[10];
      v15 = *(_DWORD *)(result + 21688);
      v17[1] = v17;
      v16[10] = v14;
      v16[0] = v13;
      v16[1] = v9;
      v16[3] = v11;
      v16[4] = v6;
      v16[6] = v12;
      v17[5] = 280;
      v17[9] = 0;
      v17[0] = v17;
      v17[2] = 0;
      v17[4] = 0;
      v17[6] = 0;
      result = sub_2D9C4(v15, v16, &v18, a4);
      if ( !result )
      {
        if ( a3 )
          *a3 = v18;
      }
    }
  }
  return result;
}
