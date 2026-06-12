/*
 * func-name: sub_9BA6C
 * func-address: 0x9ba6c
 * export-type: decompile
 * callers: 0x916d0, 0x9d1b4
 * callees: none
 */

int __fastcall sub_9BA6C(int result, float a2, float a3, float a4, float a5)
{
  float v6; // s14
  int v7; // r12
  int v8; // r1
  int v11; // r3
  int v12; // s14

  v6 = a5 * a2;
  v7 = 2;
  v8 = result + 1096;
  *(float *)(result + 1096) = a2;
  v11 = (int)v6;
  if ( !(int)v6 )
    v11 = 1;
  *(_DWORD *)(result + 1132) = v11;
  do
  {
    ++v7;
    *(float *)(v8 + 4) = a3 + a2;
    v8 += 4;
    v12 = (int)(float)((float)(a3 + a2) * a5);
    a3 = a3 * a4;
    *(_DWORD *)(v8 + 36) = v12;
  }
  while ( v7 != 9 );
  return result;
}
