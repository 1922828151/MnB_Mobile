/*
 * func-name: _ZN19rglStrategic_entity8pre_tickERKf
 * func-address: 0x203aa4
 * export-type: decompile
 * callers: none
 * callees: none
 */

float *__fastcall rglStrategic_entity::pre_tick(rglStrategic_entity *this, const float *a2)
{
  float *result; // r0
  float v5; // s2
  float v6; // s4
  float v7; // s8
  float v8; // s10
  float v9; // s6
  float v10; // s5
  float v11; // s9
  float v12; // s4
  float v13; // s20
  float v14; // s2
  float v15; // s14
  float v16; // s12
  float v17; // s0
  float v18; // s1
  float v19; // s16
  float v20; // s24
  float v21; // s20
  float v22; // s5
  float v23; // s9
  float v24; // s3
  float v25; // s12
  float v26; // s11
  float v27; // s1
  float v28; // s7
  float v29; // s14
  float v30; // s15
  float v31; // s8
  float v32; // s3
  float v33; // s5
  float v34; // s6
  float v35; // s8
  float v36; // s10
  float v37; // s8
  float v38; // s6
  float v39; // s10
  float v40; // s3
  float v41; // s1
  float v42; // s14
  float v43; // s6
  float v44; // s8
  float v45; // s10
  float v46; // s6
  float v47; // s14
  float v48; // s3
  float v49; // s1
  float v50; // s5
  float v51; // s10

  result = (float *)*((_DWORD *)this + 83);
  if ( result )
  {
    result = (float *)(*(int (__fastcall **)(float *))(*(_DWORD *)result + 72))(result);
    if ( result == (float *)((char *)&dword_0 + 1) && *a2 > 0.0 )
    {
      result = (float *)*((_DWORD *)this + 83);
      v5 = result[75];
      v6 = result[76];
      if ( v5 == 1.0 && result[77] == 1.0 )
      {
        v12 = *((float *)this + 34);
        v14 = *((float *)this + 35);
        v37 = v12 - result[18];
        v38 = v14 - result[19];
        v17 = *((float *)this + 36);
        v39 = v17 - result[20];
        v40 = (float)(v37 * result[6]) + (float)(v38 * result[7]);
        v41 = (float)(v37 * result[10]) + (float)(v38 * result[11]);
        v42 = v39 * result[16];
        v43 = (float)(v37 * result[14]) + (float)(v38 * result[15]);
        v44 = v40 + (float)(v39 * result[8]);
        v45 = v41 + (float)(v39 * result[12]);
        v46 = v43 + v42;
        v47 = (float)(v44 * result[24]) + (float)(v45 * result[28]);
        v48 = v46 * result[31];
        v49 = (float)(v44 * result[23]) + (float)(v45 * result[27]);
        v50 = v46 * result[30];
        v51 = (float)(v44 * result[22]) + (float)(v45 * result[26]);
        v34 = result[36] + (float)(v47 + (float)(v46 * result[32]));
        v35 = result[35] + (float)(v49 + v48);
        v36 = result[34] + (float)(v51 + v50);
      }
      else
      {
        v7 = 1.0 / v6;
        v8 = 1.0 / v5;
        v9 = 1.0 / result[77];
        v10 = result[11] * (float)(1.0 / v6);
        v11 = result[6] * (float)(1.0 / v5);
        v12 = *((float *)this + 34);
        v13 = result[7] * (float)(1.0 / v5);
        v14 = *((float *)this + 35);
        v15 = v12 - result[18];
        v16 = v14 - result[19];
        v17 = *((float *)this + 36);
        v18 = v17 - result[20];
        v19 = v10 * v16;
        v20 = v11 * v15;
        v21 = v13 * v16;
        v22 = (float)(result[15] * v9) * v16;
        v23 = (float)(result[8] * v8) * v18;
        v24 = (float)(result[16] * v9) * v18;
        v25 = v7 * result[28];
        v26 = (float)((float)(result[14] * v9) * v15) + v22;
        v27 = (float)((float)((float)(result[10] * v7) * v15) + v19) + (float)((float)(result[12] * v7) * v18);
        v28 = (float)(v20 + v21) + v23;
        v29 = v7 * result[27];
        v30 = v7 * result[26];
        v31 = v26 + v24;
        v32 = (float)(v9 * result[31]) * (float)(v26 + v24);
        v33 = (float)(v9 * result[30]) * v31;
        v34 = result[36]
            + (float)((float)((float)(v9 * result[32]) * v31)
                    + (float)((float)((float)(v8 * result[24]) * v28) + (float)(v25 * v27)));
        v35 = result[35] + (float)(v32 + (float)((float)((float)(v8 * result[23]) * v28) + (float)(v29 * v27)));
        v36 = result[34] + (float)(v33 + (float)((float)((float)(v8 * result[22]) * v28) + (float)(v30 * v27)));
      }
      if ( (float)(v36 - v12) != 0.0 || (float)(v35 - v14) != 0.0 || (float)(v34 - v17) != 0.0 )
      {
        result = (float *)(&dword_0 + 1);
        *((float *)this + 34) = v36;
        *((float *)this + 35) = v35;
        *((float *)this + 36) = v34;
        *((_BYTE *)this + 289) = 1;
      }
    }
  }
  return result;
}
