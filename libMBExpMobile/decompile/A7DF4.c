/*
 * func-name: _ZN11Control_rec13set_look_dirfEf
 * func-address: 0xa7df4
 * export-type: decompile
 * callers: 0x905f4, 0x90c24, 0xa8070, 0x2caed8
 * callees: 0x50ec0, 0x5113c, 0x516b8, 0x51de4
 */

float __fastcall Control_rec::set_look_dirf(Control_rec *this, float a2)
{
  float v2; // s18
  float v4; // s2
  float v5; // s4
  float v6; // s0
  float v7; // r6
  float v8; // r0
  float v9; // s0
  float v10; // s2
  float v11; // s8
  int v12; // s4
  float v13; // s2
  float v14; // s0
  float v15; // s6
  float v16; // r5
  float result; // r0
  float v18; // s0

  v2 = -314.16;
  if ( a2 >= -314.16 )
  {
    v2 = a2;
    if ( a2 > 314.16 )
      v2 = 314.16;
  }
  v4 = (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *((float *)this + 6)))
     + (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *((float *)this + 6)));
  v5 = fabsf(*(float *)this - v2);
  if ( v4 < 0.0 )
    v4 = 0.0;
  v6 = (float)(flt_3D93DC * v5) + (float)(*((float *)this + 5) * v4);
  if ( v6 > 1.0 )
    v6 = 1.0;
  *((float *)this + 5) = v6;
  *((float *)this + 6) = (float)qword_7B18C0 / 100000.0;
  *(float *)this = v2;
  if ( v2 < -3.1416 )
  {
    do
      v2 = v2 + 6.2832;
    while ( v2 < -3.1416 );
    *(float *)this = v2;
  }
  if ( v2 > 3.1416 )
  {
    do
      v2 = v2 + -6.2832;
    while ( v2 > 3.1416 );
    *(float *)this = v2;
  }
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 1065353216;
  v7 = sinf(v2);
  v8 = cosf(v2);
  v9 = *((float *)this + 1);
  v10 = *((float *)this + 2);
  v11 = v7 * v10;
  v12 = -1082147209;
  v13 = (float)(v7 * v9) + (float)(v8 * v10);
  v14 = (float)(v8 * v9) - v11;
  *((float *)this + 1) = v14;
  *((float *)this + 2) = v13;
  v15 = *((float *)this + 3);
  if ( v15 >= -0.999 )
  {
    if ( v15 >= 0.999 )
      v15 = 0.999;
    v12 = LODWORD(v15);
  }
  *((_DWORD *)this + 3) = v12;
  v16 = sqrtf((float)(v14 * v14) + (float)(v13 * v13));
  result = sqrtf(1.0 - (float)(*((float *)this + 3) * *((float *)this + 3)));
  v18 = result;
  if ( v16 < (float)(result + -0.0000001) || v16 > (float)(result + 0.0000001) )
  {
    if ( v16 <= 0.000000001 )
    {
      result = 0.0;
      *((_DWORD *)this + 1) = 0;
    }
    else
    {
      *((float *)this + 1) = (float)(result / v16) * *((float *)this + 1);
      v18 = (float)(result / v16) * *((float *)this + 2);
    }
    *((float *)this + 2) = v18;
  }
  return result;
}
