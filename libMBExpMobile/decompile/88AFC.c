/*
 * func-name: _ZN7rglMat312ortogonalizeEv
 * func-address: 0x88afc
 * export-type: decompile
 * callers: 0x6f118, 0x88630, 0x94e94, 0x97dec, 0x9eaac, 0x9f46c, 0xa4910, 0xd0910, 0xd15e4, 0xd2aec, 0xd3f24, 0xd46c8, 0xd4dd0, 0xd56cc, 0xdfb40, 0xeafb4, 0xfa740, 0xff188, 0x121890, 0x1223b8, 0x1555e0, 0x1ab914, 0x1d5bd4, 0x20363c, 0x206da0, 0x2b39f8, 0x2d69a0, 0x2e38d8
 * callees: 0x516b8
 */

float __fastcall rglMat3::ortogonalize(rglMat3 *this)
{
  float v2; // r0
  float v3; // s2
  float v4; // s0
  float v5; // s4
  float v6; // s6
  float v7; // s10
  float v8; // s8
  float v9; // s6
  float v10; // s8
  float v11; // s12
  float v12; // s0
  float v13; // s2
  float result; // r0
  float v15; // s2
  float v16; // s0
  float v17; // s4
  float v18; // s6
  float v19; // s8
  float v20; // s10

  v2 = sqrtf(
         (float)((float)(*((float *)this + 4) * *((float *)this + 4))
               + (float)(*((float *)this + 5) * *((float *)this + 5)))
       + (float)(*((float *)this + 6) * *((float *)this + 6)));
  v3 = 1.0;
  if ( v2 <= 0.0 )
  {
    v4 = 0.0;
    *((_DWORD *)this + 4) = 0;
    v5 = 0.0;
    *((_DWORD *)this + 5) = 1065353216;
  }
  else
  {
    v4 = (float)(1.0 / v2) * *((float *)this + 4);
    *((float *)this + 4) = v4;
    v3 = (float)(1.0 / v2) * *((float *)this + 5);
    *((float *)this + 5) = v3;
    v5 = (float)(1.0 / v2) * *((float *)this + 6);
  }
  *((float *)this + 6) = v5;
  v6 = *((float *)this + 9);
  v7 = *((float *)this + 10);
  v8 = v5 * v6;
  v9 = v4 * v6;
  v10 = (float)(v3 * v7) - v8;
  *(float *)this = v10;
  v11 = *((float *)this + 8);
  v12 = (float)(v5 * v11) - (float)(v4 * v7);
  v13 = v9 - (float)(v3 * v11);
  *((float *)this + 1) = v12;
  *((float *)this + 2) = v13;
  result = sqrtf((float)(v13 * v13) + (float)((float)(v10 * v10) + (float)(v12 * v12)));
  v15 = 1.0;
  if ( result <= 0.0 )
  {
    v16 = 0.0;
    result = 0.0;
    v17 = 0.0;
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 1065353216;
  }
  else
  {
    v16 = (float)(1.0 / result) * *(float *)this;
    *(float *)this = v16;
    v15 = (float)(1.0 / result) * *((float *)this + 1);
    *((float *)this + 1) = v15;
    v17 = (float)(1.0 / result) * *((float *)this + 2);
  }
  *((float *)this + 2) = v17;
  v18 = *((float *)this + 5);
  v19 = *((float *)this + 6);
  *((float *)this + 8) = (float)(v15 * v19) - (float)(v17 * v18);
  v20 = *((float *)this + 4);
  *((float *)this + 9) = (float)(v17 * v20) - (float)(v16 * v19);
  *((float *)this + 10) = (float)(v16 * v18) - (float)(v15 * v20);
  return result;
}
