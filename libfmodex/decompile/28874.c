/*
 * func-name: sub_28874
 * func-address: 0x28874
 * export-type: decompile
 * callers: 0x28a0c
 * callees: 0x27fb4, 0x2c930, 0x2cc0c
 */

int __fastcall sub_28874(int a1)
{
  float v1; // s11
  float v2; // s12
  float v3; // s14
  float v4; // s15
  float v6; // s11
  float v7; // s7
  float *v8; // r1
  int v9; // r3
  float v10; // s8
  float v11; // s9
  float v12; // s13
  float v13; // s14
  float v14; // s15
  float v15; // s9
  float v16; // s13
  float v17; // s14
  float v18; // s15
  float v19; // s10
  float v20; // s11
  float v21; // s12
  float v23; // [sp+0h] [bp-28h] BYREF
  float v24; // [sp+4h] [bp-24h]
  float v25; // [sp+8h] [bp-20h]
  float v26[7]; // [sp+Ch] [bp-1Ch] BYREF

  v1 = *(float *)(a1 + 68);
  v2 = *(float *)(a1 + 76);
  v3 = *(float *)(a1 + 72);
  v4 = *(float *)(a1 + 80);
  v26[0] = (float)(*(float *)(a1 + 60) + *(float *)(a1 + 64)) * 0.5;
  v26[1] = (float)(v1 + v3) * 0.5;
  v26[2] = (float)(v2 + v4) * 0.5;
  sub_27FB4((float *)(a1 + 136), v26, &v23);
  v6 = *(float *)(a1 + 116);
  v7 = *(float *)(a1 + 120);
  v8 = *(float **)(a1 + 232);
  v9 = *(unsigned __int8 *)(a1 + 84);
  v10 = (float)(*(float *)(a1 + 64) - *(float *)(a1 + 60)) * 0.5;
  v11 = (float)(*(float *)(a1 + 72) - *(float *)(a1 + 68)) * 0.5;
  v12 = (float)(v10 * fabsf(*(float *)(a1 + 136))) + (float)(v11 * fabsf(*(float *)(a1 + 152)));
  v13 = (float)(v10 * fabsf(*(float *)(a1 + 140))) + (float)(v11 * fabsf(*(float *)(a1 + 156)));
  v14 = (float)(v10 * fabsf(*(float *)(a1 + 144))) + (float)(v11 * fabsf(*(float *)(a1 + 160)));
  v15 = (float)(*(float *)(a1 + 80) - *(float *)(a1 + 76)) * 0.5;
  v16 = v12 + (float)(v15 * fabsf(*(float *)(a1 + 168)));
  v17 = v13 + (float)(v15 * fabsf(*(float *)(a1 + 172)));
  v18 = v14 + (float)(v15 * fabsf(*(float *)(a1 + 176)));
  v23 = *(float *)(a1 + 112) + v23;
  v19 = v23;
  v20 = v6 + v24;
  v24 = v20;
  v25 = v7 + v25;
  v21 = v25;
  *v8 = v23 - v16;
  v8[2] = v20 - v17;
  v8[1] = v16 + v19;
  v8[4] = v21 - v18;
  v8[3] = v17 + v20;
  v8[5] = v18 + v21;
  if ( v9 )
    return sub_2CC0C(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 344));
  else
    return sub_2C930(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 344));
}
