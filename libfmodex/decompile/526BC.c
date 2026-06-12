/*
 * func-name: sub_526BC
 * func-address: 0x526bc
 * export-type: decompile
 * callers: 0x535bc, 0x54520
 * callees: none
 */

int __fastcall sub_526BC(int *a1)
{
  int v1; // r3
  char v2; // r2
  int v3; // r4
  int v4; // r5
  int v5; // r2
  int v6; // r12
  char v7; // r2
  int v8; // r1
  bool v9; // cc
  int result; // r0
  int v11; // r2
  int v12; // r12
  char v13; // r2
  int v14; // r5

  v1 = *a1;
  v2 = *((_BYTE *)a1 + 718);
  v3 = a1[190];
  v4 = v2 & 0x1F;
  switch ( *((_BYTE *)a1 + 751) )
  {
    case 0:
      v6 = 2 * ((*((unsigned __int8 *)a1 + 720) * byte_F455C[v4]) >> 7);
      break;
    case 1:
      v14 = 8 * v4;
      if ( (*((_BYTE *)a1 + 718) & 0x80) != 0 )
        v14 ^= 0xFFu;
      v6 = 2 * ((*((unsigned __int8 *)a1 + 720) * v14) >> 7);
      break;
    case 2:
      v6 = 2 * ((255 * *((unsigned __int8 *)a1 + 720)) >> 7);
      break;
    case 3:
      v5 = 214013 * *(int *)((char *)&dword_58 + (_DWORD)_data_start) + 2531011;
      *(int *)((char *)&dword_58 + (_DWORD)_data_start) = v5;
      v2 = *((_BYTE *)a1 + 718);
      v6 = 2 * ((*((unsigned __int8 *)a1 + 720) * BYTE2(v5)) >> 7);
      break;
    default:
      v6 = 0;
      break;
  }
  if ( (*(_WORD *)(v3 + 2182) & 0x10) != 0 )
    v6 *= 2;
  v7 = v2 + *((_BYTE *)a1 + 719);
  *((_BYTE *)a1 + 718) = v7;
  v8 = v7;
  v9 = v7 <= 31;
  if ( v7 > 31 )
  {
    v7 -= 64;
    *((_BYTE *)a1 + 718) = v7;
  }
  result = 0;
  if ( !v9 )
    v8 = v7;
  v11 = *(_DWORD *)(v1 + 544);
  if ( v8 < 0 )
    v12 = v11 + v6;
  else
    v12 = v11 - v6;
  v13 = *(_BYTE *)(v1 + 524);
  *(_DWORD *)(v1 + 544) = v12;
  *(_BYTE *)(v1 + 524) = v13 | 1;
  return result;
}
