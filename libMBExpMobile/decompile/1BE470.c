/*
 * func-name: _ZN14Face_generator19produce_numeric_keyEPy
 * func-address: 0x1be470
 * export-type: decompile
 * callers: 0x1be3f4, 0x2710cc, 0x312b34
 * callees: 0x513d0
 */

int __fastcall Face_generator::produce_numeric_key(Face_generator *this, unsigned __int64 *a2)
{
  int v4; // r0
  unsigned __int64 v5; // r2
  __int64 v6; // r0
  __int64 v7; // r0
  __int64 v8; // r0
  int result; // r0
  float *v10; // r7
  int v11; // r5
  float v12; // s20
  float v13; // r0
  int v14; // r2
  int v15; // r6
  int v16; // s2
  float v17; // s0
  unsigned __int64 *v18; // r1
  int v19; // r2
  int v20; // r0
  int v21; // r3
  int v22; // r4

  a2[2] = 0;
  a2[3] = 0;
  *a2 = 0;
  a2[1] = 0;
  v4 = *((_DWORD *)this + 1) + 1;
  *a2 = v4;
  v5 = v4 | (unsigned __int64)((__int64)(*(_DWORD *)this + 1) << 6);
  *a2 = v5;
  v6 = v5 | ((__int64)*((int *)this + 5) << 12);
  *a2 = v6;
  v7 = v6 | ((__int64)*((int *)this + 3) << 18);
  *a2 = v7;
  v8 = v7 | ((__int64)(int)(float)(*((float *)this + 74) * 63.0) << 24);
  *a2 = v8;
  *a2 = v8 | ((__int64)(int)(float)(*((float *)this + 73) * 63.0) << 30);
  result = *(_DWORD *)(*((_DWORD *)this + 6) + 736 * *((_DWORD *)this + 2) + 316);
  if ( result >= 1 )
  {
    v10 = (float *)((char *)this + 40);
    v11 = 0;
    do
    {
      v12 = *v10 * 7.0;
      v13 = floorf(v12);
      v14 = 1;
      v15 = v11;
      if ( v11 > 20 )
        v14 = 2;
      v17 = v12 - v13;
      v18 = &a2[v14];
      ++v10;
      v19 = *((_DWORD *)v18 + 1);
      v16 = (int)v13;
      v20 = (int)v13;
      if ( v17 > 0.5 )
        v20 = v16 + 1;
      if ( v11 > 20 )
        v15 = v11 - 21;
      ++v11;
      *(_DWORD *)v18 |= v20 << (3 * v15);
      v21 = ((unsigned int)v20 >> (32 - 3 * v15)) | (v20 >> 31 << (3 * v15));
      v22 = 3 * v15 - 32;
      if ( v22 >= 0 )
        v21 = v20 << v22;
      *((_DWORD *)v18 + 1) = v21 | v19;
      result = *(_DWORD *)(*((_DWORD *)this + 6) + 736 * *((_DWORD *)this + 2) + 316);
    }
    while ( v11 < result );
  }
  return result;
}
