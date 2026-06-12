/*
 * func-name: sub_99BC8
 * func-address: 0x99bc8
 * export-type: decompile
 * callers: 0x7b6a8
 * callees: 0x11bd0, 0x1277c, 0xad9c8
 */

int __fastcall sub_99BC8(int result, int a2, unsigned int a3, int a4, float a5)
{
  unsigned int v5; // r5
  char v7; // r4
  int v8; // r4
  float *v9; // r3
  float *v10; // r2
  float v11; // s15
  float v12; // s15
  int v13; // [sp+8h] [bp-20h] BYREF
  _DWORD v14[7]; // [sp+Ch] [bp-1Ch] BYREF

  v5 = a3 >> 2;
  v7 = a3;
  v14[0] = result;
  v13 = a2;
  if ( a3 >> 2 )
  {
    if ( sub_AD9C8() )
      result = j_FMOD_DSP_Connection_MixStereoToStereo_Neon((int)v14, (int)&v13, v5, a4, a5);
    else
      result = j_FMOD_DSP_Connection_MixStereoToStereo_VFP((int)v14, (int)&v13, v5, a4, a5);
  }
  v8 = v7 & 3;
  if ( v8 )
  {
    v9 = (float *)v13;
    v10 = (float *)v14[0];
    do
    {
      v11 = v9[1];
      --v8;
      *v9 = *v9 + (float)(*(float *)&a4 * *v10);
      v12 = v11 + (float)(a5 * v10[1]);
      v10 += 2;
      v9[1] = v12;
      v9 += 2;
    }
    while ( v8 );
  }
  return result;
}
