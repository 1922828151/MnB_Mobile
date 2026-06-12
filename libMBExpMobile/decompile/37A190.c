/*
 * func-name: sub_37A190
 * func-address: 0x37a190
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_37A190(_DWORD *result, int a2)
{
  int v2; // r1

  switch ( a2 )
  {
    case 8:
      v2 = 64;
      break;
    case 10:
      v2 = 2;
      break;
    case 16:
      v2 = 8;
      break;
    default:
      v2 = 0;
      break;
  }
  *(_DWORD *)((char *)result + *(_DWORD *)(*result - 12) + 12) = v2
                                                               | *(_DWORD *)((char *)result
                                                                           + *(_DWORD *)(*result - 12)
                                                                           + 12)
                                                               & 0xFFFFFFB5;
  return result;
}
