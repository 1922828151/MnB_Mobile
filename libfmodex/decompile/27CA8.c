/*
 * func-name: sub_27CA8
 * func-address: 0x27ca8
 * export-type: decompile
 * callers: 0x41164
 * callees: 0x27c2c, 0xadbbc
 */

int __fastcall sub_27CA8(int a1)
{
  int result; // r0

  result = sub_27C2C(a1 + 16);
  if ( !result )
  {
    result = *(_DWORD *)(a1 + 340);
    if ( result )
    {
      result = sub_ADBBC(result, 0);
      if ( !result )
        *(_DWORD *)(a1 + 340) = 0;
    }
  }
  return result;
}
