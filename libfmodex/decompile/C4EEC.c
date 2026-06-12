/*
 * func-name: sub_C4EEC
 * func-address: 0xc4eec
 * export-type: decompile
 * callers: 0xc92f8
 * callees: 0xc4d04
 */

int __fastcall sub_C4EEC(int a1, int a2, int *a3, int a4)
{
  int v8; // r3
  int v9; // r6
  int v10; // r0
  float *v11; // r2
  float v12; // s14
  _BYTE v14[28]; // [sp+0h] [bp-1Ch] BYREF

  if ( *(__int16 *)(a1 + 30) <= 0 )
    return 0;
  v8 = (4 * *(unsigned __int8 *)(a1 + 32) + 14) & 0x7F8;
  if ( a4 <= 0 )
    return 0;
  v9 = 0;
  while ( 1 )
  {
    v10 = sub_C4D04(a1, a3, (int)v14, v8);
    if ( v10 )
      break;
    v8 = *(unsigned __int8 *)(a1 + 32);
    if ( *(_BYTE *)(a1 + 32) )
    {
      v8 = a2 + 4 * v9;
      v11 = (float *)v14;
      do
      {
        v12 = *v11++;
        ++v10;
        ++v9;
        *(float *)v8 = v12 + *(float *)v8;
        v8 += 4;
      }
      while ( *(unsigned __int8 *)(a1 + 32) > v10 );
      if ( a4 <= v9 )
        return 0;
    }
    else if ( a4 <= v9 )
    {
      return 0;
    }
  }
  return -1;
}
