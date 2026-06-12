/*
 * func-name: sub_61D40
 * func-address: 0x61d40
 * export-type: decompile
 * callers: 0x61f28
 * callees: 0x12f68
 */

int __fastcall sub_61D40(int a1)
{
  double v1; // d7
  int v3; // r7
  int *v4; // r8
  float *v5; // r5
  float *v6; // t1
  int i; // r4
  float v8; // s14
  int v9; // r11
  int v10; // r2
  float *v11; // r3
  unsigned int v12; // r0
  int v13; // r12
  int v14; // r1
  float v15; // s15
  float v16; // s15
  bool v17; // zf

  v1 = 0.998795456;
  v3 = 0;
  v4 = &dword_F457C[256];
  while ( 1 )
  {
    v6 = (float *)v4[1];
    ++v4;
    v5 = v6;
    for ( i = 0;
          ;
          v1 = cos((float)((float)(3.1416 / (float)(64 >> v3))
                         + (float)((float)((float)i + (float)i) * (float)(3.1416 / (float)(64 >> v3))))) )
    {
      v8 = v1;
      ++i;
      *v5++ = 0.5 / v8;
      if ( 16 >> v3 <= i )
        break;
    }
    if ( ++v3 == 5 )
      break;
    v1 = cos((float)(3.1416 / (float)(64 >> v3)));
  }
  v9 = -a1;
  v10 = 0;
  v11 = (float *)((unsigned int)&unk_1077FF & 0xFFFFFFF0);
  v12 = ((unsigned int)&unk_1077FF & 0xFFFFFFF0) + 2112;
  dword_1080B0 = (unsigned int)&unk_1077FF & 0xFFFFFFF0;
  do
  {
    v13 = v10 & 0x1F;
    v14 = v10 & 0x3F;
    if ( v12 > (unsigned int)v11 )
    {
      v15 = (float)((float)dword_F457C[v10] * 0.000015259) * (float)v9;
      v11[16] = v15;
      *v11 = v15;
    }
    ++v10;
    if ( v13 == 31 )
      v11 -= 1023;
    if ( v14 == 63 )
      v9 = -v9;
    v11 += 32;
  }
  while ( v10 != 256 );
  do
  {
    if ( v12 > (unsigned int)v11 )
    {
      v16 = (float)((float)dword_F457C[v10] * 0.000015259) * (float)v9;
      v11[16] = v16;
      *v11 = v16;
    }
    if ( (-(char)v10 & 0x1F) == 0x1F )
      v11 -= 1023;
    if ( (-(char)v10 & 0x3F) == 0x3F )
      v9 = -v9;
    v17 = v10 == 1;
    v11 += 32;
    --v10;
  }
  while ( !v17 );
  return 0;
}
