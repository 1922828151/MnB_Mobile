/*
 * func-name: sub_989A4
 * func-address: 0x989a4
 * export-type: decompile
 * callers: 0x8d530, 0x92da0, 0x95118
 * callees: 0x11c9c
 */

int __fastcall sub_989A4(int a1, _DWORD *a2)
{
  int v3; // r2
  int v4; // r0
  int result; // r0
  int v6; // r3

  if ( !a2 )
    return 37;
  v3 = a2[9];
  if ( v3 < 0 )
    return 37;
  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1380);
  switch ( a2[29] )
  {
    case 0:
      if ( v3 <= v4 )
        goto LABEL_7;
      result = 77;
      break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      if ( !v3 )
        return 37;
      goto LABEL_7;
    case 9:
    case 0xA:
    case 0xC:
      goto LABEL_7;
    case 0xB:
      if ( v3 )
        return 37;
LABEL_7:
      memcpy((void *)(a1 + 108), a2, 0x8Cu);
      v6 = *(_DWORD *)(a1 + 276);
      result = 0;
      *(_WORD *)(a1 + 104) = 0;
      *(_DWORD *)(a1 + 272) = 0;
      *(_DWORD *)(a1 + 276) = v6 & 0xFFFFFFDD;
      *(_WORD *)(a1 + 36) = -1;
      break;
    default:
      return 37;
  }
  return result;
}
