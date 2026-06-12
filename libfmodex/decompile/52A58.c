/*
 * func-name: sub_52A58
 * func-address: 0x52a58
 * export-type: decompile
 * callers: 0x54520
 * callees: none
 */

int __fastcall sub_52A58(int *a1)
{
  int v1; // r3
  int v2; // r1
  int v3; // r1
  int v4; // r2
  int v5; // r12
  int v6; // r2
  int result; // r0
  int v8; // r1
  int v9; // r2

  v1 = *a1;
  switch ( *((_BYTE *)a1 + 753) )
  {
    case 0:
      v2 = byte_F4244[a1[182]];
      *(_DWORD *)(v1 + 548) = v2;
      goto LABEL_3;
    case 1:
      v2 = (128 - a1[182]) >> 1;
      *(_DWORD *)(v1 + 548) = v2;
      goto LABEL_3;
    case 2:
      if ( a1[182] > 127 )
        v8 = -64;
      else
        v8 = 64;
      *(_DWORD *)(v1 + 548) = v8;
      v3 = (*((unsigned __int8 *)a1 + 733) * v8) >> 5;
      *(_DWORD *)(v1 + 548) = v3;
      v4 = a1[182];
      if ( v4 < 0 )
        goto LABEL_13;
      goto LABEL_4;
    case 3:
      v2 = byte_F4244[a1[182]];
      *(_DWORD *)(v1 + 548) = v2;
      goto LABEL_3;
    default:
      v2 = *(_DWORD *)(v1 + 548);
LABEL_3:
      v3 = (*((unsigned __int8 *)a1 + 733) * v2) >> 5;
      *(_DWORD *)(v1 + 548) = v3;
      v4 = a1[182];
      if ( v4 < 0 )
      {
LABEL_13:
        v9 = *(_DWORD *)(v1 + 536);
        if ( ((v9 - v3) & 0x8000) != 0 )
          *(_DWORD *)(v1 + 548) = v9;
        else
          v9 = v3;
        *(_DWORD *)(v1 + 548) = -v9;
        v4 = a1[182];
      }
      else
      {
LABEL_4:
        v5 = *(_DWORD *)(v1 + 536);
        if ( v3 + v5 > 64 )
        {
          *(_DWORD *)(v1 + 548) = 64 - v5;
          v4 = a1[182];
        }
      }
      v6 = v4 + *((unsigned __int8 *)a1 + 732);
      a1[182] = v6;
      if ( v6 > 255 )
        a1[182] = v6 - 256;
      result = 0;
      *(_BYTE *)(v1 + 524) |= 4u;
      return result;
  }
}
