/*
 * func-name: _ZN4Game20get_weather_at_pointE7rglVec2
 * func-address: 0xd6780
 * export-type: decompile
 * callers: 0xd59ac
 * callees: 0x516b8, 0x51de4, 0x1214dc, 0x1e83ec
 */

int __fastcall Game::get_weather_at_point(int a1, float *a2, float a3, float a4)
{
  float v8; // s20
  float v9; // s0
  float v10; // s19
  float v11; // r8
  float v12; // s17
  float v13; // s21
  float v14; // r7
  float v15; // s24
  float v16; // s29
  float v17; // s23
  float v18; // s25
  float v19; // s27
  float v20; // r0
  float v21; // s22
  float v22; // s31
  float v23; // s30
  float v24; // s20
  float v25; // s26
  float v26; // s0
  float v27; // s2
  float v28; // s6
  float v29; // s16
  float v30; // s18
  float v31; // s20
  int result; // r0
  float v33; // [sp+Ch] [bp-CCh]
  float v34; // [sp+10h] [bp-C8h]
  float v35; // [sp+14h] [bp-C4h]
  float v36; // [sp+18h] [bp-C0h]
  float v37; // [sp+1Ch] [bp-BCh]
  float v38; // [sp+20h] [bp-B8h]
  float v39; // [sp+24h] [bp-B4h] BYREF
  _DWORD v40[2]; // [sp+28h] [bp-B0h] BYREF
  _DWORD v41[4]; // [sp+30h] [bp-A8h] BYREF
  _DWORD v42[4]; // [sp+40h] [bp-98h] BYREF
  float v43[4]; // [sp+50h] [bp-88h] BYREF
  float v44[30]; // [sp+60h] [bp-78h] BYREF

  *(float *)v40 = a3;
  *(float *)&v40[1] = a4;
  v8 = (float)qword_7B18B8 / 100000.0;
  v43[0] = v8;
  v43[1] = 0.0;
  v43[2] = 0.0;
  rgl_recursive_turbulance(1119879168, 1059481190, 4, 0, v43, v44);
  v42[0] = 1144143872;
  *(float *)&v42[1] = v8;
  v42[2] = 1148403712;
  v38 = v44[0];
  rgl_recursive_turbulance(1116733440, 1059145646, 4, 0, v42, v44);
  v41[0] = -1023803392;
  v37 = v44[0];
  v41[1] = 1170606080;
  *(float *)&v41[2] = v8;
  rgl_recursive_turbulance(1103101952, 1059145646, 4, 0, v41, v44);
  v35 = v44[0];
  v9 = v44[1];
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  v10 = a3;
  v36 = v9;
  v11 = sqrtf(
          (float)((float)(a2[20767] - a3) * (float)(a2[20767] - a3))
        + (float)((float)(a2[20768] - a4) * (float)(a2[20768] - a4)));
  v12 = a2[20753];
  v13 = a2[20754];
  v33 = a2[20751];
  v34 = a2[20752];
  v14 = sqrtf(
          (float)((float)(a2[20769] - v10) * (float)(a2[20769] - v10))
        + (float)((float)(a2[20770] - a4) * (float)(a2[20770] - a4)));
  v15 = 1.0;
  v16 = a2[20757];
  v17 = a2[20758];
  v18 = a2[20756];
  v19 = a2[20755];
  v20 = sqrtf(
          (float)((float)(a2[20771] - v10) * (float)(a2[20771] - v10))
        + (float)((float)(a2[20772] - a4) * (float)(a2[20772] - a4)));
  v21 = a2[20759];
  v22 = a2[20762];
  v23 = 1.0 / v20;
  v24 = a2[20760];
  v25 = a2[20761];
  v26 = 1.0
      / sqrtf(
          (float)((float)(a2[20773] - v10) * (float)(a2[20773] - v10))
        + (float)((float)(a2[20774] - a4) * (float)(a2[20774] - a4)));
  v27 = 1.0 / (float)((float)((float)((float)((float)(1.0 / v11) + 0.0) + (float)(1.0 / v14)) + v23) + v26);
  v28 = v27
      * (float)((float)((float)((float)((float)((float)(1.0 / v11) * v34) + 0.0) + (float)((float)(1.0 / v14) * v18))
                      + (float)(v23 * v24))
              + (float)(v26 * a2[20764]));
  v29 = v38
      + (float)(v27
              * (float)((float)((float)((float)((float)((float)(1.0 / v11) * v33) + 0.0)
                                      + (float)((float)(1.0 / v14) * v19))
                              + (float)(v23 * v21))
                      + (float)(v26 * a2[20763])));
  v30 = v35
      + (float)(v27
              * (float)((float)(v26 * a2[20765])
                      + (float)((float)(v23 * v25)
                              + (float)((float)((float)(1.0 / v14) * v16)
                                      + (float)((float)((float)(1.0 / v11) * v12) + 0.0)))));
  v31 = v36
      + (float)(v27
              * (float)((float)(v26 * a2[20766])
                      + (float)((float)(v23 * v22)
                              + (float)((float)((float)(1.0 / v14) * v17)
                                      + (float)((float)((float)(1.0 / v11) * v13) + 0.0)))));
  *(float *)a1 = v29;
  *(float *)(a1 + 4) = v37 + v28;
  *(float *)(a1 + 8) = v30;
  *(float *)(a1 + 12) = v31;
  if ( off_7B8F44 )
  {
    result = Game::get_height_at_point(&basic_game, off_7B8F44, v40, &v39);
    v15 = v39;
  }
  else
  {
    result = 1065353216;
    v39 = 1.0;
  }
  *(float *)a1 = v29 + (float)(v15 * -10.0);
  *(float *)(a1 + 8) = v30 + (float)(v30 * v15);
  *(float *)(a1 + 12) = (float)(v15 * v31) + v31;
  return result;
}
