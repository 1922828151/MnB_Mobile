/*
 * func-name: sub_52940
 * func-address: 0x52940
 * export-type: decompile
 * callers: 0x54520
 * callees: none
 */

int __fastcall sub_52940(int *a1)
{
  char v1; // r2
  int v2; // r3
  int v3; // r12
  int v4; // r1
  int v5; // r1
  int v6; // r12
  char v7; // r2
  int result; // r0
  int v9; // r12
  int v10; // r12

  v1 = *((_BYTE *)a1 + 722);
  v2 = *a1;
  v3 = v1 & 0x1F;
  switch ( *((_BYTE *)a1 + 752) )
  {
    case 0:
      v4 = byte_F455C[v3];
      a1[171] = v4;
      break;
    case 1:
      v4 = 8 * v3;
      if ( (*((_BYTE *)a1 + 722) & 0x80) != 0 )
        v4 ^= 0xFFu;
      goto LABEL_3;
    case 2:
      v9 = *((unsigned __int8 *)a1 + 724);
      a1[171] = 255;
      v5 = (255 * v9) >> 6;
      a1[171] = v5;
      if ( v1 < 0 )
        goto LABEL_11;
      goto LABEL_5;
    case 3:
      v4 = byte_F455C[v3];
LABEL_3:
      a1[171] = v4;
      break;
    default:
      v4 = a1[171];
      break;
  }
  v5 = (*((unsigned __int8 *)a1 + 724) * v4) >> 6;
  a1[171] = v5;
  if ( v1 < 0 )
  {
LABEL_11:
    v10 = a1[169];
    if ( ((v10 - v5) & 0x8000) != 0 )
      a1[171] = v10;
    else
      v10 = v5;
    a1[171] = -v10;
  }
  else
  {
LABEL_5:
    v6 = a1[169];
    if ( v5 + v6 > 64 )
      a1[171] = 64 - v6;
  }
  v7 = v1 + *((_BYTE *)a1 + 723);
  *((_BYTE *)a1 + 722) = v7;
  if ( v7 > 31 )
    *((_BYTE *)a1 + 722) = v7 - 64;
  result = 0;
  *(_BYTE *)(v2 + 524) |= 2u;
  return result;
}
