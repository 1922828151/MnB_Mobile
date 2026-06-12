/*
 * func-name: sub_1B3F0
 * func-address: 0x1b3f0
 * export-type: decompile
 * callers: none
 * callees: 0x18bc8
 */

int __fastcall sub_1B3F0(int a1, int a2)
{
  int result; // r0
  int v4; // r2
  _BYTE *v5; // r3
  _BYTE *v6; // r3
  int v7; // r2

  result = sub_18BC8(a1, a2);
  if ( !result )
  {
    v4 = *(_DWORD *)(a1 + 776);
    if ( v4 )
    {
      v5 = *(_BYTE **)(v4 + 384);
      v5[40] = *(_BYTE *)(a1 + 56);
      v5[41] = *(_BYTE *)(a1 + 57);
      v5[42] = *(_BYTE *)(a1 + 58);
      v5[43] = *(_BYTE *)(a1 + 59);
      v6 = *(_BYTE **)(v4 + 384);
      v7 = ((unsigned __int8)v6[44]++
          | ((unsigned __int8)v6[45] << 8)
          | ((unsigned __int8)v6[46] << 16)
          | ((unsigned __int8)v6[47] << 24))
         + 1;
      v6[45] = BYTE1(v7);
      v6[47] = HIBYTE(v7);
      v6[46] = BYTE2(v7);
    }
  }
  return result;
}
