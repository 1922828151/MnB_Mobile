/*
 * func-name: _ZN7rglQuad8box_max_Ev
 * func-address: 0x1064a0
 * export-type: decompile
 * callers: none
 * callees: 0x51cd0
 */

int __fastcall rglQuad::box_max_(rglQuad *this, int a2)
{
  int result; // r0
  __int64 v5; // d17
  float v6; // s0
  float *v7; // r1
  float v8; // s2
  int v9; // r2
  float v10; // s10
  float v11; // s8
  float v12; // s6
  float v13; // s4
  bool v14; // cc

  result = *(_DWORD *)(a2 + 276);
  if ( result <= 0 )
  {
    _assert2();
    result = *(_DWORD *)(a2 + 276);
  }
  v5 = *(_QWORD *)(a2 + 76);
  *(_QWORD *)this = *(_QWORD *)(a2 + 68);
  *((_QWORD *)this + 1) = v5;
  if ( result >= 2 )
  {
    v6 = *(float *)this;
    v7 = (float *)(a2 + 92);
    v8 = *((float *)this + 1);
    v9 = 1;
    v10 = *((float *)this + 2);
    do
    {
      v11 = *v7;
      ++v9;
      v12 = *(v7 - 1);
      v13 = *(v7 - 2);
      v14 = v10 <= *v7;
      v7 += 4;
      if ( !v14 )
        v11 = v10;
      v10 = v11;
      if ( v8 > v12 )
        v12 = v8;
      v8 = v12;
      if ( v6 > v13 )
        v13 = v6;
      v6 = v13;
    }
    while ( v9 < result );
    *(float *)this = v13;
    *((float *)this + 1) = v12;
    *((float *)this + 2) = v11;
  }
  return result;
}
