/*
 * func-name: sub_2C298
 * func-address: 0x2c298
 * export-type: decompile
 * callers: 0x28a0c, 0x29600
 * callees: none
 */

int __fastcall sub_2C298(int result, _DWORD *a2)
{
  int v2; // r2

  v2 = a2[6];
  if ( (v2 & 0x400) == 0 )
  {
    a2[6] = v2 | 0x400;
    return sub_2C26C(result, a2);
  }
  return result;
}
