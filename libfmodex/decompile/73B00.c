/*
 * func-name: sub_73B00
 * func-address: 0x73b00
 * export-type: decompile
 * callers: 0x746e8, 0x75280
 * callees: 0x13010
 */

int __fastcall sub_73B00(int *a1, _BYTE *a2)
{
  int v3; // r4
  int v4; // r6
  int v5; // r0
  int v6; // r2
  int v7; // r0
  int v8; // r1
  int v9; // r7
  int v10; // r3
  int v11; // r7
  int v12; // r3
  int result; // r0
  int v14; // r6
  char v15; // r3
  bool v16; // cc
  char v17; // r3

  v3 = *a1;
  switch ( a2[1223] )
  {
    case 0:
      v4 = *(_DWORD *)(v3 + 644);
      v7 = (unsigned __int8)a2[1225] * byte_F4244[v4];
      break;
    case 1:
      v4 = *(_DWORD *)(v3 + 644);
      v7 = (unsigned __int8)a2[1225] << 6;
      if ( v4 > 127 )
        v7 = -64 * (unsigned __int8)a2[1225];
      break;
    case 2:
      v4 = *(_DWORD *)(v3 + 644);
      v5 = (unsigned __int8)a2[1225];
      v6 = v4 + 128;
      goto LABEL_3;
    case 3:
      v4 = *(_DWORD *)(v3 + 644);
      v5 = (unsigned __int8)a2[1225];
      v6 = 384 - v4;
LABEL_3:
      v7 = v5 * ((128 - v6 % 256) >> 1);
      break;
    default:
      v7 = 0;
      v4 = *(_DWORD *)(v3 + 644);
      break;
  }
  v8 = (unsigned __int8)a2[1224];
  v9 = *(_DWORD *)(v3 + 648);
  if ( a2[1224] )
    v7 = v9 * v7 / v8;
  v10 = *(_DWORD *)(v3 + 544);
  v11 = v9 + 1;
  *(_DWORD *)(v3 + 648) = v11;
  *(_DWORD *)(v3 + 544) = v10 + (v7 >> 6);
  v12 = (unsigned __int8)a2[1224];
  result = 0;
  if ( v11 > v12 )
    *(_DWORD *)(v3 + 648) = v12;
  v14 = (unsigned __int8)a2[1226] + v4;
  v15 = *(_BYTE *)(v3 + 524);
  v16 = v14 <= 255;
  *(_DWORD *)(v3 + 644) = v14;
  v17 = v15 | 1;
  if ( v14 > 255 )
    v14 -= 256;
  *(_BYTE *)(v3 + 524) = v17;
  if ( !v16 )
    *(_DWORD *)(v3 + 644) = v14;
  return result;
}
