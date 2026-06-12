/*
 * func-name: sub_52800
 * func-address: 0x52800
 * export-type: decompile
 * callers: 0x535bc, 0x54520
 * callees: none
 */

int __fastcall sub_52800(int *a1)
{
  int v1; // r2
  int v2; // r3
  int v3; // r5
  int v4; // r4
  int v5; // r2
  int v6; // r1
  int v7; // r1
  bool v8; // nf
  int v9; // r2
  int v10; // r1
  char v11; // r2
  int result; // r0
  int v13; // r5

  LOBYTE(v1) = *((_BYTE *)a1 + 718);
  v2 = *a1;
  v3 = v1 & 0x1F;
  v4 = a1[190];
  switch ( *((_BYTE *)a1 + 751) )
  {
    case 0:
      v1 = (char)v1;
      v7 = (*((unsigned __int8 *)a1 + 720) * byte_F455C[v3]) >> 7;
      break;
    case 1:
      v1 = (char)v1;
      v13 = 8 * v3;
      if ( (v1 & 0x80u) != 0 )
        v13 ^= 0xFFu;
      v7 = (*((unsigned __int8 *)a1 + 720) * v13) >> 7;
      break;
    case 2:
      v1 = (char)v1;
      v7 = (255 * *((unsigned __int8 *)a1 + 720)) >> 7;
      break;
    case 3:
      v5 = 214013 * *(int *)((char *)&dword_58 + (_DWORD)_data_start) + 2531011;
      *(int *)((char *)&dword_58 + (_DWORD)_data_start) = v5;
      v6 = *((unsigned __int8 *)a1 + 720) * BYTE2(v5);
      v1 = *((char *)a1 + 718);
      v7 = v6 >> 7;
      break;
    default:
      v1 = (char)v1;
      v7 = 0;
      break;
  }
  if ( (*(_WORD *)(v4 + 2182) & 0x10) != 0 )
    v7 *= 2;
  v8 = v1 < 0;
  v9 = *(_DWORD *)(v2 + 544);
  if ( v8 )
    v10 = v9 - v7;
  else
    v10 = v9 + v7;
  *(_DWORD *)(v2 + 544) = v10;
  v11 = *((_BYTE *)a1 + 718) + *((_BYTE *)a1 + 719);
  *((_BYTE *)a1 + 718) = v11;
  if ( v11 > 31 )
    *((_BYTE *)a1 + 718) = v11 - 64;
  result = 0;
  *(_BYTE *)(v2 + 524) |= 1u;
  return result;
}
