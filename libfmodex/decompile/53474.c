/*
 * func-name: sub_53474
 * func-address: 0x53474
 * export-type: decompile
 * callers: 0x54520
 * callees: none
 */

int __fastcall sub_53474(int a1, int a2)
{
  int v2; // r4
  unsigned __int8 *v3; // r3
  int v4; // r0
  int v5; // r12
  int v6; // r2
  int v7; // r12
  int v8; // r2
  int v9; // r3
  int result; // r0
  int v11; // r12
  int v12; // r4
  int v13; // r12

  v3 = *(unsigned __int8 **)(a2 + 512);
  switch ( v3[46] )
  {
    case 0u:
      v4 = *(_DWORD *)(a2 + 644);
      v5 = v3[45];
      v6 = *(_DWORD *)(a2 + 648);
      goto LABEL_3;
    case 1u:
      v4 = *(_DWORD *)(a2 + 644);
      v6 = *(_DWORD *)(a2 + 648);
      v7 = (((128 - (v4 + 128) % 256) >> 1) * v6 * -v3[45]) >> 22;
      break;
    case 2u:
      v4 = *(_DWORD *)(a2 + 644);
      v6 = *(_DWORD *)(a2 + 648);
      if ( v4 > 127 )
      {
        v11 = v6 << 6;
        v2 = v3[45];
      }
      else
      {
        v11 = v3[45];
      }
      if ( v4 > 127 )
      {
        v13 = -v11;
        v12 = -v2;
      }
      else
      {
        v12 = v6 << 6;
        v13 = -v11;
      }
      v7 = (v12 * v13) >> 22;
      break;
    case 3u:
      v4 = *(_DWORD *)(a2 + 644);
      v5 = v3[45];
      v6 = *(_DWORD *)(a2 + 648);
LABEL_3:
      v7 = (v6 * -v5 * byte_F4244[v4]) >> 22;
      break;
    default:
      v7 = 0;
      v6 = *(_DWORD *)(a2 + 648);
      v4 = *(_DWORD *)(a2 + 644);
      break;
  }
  *(_DWORD *)(a2 + 544) -= v7;
  v8 = v6 + 16 * v3[47];
  *(_DWORD *)(a2 + 648) = v8;
  if ( v8 > 0x10000 )
    *(_DWORD *)(a2 + 648) = 0x10000;
  v9 = v3[44] + v4;
  *(_DWORD *)(a2 + 644) = v9;
  result = 0;
  if ( v9 > 255 )
    *(_DWORD *)(a2 + 644) = v9 - 256;
  *(_BYTE *)(a2 + 524) |= 1u;
  return result;
}
