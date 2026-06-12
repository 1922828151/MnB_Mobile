/*
 * func-name: sub_39B528
 * func-address: 0x39b528
 * export-type: decompile
 * callers: none
 * callees: 0x51988, 0x51e38
 */

int __fastcall sub_39B528(int a1, int a2, int off, int a4, int whence)
{
  int v6; // r3

  v6 = whence;
  *(_QWORD *)a1 = -1;
  *(_DWORD *)(a1 + 8) = 0;
  if ( whence )
  {
    if ( whence == 1 )
      v6 = 1;
    else
      v6 = 2;
  }
  if ( !fseek(*(FILE **)(a2 + 32), off, v6) )
    *(_QWORD *)a1 = ftell(*(FILE **)(a2 + 32));
  return a1;
}
