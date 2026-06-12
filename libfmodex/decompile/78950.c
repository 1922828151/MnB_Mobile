/*
 * func-name: sub_78950
 * func-address: 0x78950
 * export-type: decompile
 * callers: 0x791d4
 * callees: none
 */

int __fastcall sub_78950(int a1, int a2)
{
  int v2; // r2
  int result; // r0
  _BYTE *v4; // r3
  int v5; // r2

  v2 = a1;
  if ( a1 )
    v2 = a1 - 28;
  result = 0;
  *(_DWORD *)(*(_DWORD *)(v2 + 384) + 48) = a2;
  v4 = *(_BYTE **)(v2 + 384);
  v5 = ((unsigned __int8)v4[52]++
      | ((unsigned __int8)v4[53] << 8)
      | ((unsigned __int8)v4[54] << 16)
      | ((unsigned __int8)v4[55] << 24))
     + 1;
  v4[53] = BYTE1(v5);
  v4[55] = HIBYTE(v5);
  v4[54] = BYTE2(v5);
  return result;
}
