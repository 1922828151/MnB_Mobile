/*
 * func-name: sub_1B324
 * func-address: 0x1b324
 * export-type: decompile
 * callers: none
 * callees: 0x18c90
 */

int __fastcall sub_1B324(int a1, int a2)
{
  int result; // r0
  int v4; // r3
  _BYTE *v5; // r3

  result = sub_18C90(a1, a2);
  if ( !result )
  {
    v4 = *(_DWORD *)(a1 + 776);
    if ( v4 )
    {
      v5 = *(_BYTE **)(v4 + 384);
      v5[24] = *(_BYTE *)(a1 + 36);
      v5[25] = *(_BYTE *)(a1 + 37);
      v5[26] = *(_BYTE *)(a1 + 38);
      v5[27] = *(_BYTE *)(a1 + 39);
    }
  }
  return result;
}
