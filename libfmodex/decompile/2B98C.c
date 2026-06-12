/*
 * func-name: sub_2B98C
 * func-address: 0x2b98c
 * export-type: decompile
 * callers: 0x53e90, 0x5ea88, 0x6d600, 0x74348
 * callees: none
 */

int __fastcall sub_2B98C(_DWORD *a1, _DWORD *a2, int a3)
{
  int result; // r0
  int v4; // r3
  int v5; // r2
  int v6; // r3
  int v7; // r3

  if ( a1 )
    a1 -= 7;
  switch ( a3 )
  {
    case 256:
      v6 = a1[357];
      result = 0;
      *a2 = v6;
      break;
    case 1024:
      v7 = a1[358];
      result = 0;
      *a2 = v7;
      break;
    case 512:
      v4 = a1[134];
      v5 = *((unsigned __int8 *)a1 + a1[551] + 548);
      result = 0;
      *a2 = *(_DWORD *)(v4 + 8 * v5);
      break;
    default:
      return 0;
  }
  return result;
}
