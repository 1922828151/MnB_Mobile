/*
 * func-name: sub_6D108
 * func-address: 0x6d108
 * export-type: decompile
 * callers: 0x6d738
 * callees: none
 */

int __fastcall sub_6D108(int *a1)
{
  int v1; // r1
  int v2; // r2
  int v3; // r3
  int v4; // r12
  int v5; // r2
  int v6; // r2
  int v7; // r1
  char v8; // r2
  int result; // r0
  int v10; // r2
  int v11; // r1
  int v12; // r2

  LOBYTE(v1) = *((_BYTE *)a1 + 722);
  v2 = (*((unsigned __int8 *)a1 + 750) >> 4) & 3;
  v3 = *a1;
  v4 = v1 & 0x1F;
  switch ( v2 )
  {
    case 2:
      v5 = 255;
      v1 = (char)v1;
      break;
    case 3:
      v12 = 214013 * *(int *)((char *)&dword_58 + (_DWORD)_data_start) + 2531011;
      *(int *)((char *)&dword_58 + (_DWORD)_data_start) = v12;
      v5 = BYTE2(v12);
      v1 = *((char *)a1 + 722);
      break;
    case 1:
      v1 = (char)v1;
      v10 = 8 * v4;
      if ( (v1 & 0x80u) != 0 )
        v10 ^= 0xFFu;
      v6 = (*((unsigned __int8 *)a1 + 724) * v10) >> 6;
      if ( v1 >= 0 )
        goto LABEL_7;
      goto LABEL_16;
    default:
      v1 = (char)v1;
      v5 = byte_F455C[v4];
      break;
  }
  v6 = (*((unsigned __int8 *)a1 + 724) * v5) >> 6;
  if ( v1 >= 0 )
  {
LABEL_7:
    v7 = *(_DWORD *)(v3 + 532);
    if ( v6 + v7 > 64 )
      v6 = 64 - v7;
    *(_DWORD *)(v3 + 540) = v6;
    goto LABEL_10;
  }
LABEL_16:
  v11 = *(_DWORD *)(v3 + 532);
  if ( (__int16)v11 - v6 >= 0 )
    v11 = v6;
  *(_DWORD *)(v3 + 540) = -v11;
LABEL_10:
  v8 = *((_BYTE *)a1 + 722) + *((_BYTE *)a1 + 724);
  *((_BYTE *)a1 + 722) = v8;
  if ( v8 > 31 )
    *((_BYTE *)a1 + 722) = v8 - 64;
  result = 0;
  *(_BYTE *)(v3 + 524) |= 2u;
  return result;
}
