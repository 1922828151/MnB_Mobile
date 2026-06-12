/*
 * func-name: sub_73820
 * func-address: 0x73820
 * export-type: decompile
 * callers: 0x746e8
 * callees: none
 */

int __fastcall sub_73820(int *a1)
{
  int v1; // r3
  int v2; // r2
  int v3; // r1
  int v4; // r1
  int v5; // r1
  char v6; // r2
  int v7; // r12
  char v8; // r2
  int result; // r0
  int v10; // r1
  int v11; // r2

  v1 = *a1;
  v2 = (*((unsigned __int8 *)a1 + 750) >> 4) & 3;
  v3 = *((_BYTE *)a1 + 722) & 0x1F;
  switch ( v2 )
  {
    case 2:
      v4 = 255;
      *(_DWORD *)(v1 + 540) = 255;
      goto LABEL_6;
    case 3:
      v10 = byte_F455C[v3];
      *(_DWORD *)(v1 + 540) = v10;
      break;
    case 1:
      v10 = 8 * v3;
      if ( (*((_BYTE *)a1 + 722) & 0x80) != 0 )
        v10 ^= 0xFFu;
      *(_DWORD *)(v1 + 540) = v10;
      break;
    default:
      v4 = byte_F455C[v3];
      *(_DWORD *)(v1 + 540) = v4;
LABEL_6:
      v5 = (*((unsigned __int8 *)a1 + 724) * v4) >> 6;
      *(_DWORD *)(v1 + 540) = v5;
      v6 = *((_BYTE *)a1 + 722);
      if ( (v6 & 0x80) == 0 )
        goto LABEL_7;
LABEL_16:
      v11 = *(_DWORD *)(v1 + 532);
      if ( ((v11 - v5) & 0x8000) != 0 )
        *(_DWORD *)(v1 + 540) = v11;
      else
        v11 = v5;
      *(_DWORD *)(v1 + 540) = -v11;
      v6 = *((_BYTE *)a1 + 722);
      goto LABEL_9;
  }
  v5 = (*((unsigned __int8 *)a1 + 724) * v10) >> 6;
  *(_DWORD *)(v1 + 540) = v5;
  v6 = *((_BYTE *)a1 + 722);
  if ( v6 < 0 )
    goto LABEL_16;
LABEL_7:
  v7 = *(_DWORD *)(v1 + 532);
  if ( v5 + v7 > 64 )
  {
    *(_DWORD *)(v1 + 540) = 64 - v7;
    v6 = *((_BYTE *)a1 + 722);
  }
LABEL_9:
  v8 = v6 + *((_BYTE *)a1 + 723);
  *((_BYTE *)a1 + 722) = v8;
  if ( v8 > 31 )
    *((_BYTE *)a1 + 722) = v8 - 64;
  result = 0;
  *(_BYTE *)(v1 + 524) |= 2u;
  return result;
}
