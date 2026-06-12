/*
 * func-name: sub_AEB40
 * func-address: 0xaeb40
 * export-type: decompile
 * callers: 0xaed74, 0xaf880
 * callees: 0x12470
 */

int __fastcall sub_AEB40(int a1)
{
  int result; // r0
  unsigned int v3; // r1
  unsigned int v4; // r0
  int v5; // r1

  if ( (***(int (__fastcall ****)(_DWORD, int, _DWORD))(a1 + 676))(
         *(_DWORD *)(a1 + 676),
         *(_DWORD *)(a1 + 696) + *(_DWORD *)(a1 + 680),
         *(_DWORD *)(a1 + 688)) )
  {
    return 33;
  }
  v3 = *(_DWORD *)(a1 + 692);
  v4 = *(_DWORD *)(a1 + 688) + *(_DWORD *)(a1 + 680);
  *(_DWORD *)(a1 + 680) = v4;
  v5 = v4 % v3;
  result = 0;
  *(_DWORD *)(a1 + 680) = v5;
  return result;
}
