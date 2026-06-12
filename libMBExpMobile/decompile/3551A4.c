/*
 * func-name: sub_3551A4
 * func-address: 0x3551a4
 * export-type: decompile
 * callers: 0x39cbd0, 0x39cdd4
 * callees: 0x51424, 0x51d24, 0x354ed4
 */

int __fastcall sub_3551A4(int a1, int a2, char a3)
{
  char *v5; // r0
  FILE *v7; // r0

  v5 = sub_354ED4(a3);
  if ( !v5 )
    return 0;
  if ( *(_DWORD *)a1 )
    return 0;
  v7 = fdopen(a2, v5);
  *(_DWORD *)a1 = v7;
  if ( !v7 )
    return 0;
  *(_BYTE *)(a1 + 4) = 1;
  if ( !a2 )
    setvbuf(v7, 0, 2, 0);
  return a1;
}
