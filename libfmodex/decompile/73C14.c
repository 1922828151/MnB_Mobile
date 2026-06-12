/*
 * func-name: sub_73C14
 * func-address: 0x73c14
 * export-type: decompile
 * callers: 0x73de4
 * callees: none
 */

int __fastcall sub_73C14(int *a1, int a2)
{
  int v2; // r2
  int v3; // r3
  int v4; // r1
  int result; // r0
  char v6; // r1
  int v7; // r1
  char v8; // r2
  char v9; // r2
  int v10; // r2

  v2 = a2 - 16;
  v3 = *a1;
  if ( (unsigned __int8)(a2 - 16) <= 0x40u )
  {
    v6 = *(_BYTE *)(v3 + 524);
    result = 0;
    *(_DWORD *)(v3 + 532) = v2;
    *(_BYTE *)(v3 + 524) = v6 | 2;
  }
  else
  {
    switch ( a2 >> 4 )
    {
      case 6:
      case 8:
        v7 = *(_DWORD *)(v3 + 532) - (a2 & 0xF);
        *(_DWORD *)(v3 + 532) = v7;
        if ( v7 < 0 )
          *(_DWORD *)(v3 + 532) = 0;
        goto LABEL_5;
      case 7:
      case 9:
        v4 = (a2 & 0xF) + *(_DWORD *)(v3 + 532);
        *(_DWORD *)(v3 + 532) = v4;
        if ( v4 > 64 )
          *(_DWORD *)(v3 + 532) = 64;
LABEL_5:
        *(_BYTE *)(v3 + 524) |= 2u;
        break;
      case 10:
        *((_BYTE *)a1 + 719) = a2 & 0xF;
        break;
      case 11:
        *((_BYTE *)a1 + 720) = a2 & 0xF;
        break;
      case 12:
        *(_BYTE *)(v3 + 524) |= 4u;
        *(_DWORD *)(v3 + 536) = (unsigned __int8)(16 * a2);
        break;
      case 13:
        v9 = *(_BYTE *)(v3 + 524);
        *(_DWORD *)(v3 + 536) -= a2 & 0xF;
        *(_BYTE *)(v3 + 524) = v9 | 4;
        break;
      case 14:
        v8 = *(_BYTE *)(v3 + 524);
        *(_DWORD *)(v3 + 536) += a2 & 0xF;
        *(_BYTE *)(v3 + 524) = v8 | 4;
        break;
      case 15:
        v10 = a1[167];
        if ( (a2 & 0xF) != 0 )
          *((_BYTE *)a1 + 716) = 16 * a2;
        a1[178] = v10;
        *(_BYTE *)(v3 + 524) &= ~8u;
        break;
      default:
        return 0;
    }
    return 0;
  }
  return result;
}
