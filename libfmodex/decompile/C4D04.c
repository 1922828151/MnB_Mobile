/*
 * func-name: sub_C4D04
 * func-address: 0xc4d04
 * export-type: decompile
 * callers: 0xc4e08, 0xc4eec, 0xc4fb4
 * callees: 0xc4a14, 0xc4ba0
 */

int __fastcall sub_C4D04(int a1, int *a2, int a3, int a4)
{
  int v7; // r7
  unsigned int v9; // r2
  int v10; // r3
  unsigned int *v11; // r0
  int v12; // r3
  int v13; // r8
  int v14; // r1
  char v15; // r4
  int v16; // r3
  int v17; // r2
  _BYTE v18[28]; // [sp+0h] [bp-1Ch] BYREF

  v7 = sub_C4BA0(a1, a2, a3, a4);
  if ( sub_C4A14((int)a2) )
    return -1;
  v9 = 4 * *(unsigned __int8 *)(a1 + 32) + 14;
  if ( v7 == -1 )
    return -1;
  v10 = *(_DWORD *)(a1 + 20);
  if ( *(_BYTE *)(a1 + 37) == 1 )
    v9 = *(unsigned __int8 *)(v10 + v7);
  else
    v7 *= 2;
  if ( *(_BYTE *)(a1 + 37) != 1 )
    v9 = *(unsigned __int16 *)(v10 + v7);
  if ( *(_BYTE *)(a1 + 32) )
  {
    v11 = (unsigned int *)v18;
    v12 = 0;
    v13 = ~(-1 << *(_BYTE *)(a1 + 35));
    do
    {
      v14 = *(unsigned __int8 *)(a1 + 32);
      ++v12;
      v15 = *(_BYTE *)(a1 + 35);
      *v11++ = v9 & v13;
      v9 >>= v15;
    }
    while ( v14 > v12 );
    if ( v14 )
    {
      v16 = 0;
      v17 = 0;
      do
      {
        ++v17;
        *(float *)(a3 + v16) = *(float *)a1 + (float)(fabsf((float)*(int *)&v18[v16]) * *(float *)(a1 + 4));
        v16 += 4;
      }
      while ( *(unsigned __int8 *)(a1 + 32) > v17 );
    }
  }
  return 0;
}
