/*
 * func-name: sub_51588
 * func-address: 0x51588
 * export-type: decompile
 * callers: 0x5162c, 0x51638, 0x51ff0, 0xc5424, 0xc7b54
 * callees: none
 */

int __fastcall sub_51588(int a1, int a2)
{
  int result; // r0
  int v3; // r6
  int v4; // r1
  int v5; // r0
  int v6; // r1

  if ( !dword_105CD4 || dword_105D5C <= 0 )
    return 0;
  v3 = -a1;
  v4 = a1 - 1 + a2;
  v5 = ((dword_105CD4 - 1 + a1) & -a1) - dword_105CD4;
  v6 = v5 + (v4 & v3);
  result = v5 + dword_105CD4;
  dword_105D5C -= v6;
  dword_105CD4 += v6;
  return result;
}
