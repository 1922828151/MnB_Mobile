/*
 * func-name: sub_6B230
 * func-address: 0x6b230
 * export-type: decompile
 * callers: 0x6bf1c, 0x6c218, 0x6c434
 * callees: none
 */

int __fastcall sub_6B230(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // r0
  int v5; // r12
  int v6; // r1
  int v7; // r12
  int v8; // r4
  int result; // r0

  v4 = 0;
  v5 = 0;
  do
  {
    if ( v4 <= 511 )
      v5 = *(unsigned __int8 *)(a2 + v4++);
  }
  while ( v5 != 34 );
  v6 = a2 + v4;
  v7 = 0;
  do
  {
    v8 = *(unsigned __int8 *)(v6 + v7);
    if ( v8 == 34 )
      break;
    *(_BYTE *)(a3 + v7++) = v8;
  }
  while ( v4 + v7 <= 510 );
  result = 0;
  *(_BYTE *)(a3 + v7) = 0;
  *a4 = v7;
  return result;
}
