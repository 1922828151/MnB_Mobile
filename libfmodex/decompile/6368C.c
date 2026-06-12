/*
 * func-name: sub_6368C
 * func-address: 0x6368c
 * export-type: decompile
 * callers: 0x63a00
 * callees: none
 */

int __fastcall sub_6368C(int a1, float *a2, int a3, int a4, _WORD *a5)
{
  int v5; // r3
  _WORD *v6; // r6
  float *v7; // r5
  float *v8; // r12
  float *v9; // r4
  float v10; // s1
  float v11; // s0
  float v12; // s16
  float v13; // s17
  float v14; // s3
  float v15; // s2
  float v16; // s5
  float v17; // s4
  float v18; // s7
  float v19; // s6
  float v20; // s9
  float v21; // s8
  float v22; // s11
  float v23; // s10
  float v24; // s13
  float v25; // s12
  float v26; // s15
  bool v27; // nf
  float v28; // s29
  float v29; // s27
  float v30; // s15
  float v31; // s23
  float *v32; // r6
  float v33; // s19
  __int16 v34; // r12
  float v35; // s15
  bool v36; // nf
  float *v37; // r2
  _WORD *v38; // r12
  int result; // r0
  float v40; // s15
  bool v41; // nf

  v5 = a4;
  v6 = a5;
  v7 = a2;
  v8 = (float *)(dword_1080B0 + 4 * (16 - a3));
  v9 = v8;
  do
  {
    v10 = v7[3];
    v11 = v7[2];
    v12 = v7[1];
    v13 = *v7;
    v14 = v7[5];
    v15 = v7[4];
    v16 = v7[7];
    v17 = v7[6];
    v18 = v7[9];
    v19 = v7[8];
    v20 = v7[11];
    v21 = v7[10];
    v22 = v7[13];
    v23 = v7[12];
    v24 = v7[15];
    v25 = v7[14];
    v26 = (float)((float)((float)((float)((float)((float)((float)((float)((float)-(float)(v12 * v9[1])
                                                                        - (float)(v10 * v9[3]))
                                                                - (float)(v14 * v9[5]))
                                                        - (float)(v16 * v9[7]))
                                                - (float)(v18 * v9[9]))
                                        - (float)(v20 * v9[11]))
                                - (float)(v22 * v9[13]))
                        - (float)(v24 * v9[15]))
                + (float)((float)((float)((float)((float)((float)((float)((float)(v11 * v9[2]) + (float)(*v7 * *v9))
                                                                + (float)(v15 * v9[4]))
                                                        + (float)(v17 * v9[6]))
                                                + (float)(v19 * v9[8]))
                                        + (float)(v21 * v9[10]))
                                + (float)(v23 * v9[12]))
                        + (float)(v25 * v9[14])))
        * 32767.0;
    if ( v26 <= 32767.0 )
    {
      v27 = v26 < -32768.0;
      if ( v26 < -32768.0 )
        *v6 = 0x8000;
      else
        LODWORD(v26) = (int)v26;
      if ( !v27 )
        *v6 = LOWORD(v26);
    }
    else
    {
      *v6 = 0x7FFF;
    }
    v9 += 32;
    v7 += 16;
    v6 = (_WORD *)((char *)v6 + v5 * 2);
  }
  while ( v9 != v8 + 512 );
  v28 = v8[512];
  v29 = v8[518];
  v30 = (float)(v9[4] * a2[260]) + (float)(v8[514] * a2[258]);
  v31 = v8[522];
  v32 = v8 + 480;
  v33 = v8[526];
  v34 = (_WORD)a2 + 1080;
  v35 = (float)((float)((float)((float)((float)((float)(v30 + (float)(v28 * a2[256])) + (float)(v29 * a2[262]))
                                      + (float)(v9[8] * a2[264]))
                              + (float)(v31 * a2[266]))
                      + (float)(v9[12] * a2[268]))
              + (float)(v33 * a2[270]))
      * 32767.0;
  if ( v35 <= 32767.0 )
  {
    v36 = v35 < -32768.0;
    if ( v35 < -32768.0 )
      v34 = 0x8000;
    else
      LODWORD(v35) = (int)v35;
    if ( !v36 )
      v34 = LOWORD(v35);
    a5[4 * v5] = v34;
  }
  else
  {
    a5[4 * v5] = 0x7FFF;
  }
  v37 = &v32[2 * a3];
  v38 = &a5[4 * v5 + v5];
  result = 15;
  while ( 1 )
  {
    v40 = (float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)-(float)(*(v37 - 1) * v13) - (float)(v12 * *(v37 - 2))) - (float)(v11 * *(v37 - 3))) - (float)(v10 * *(v37 - 4))) - (float)(v15 * *(v37 - 5)))
                                                                                                - (float)(v14 * *(v37 - 6)))
                                                                                        - (float)(v17 * *(v37 - 7)))
                                                                                - (float)(v16 * *(v37 - 8)))
                                                                        - (float)(v19 * *(v37 - 9)))
                                                                - (float)(v18 * *(v37 - 10)))
                                                        - (float)(v21 * *(v37 - 11)))
                                                - (float)(v20 * *(v37 - 12)))
                                        - (float)(v23 * *(v37 - 13)))
                                - (float)(v22 * *(v37 - 14)))
                        - (float)(v25 * *(v37 - 15)))
                - (float)(v24 * *(v37 - 16)))
        * 32767.0;
    if ( v40 <= 32767.0 )
    {
      v41 = v40 < -32768.0;
      if ( v40 < -32768.0 )
        *v38 = 0x8000;
      else
        LODWORD(v40) = (int)v40;
      if ( !v41 )
        *v38 = LOWORD(v40);
    }
    else
    {
      *v38 = 0x7FFF;
    }
    --result;
    a2 -= 16;
    v37 -= 32;
    v38 = (_WORD *)((char *)v38 + v5 * 2);
    if ( !result )
      break;
    v13 = a2[240];
    v12 = a2[241];
    v11 = a2[242];
    v10 = a2[243];
    v15 = a2[244];
    v14 = a2[245];
    v17 = a2[246];
    v16 = a2[247];
    v19 = a2[248];
    v18 = a2[249];
    v21 = a2[250];
    v20 = a2[251];
    v23 = a2[252];
    v22 = a2[253];
    v25 = a2[254];
    v24 = a2[255];
  }
  return result;
}
