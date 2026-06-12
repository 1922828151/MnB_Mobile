/*
 * func-name: sub_21ABC
 * func-address: 0x21abc
 * export-type: decompile
 * callers: 0x20280, 0x25c98, 0x2614c, 0x262d0, 0x269cc, 0x26c50, 0x9e388
 * callees: none
 */

int __fastcall sub_21ABC(
        int a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        char a10)
{
  _DWORD *v10; // r12
  float v11; // s9
  float v12; // s11
  float v13; // s8
  float v15; // s10
  float v16; // s14
  float v17; // s13
  float v18; // s12
  int v19; // r5
  float v20; // s15
  int v21; // r6
  int v22; // r6
  int v23; // r7
  _DWORD *v24; // t1
  int v25; // r0

  v10 = *(_DWORD **)(a1 + 72);
  v11 = a3;
  v12 = a2;
  v13 = a4;
  v15 = a5;
  v16 = a6;
  v17 = a7;
  v18 = a8;
  if ( !v10 )
    return 36;
  v20 = 5.0;
  v21 = v10[9];
  *(_DWORD *)(a1 + 144) = 1;
  if ( a2 > 5.0 )
    v12 = 5.0;
  if ( v12 < 0.0 )
    v12 = 0.0;
  if ( a3 > 5.0 )
    v11 = 5.0;
  *(float *)(a1 + 248) = v12;
  if ( v11 < 0.0 )
    v11 = 0.0;
  if ( a4 > 5.0 )
    v13 = 5.0;
  *(float *)(a1 + 252) = v11;
  if ( v13 < 0.0 )
    v13 = 0.0;
  if ( a5 > 5.0 )
    v15 = 5.0;
  *(float *)(a1 + 256) = v13;
  if ( v15 < 0.0 )
    v15 = 0.0;
  if ( a6 > 5.0 )
    v16 = 5.0;
  *(float *)(a1 + 260) = v15;
  if ( v16 < 0.0 )
    v16 = 0.0;
  if ( a7 > 5.0 )
    v17 = 5.0;
  *(float *)(a1 + 264) = v16;
  if ( v17 < 0.0 )
    v17 = 0.0;
  if ( a8 > 5.0 )
    v18 = 5.0;
  *(float *)(a1 + 268) = v17;
  if ( v18 < 0.0 )
    v18 = 0.0;
  if ( a9 <= 5.0 )
    v20 = a9;
  *(float *)(a1 + 272) = v18;
  if ( v20 < 0.0 )
    v20 = 0.0;
  v22 = v21 & 0x10;
  *(float *)(a1 + 276) = v20;
  if ( v22 || !a10 || *(int *)(a1 + 68) <= 0 )
    return 0;
  v23 = a1 + 72;
  v19 = 0;
  while ( 1 )
  {
    v25 = (*(int (__fastcall **)(_DWORD *, float, float, float, float, float, float, float, float))(*v10 + 84))(
            v10,
            COERCE_FLOAT(LODWORD(v12)),
            COERCE_FLOAT(LODWORD(v11)),
            COERCE_FLOAT(LODWORD(v13)),
            COERCE_FLOAT(LODWORD(v15)),
            COERCE_FLOAT(LODWORD(v16)),
            COERCE_FLOAT(LODWORD(v17)),
            COERCE_FLOAT(LODWORD(v18)),
            COERCE_FLOAT(LODWORD(v20)));
    ++v22;
    if ( !v19 )
      v19 = v25;
    if ( *(_DWORD *)(a1 + 68) <= v22 )
      break;
    v24 = *(_DWORD **)(v23 + 4);
    v23 += 4;
    v10 = v24;
    v12 = *(float *)(a1 + 248);
    v11 = *(float *)(a1 + 252);
    v13 = *(float *)(a1 + 256);
    v15 = *(float *)(a1 + 260);
    v16 = *(float *)(a1 + 264);
    v17 = *(float *)(a1 + 268);
    v18 = *(float *)(a1 + 272);
    v20 = *(float *)(a1 + 276);
  }
  return v19;
}
