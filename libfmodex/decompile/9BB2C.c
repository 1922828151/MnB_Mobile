/*
 * func-name: sub_9BB2C
 * func-address: 0x9bb2c
 * export-type: decompile
 * callers: 0x9d1b4
 * callees: none
 */

int __fastcall sub_9BB2C(int a1, float a2, float a3, float a4)
{
  int result; // r0
  int v5; // r12
  int v7; // s14

  result = a1 + 1296;
  v5 = 0;
  do
  {
    ++v5;
    *(float *)(result + 4) = a2;
    result += 4;
    v7 = (int)(float)(a2 * a4);
    a2 = a2 * a3;
    *(_DWORD *)(result + 28) = v7;
    *(_DWORD *)(result + 68) = v7 - 1;
  }
  while ( v5 != 7 );
  return result;
}
