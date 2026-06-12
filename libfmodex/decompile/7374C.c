/*
 * func-name: sub_7374C
 * func-address: 0x7374c
 * export-type: decompile
 * callers: 0x746e8, 0x75280
 * callees: none
 */

int __fastcall sub_7374C(int *a1)
{
  int v1; // r1
  int v2; // r2
  int v3; // r3
  int v4; // r12
  int v5; // r2
  int v6; // r2
  int result; // r0
  int v8; // r2
  int v9; // r2

  LOBYTE(v1) = *((_BYTE *)a1 + 718);
  v2 = *((_BYTE *)a1 + 750) & 3;
  v3 = *a1;
  v4 = v1 & 0x1F;
  switch ( v2 )
  {
    case 2:
      v5 = 255;
      v1 = (char)v1;
      break;
    case 3:
      v9 = 214013 * *(int *)((char *)&dword_58 + (_DWORD)_data_start) + 2531011;
      *(int *)((char *)&dword_58 + (_DWORD)_data_start) = v9;
      v5 = BYTE2(v9);
      v1 = *((char *)a1 + 718);
      break;
    case 1:
      v1 = (char)v1;
      v5 = 8 * v4;
      if ( (v1 & 0x80u) != 0 )
        v5 ^= 0xFFu;
      break;
    default:
      v1 = (char)v1;
      v5 = byte_F455C[v4];
      break;
  }
  v6 = *((unsigned __int8 *)a1 + 720) * v5;
  result = 0;
  v8 = 4 * (v6 >> 7);
  if ( v1 >= 0 )
    v8 = -v8;
  *(_DWORD *)(v3 + 544) = v8;
  *(_BYTE *)(v3 + 524) |= 1u;
  return result;
}
