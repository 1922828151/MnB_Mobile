/*
 * func-name: sub_794B8
 * func-address: 0x794b8
 * export-type: decompile
 * callers: 0x40b4c
 * callees: 0xa87e0
 */

int __fastcall sub_794B8(_DWORD *a1)
{
  int v1; // r3
  int v3; // r12
  int i; // r5
  int *v5; // r2
  _DWORD *v6; // r12
  int v7; // r3
  int v8; // r1

  v1 = a1[3];
  if ( v1 )
  {
    v3 = a1[2];
    if ( v3 > 0 )
    {
      for ( i = 0; i < v3; ++i )
      {
        v5 = *(int **)(v1 + 4 * i);
        if ( v5 )
        {
          v6 = (_DWORD *)v5[309];
          v7 = *v5;
          v6[16] = 0;
          v6[68] = 0;
          v6[57] = 0;
          (*(void (__fastcall **)(int *))(v7 + 32))(v5);
          v3 = a1[2];
          v1 = a1[3];
        }
      }
    }
    sub_A87E0(_data_start[1], v1, "../src/fmod_dsp_codecpool.cpp", 417);
    a1[2] = 0;
    a1[3] = 0;
  }
  v8 = a1[68];
  if ( v8 )
  {
    sub_A87E0(_data_start[1], v8, "../src/fmod_dsp_codecpool.cpp", 424);
    a1[68] = 0;
  }
  return 0;
}
