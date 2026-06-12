/*
 * func-name: _ZN13Face_instance19produce_deform_keysEi
 * func-address: 0x2688b0
 * export-type: decompile
 * callers: 0x267758
 * callees: none
 */

int __fastcall Face_instance::produce_deform_keys(int this, int a2)
{
  int v2; // lr
  _DWORD *v3; // r12
  int v4; // r3
  unsigned int v5; // r2
  int v6; // r5
  _DWORD *v7; // r4
  int v8; // r4
  int v9; // r8
  int v10; // r9
  int v11; // r6
  int v12; // r2
  float v13; // s0
  int v14; // r5
  unsigned int v15; // r4
  int v16; // r10
  int i; // r6
  float *v18; // r3
  int v19; // r5
  float v20; // s4
  float v21; // s0
  float v22; // s2
  float *v23; // r3

  v2 = *(_DWORD *)(this + 320);
  v3 = **(_DWORD ***)(*(_DWORD *)(this + 312) + 52);
  v4 = v3[92];
  if ( v4 == v3[91] )
  {
    v8 = v3[92];
  }
  else
  {
    v5 = 0;
    v6 = 4;
    do
    {
      ++v5;
      v7 = (_DWORD *)(*(_DWORD *)(v2 + 308 * a2 + 304) + v6);
      *(v7 - 1) = 0;
      *v7 = 0;
      v6 += 12;
      v7[1] = 0;
      v4 = v3[91];
      v8 = v3[92];
      v2 = *(_DWORD *)(this + 320);
    }
    while ( v5 < -1431655765 * ((v8 - v4) >> 3) );
  }
  v9 = v3[110];
  if ( v9 >= 1 )
  {
    v10 = v3[109];
    v11 = 0;
    v12 = v9 - 1;
    v13 = (float)*(int *)(v2 + 308 * a2 + 288);
    if ( v9 - 2 >= 1 )
    {
      do
      {
        v14 = v12 + v11;
        if ( v13 < (float)*(int *)(v10 + 4 * ((v12 + v11) >> 1)) )
          v12 = v14 >> 1;
        else
          v11 = v14 >> 1;
      }
      while ( v11 < v12 - 1 );
    }
    if ( (float)((float)(v13 - (float)*(int *)(v10 + 4 * v11))
               / (float)(*(_DWORD *)(v10 + 4 * v12) - *(_DWORD *)(v10 + 4 * v11))) < 0.5 )
      v12 = v11;
    if ( v12 < v9 && v12 >= 0 && v8 != v4 )
    {
      v15 = 0;
      v16 = 4;
      for ( i = 4; ; i += 12 )
      {
        v18 = (float *)(v4 + v16);
        ++v15;
        v19 = *(_DWORD *)(v3[108] + 24 * v12);
        v20 = *(float *)(v19 + i - 4) - *(v18 - 1);
        v21 = *(float *)(v19 + i) - *v18;
        v22 = *(float *)(v19 + i + 4) - v18[1];
        v23 = (float *)(*(_DWORD *)(v2 + 308 * a2 + 304) + i);
        *(v23 - 1) = v20;
        *v23 = v21;
        v23[1] = v22;
        v4 = v3[91];
        if ( v15 >= -1431655765 * ((v3[92] - v4) >> 3) )
          break;
        v16 += 24;
        v2 = *(_DWORD *)(this + 320);
      }
    }
  }
  return this;
}
