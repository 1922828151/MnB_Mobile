/*
 * func-name: sub_5ABCC
 * func-address: 0x5abcc
 * export-type: decompile
 * callers: 0x5ace8
 * callees: none
 */

int __fastcall sub_5ABCC(int a1, unsigned int a2, float a3)
{
  int v3; // r3
  int result; // r0
  int v6; // r2
  int v7; // r12
  int v8; // r4

  v3 = a1;
  if ( a2 > 0xF || a3 < 0.0 || a3 > 1.0 )
    return 37;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 412);
    a1 += 768;
    if ( v8 )
    {
      if ( a2 == v7++ )
        break;
    }
    if ( ++v6 == 16 )
      return 0;
  }
  result = 0;
  *(float *)(v3 + 768 * v6 + 1136) = a3;
  return result;
}
