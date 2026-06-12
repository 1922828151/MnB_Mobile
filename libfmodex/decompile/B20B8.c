/*
 * func-name: sub_B20B8
 * func-address: 0xb20b8
 * export-type: decompile
 * callers: 0xb7ba0
 * callees: 0xb1b1c
 */

int __fastcall sub_B20B8(int a1, int *a2, _DWORD *a3, unsigned int a4)
{
  int result; // r0
  _QWORD v8[4]; // [sp+0h] [bp-20h] BYREF

  if ( a4 <= 0x20 )
  {
    if ( sub_B1B1C(a1, a2, v8, a4) )
    {
      a3[1] = 0;
      result = 1;
      *a3 = v8[0];
      return result;
    }
    return 0;
  }
  if ( !sub_B1B1C(a1, a2, (_DWORD *)v8 + 1, a4 - 32) || !sub_B1B1C(a1, a2, v8, 0x20u) )
    return 0;
  result = 1;
  *(_QWORD *)a3 = v8[0];
  return result;
}
