/*
 * func-name: sub_802B0
 * func-address: 0x802b0
 * export-type: decompile
 * callers: 0x1b040, 0x1b130, 0x20f2c, 0x2106c, 0x44844, 0x478b8
 * callees: none
 */

int __fastcall sub_802B0(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int result; // r0

  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 284);
  if ( a3 )
    a2 = *(_DWORD **)(a1 + 288);
  result = 0;
  if ( a3 )
    *a3 = a2;
  if ( a4 )
    *a4 = 0x4000;
  return result;
}
