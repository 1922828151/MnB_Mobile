/*
 * func-name: sub_9BB78
 * func-address: 0x9bb78
 * export-type: decompile
 * callers: 0x91df0, 0x9d1b4
 * callees: none
 */

int __fastcall sub_9BB78(int result, float a2, float a3, float a4, float a5, float a6)
{
  float v6; // s14
  int v7; // r12
  int v10; // r3
  int v11; // r1
  int v12; // s4
  int v13; // r2

  v6 = a6 * a4;
  v7 = 0;
  do
  {
    ++v7;
    v10 = *(_DWORD *)(result + 924);
    v11 = *(_DWORD *)(result + 956) - 1;
    *(float *)(result + 756) = a2;
    v12 = (int)((float)(a2 * a6) + 0.5);
    *(_DWORD *)(result + 788) = v12;
    *(_DWORD *)(result + 988) = (v11 + v12) & v10;
    v13 = (int)(v6 + 0.5);
    *(_DWORD *)(result + 852) = v13;
    a2 = a2 * a3;
    *(_DWORD *)(result + 1052) = (v11 + v13) & v10;
    result += 4;
    v6 = v6 * a5;
  }
  while ( v7 != 8 );
  return result;
}
