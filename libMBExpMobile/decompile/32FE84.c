/*
 * func-name: _ZN15rglScene_widget15translate_mouseER7rglVec3S1_
 * func-address: 0x32fe84
 * export-type: decompile
 * callers: 0x325d90
 * callees: none
 */

float *__fastcall rglScene_widget::translate_mouse(int a1, float *a2, float *a3)
{
  float v3; // s2
  float v4; // s4
  float v5; // s12
  float v6; // s6
  float v7; // s10
  float v8; // s8
  float v9; // s0
  float *v10; // r12
  float *v11; // lr
  float *v12; // r8
  float *v13; // r10
  float *v14; // r11
  float *v15; // r7
  float *v16; // r4
  float *v17; // r5
  float *v18; // r6
  float *v19; // r9
  float *v20; // r3
  float *result; // r0
  float v22; // s12
  float v23; // s14
  float v24; // s10
  float v25; // s8
  float v26; // s10
  float v27; // s6
  float v28; // s8
  float v29; // s4
  float v30; // s2
  float v31; // s4

  v3 = (float)(*(float *)&dword_3E6198 - *(float *)(a1 + 412)) / *(float *)(a1 + 428);
  v4 = *(float *)(a1 + 1116);
  v5 = *(float *)(a1 + 1120);
  v6 = -v5;
  v7 = v4
     + (float)((float)((float)(*(float *)&dword_3E619C - *(float *)(a1 + 416)) / *(float *)(a1 + 432))
             * (float)(*(float *)(a1 + 1112) - v4));
  v8 = *(float *)(a1 + 1104) + (float)(v3 * (float)(*(float *)(a1 + 1108) - *(float *)(a1 + 1104)));
  v9 = *(float *)(a1 + 1124);
  if ( *(_BYTE *)(a1 + 840) )
  {
    v3 = (float)(v7 * v9) / v5;
    v4 = (float)(v8 * v9) / v5;
  }
  v10 = (float *)(a1 + 1096);
  v11 = (float *)(a1 + 1092);
  v12 = (float *)(a1 + 1080);
  v13 = (float *)(a1 + 1076);
  v14 = (float *)(a1 + 1048);
  v15 = (float *)(a1 + 1064);
  v16 = (float *)(a1 + 1044);
  v17 = (float *)(a1 + 1060);
  v18 = (float *)(a1 + 1040);
  v19 = (float *)(a1 + 1088);
  v20 = (float *)(a1 + 1072);
  result = (float *)(a1 + 1056);
  v22 = (float)(v8 * *v18) + (float)(v7 * *result);
  v23 = (float)(v8 * *v16) + (float)(v7 * *v17);
  v24 = (float)(v8 * *v14) + (float)(v7 * *v15);
  v25 = *v11 + (float)(v23 + (float)(*v13 * v6));
  v26 = *v10 + (float)(v24 + (float)(*v12 * v6));
  *a2 = *v19 + (float)(v22 + (float)(*v20 * v6));
  a2[1] = v25;
  a2[2] = v26;
  v27 = (float)(v4 * *v18) + (float)(v3 * *result);
  v28 = (float)(v4 * *v16) + (float)(v3 * *v17);
  v29 = (float)(v4 * *v14) + (float)(v3 * *v15);
  v30 = *v11 + (float)(v28 - (float)(*v13 * v9));
  v31 = *v10 + (float)(v29 - (float)(*v12 * v9));
  *a3 = *v19 + (float)(v27 - (float)(*v20 * v9));
  a3[1] = v30;
  a3[2] = v31;
  return result;
}
