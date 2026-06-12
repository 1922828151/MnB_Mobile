/*
 * func-name: _ZN16rglManifold_body8box_max_Ev
 * func-address: 0x1d6738
 * export-type: decompile
 * callers: none
 * callees: none
 */

float *__fastcall rglManifold_body::box_max_(float *this, int a2)
{
  int v2; // r2
  int v3; // r1
  float v4; // s0
  int v5; // r1
  float *v6; // r2
  unsigned int v7; // r3
  float v8; // s10
  unsigned int v9; // r1
  float v10; // s8
  float v11; // s6
  float v12; // s4
  float v13; // s2
  bool v14; // fzf
  bool v15; // fnf

  *this = -1000000.0;
  this[1] = -1000000.0;
  this[2] = -1000000.0;
  v2 = *(_DWORD *)(a2 + 68);
  v3 = *(_DWORD *)(a2 + 72);
  if ( v3 != v2 )
  {
    v4 = -1000000.0;
    v5 = v3 - v2;
    v6 = (float *)(v2 + 4);
    v7 = 0;
    v8 = -1000000.0;
    v9 = v5 >> 4;
    v10 = -1000000.0;
    do
    {
      v11 = v6[1];
      ++v7;
      v12 = *v6;
      v13 = *(v6 - 1);
      v14 = v8 == *v6;
      v15 = v8 < *v6;
      v6 += 4;
      if ( v4 > v11 )
        v11 = v4;
      v4 = v11;
      if ( !v15 && !v14 )
        v12 = v8;
      v8 = v12;
      if ( v10 > v13 )
        v13 = v10;
      v10 = v13;
    }
    while ( v7 < v9 );
    *this = v13;
    this[1] = v12;
    this[2] = v11;
  }
  return this;
}
