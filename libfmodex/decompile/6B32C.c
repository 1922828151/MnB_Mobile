/*
 * func-name: sub_6B32C
 * func-address: 0x6b32c
 * export-type: decompile
 * callers: 0x6b3ac, 0x6b43c, 0x6b4e0, 0x6b65c, 0x6bbf8, 0x6c800
 * callees: 0xa483c, 0xa596c
 */

int __fastcall sub_6B32C(int a1, _DWORD *a2)
{
  int i; // r4
  int result; // r0
  bool v6; // zf
  _BYTE v7[5]; // [sp+7h] [bp+0h] BYREF

  for ( i = 0; ; ++i )
  {
    result = sub_A596C(*(_DWORD *)(a1 + 272), v7);
    if ( result )
      break;
    v6 = v7[0] == 32;
    if ( v7[0] != 32 )
      v6 = v7[0] == 9;
    if ( !v6 && v7[0] != 10 && v7[0] != 13 )
    {
      result = sub_A483C(*(_DWORD *)(a1 + 272), -1, 1);
      if ( !result )
      {
        if ( a2 )
          *a2 = i;
      }
      return result;
    }
  }
  return result;
}
