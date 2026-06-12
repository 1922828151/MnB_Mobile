/*
 * func-name: _ZNK5Agent26get_agent_targeting_originEv
 * func-address: 0xa954c
 * export-type: decompile
 * callers: none
 * callees: 0x6e824, 0x2086e0
 */

float *__fastcall Agent::get_agent_targeting_origin(Agent *this, int a2)
{
  int v4; // r11
  int v5; // r4
  int v6; // r5
  int v7; // r0
  int v8; // r1
  _QWORD *v9; // r0
  __int64 v10; // d16
  __int64 v11; // d17
  __int64 v12; // d18
  __int64 v13; // d19
  __int64 v14; // d20
  __int64 v15; // d21
  __int64 v16; // d23
  _QWORD *v17; // r1
  _QWORD *v18; // r1
  _QWORD *v19; // r1
  int v20; // r6
  __int64 v21; // d16
  __int64 v22; // d17
  __int64 v23; // d18
  __int64 v24; // d19
  __int64 v25; // d20
  __int64 v26; // d21
  __int64 v27; // d23
  _QWORD *v28; // r0
  _QWORD *v29; // r0
  _QWORD *v30; // r0
  _QWORD *v31; // r0
  float *v32; // r0
  float v33; // s10
  float v34; // s8
  float v35; // s4
  float *v36; // r1
  float v37; // s6
  float v38; // s12
  float *result; // r0
  float v40; // s6
  float v41; // s0
  float v42; // s2
  float v43; // s8
  float v44; // s10
  float v45; // s12
  float v46; // s6
  float v47; // s0
  float v48; // s2
  float v49; // s4
  _QWORD v50[13]; // [sp+0h] [bp-68h] BYREF

  v4 = *(_DWORD *)(*(_DWORD *)(a2 + 1272) + 696);
  if ( !*(_BYTE *)(v4 + 88) )
  {
    if ( *(_DWORD *)(v4 + 112) )
    {
      if ( *(int *)v4 >= 1 )
      {
        v5 = 0;
        v6 = 504;
        do
        {
          v7 = *(_DWORD *)(v4 + 4);
          v8 = *(_DWORD *)(v7 + v6);
          if ( v8 == -1 )
          {
            v9 = (_QWORD *)(v7 + v6);
            v10 = *(_QWORD *)((char *)v9 - 404);
            v11 = *(_QWORD *)((char *)v9 - 396);
            v12 = *(_QWORD *)((char *)v9 - 420);
            v13 = *(_QWORD *)((char *)v9 - 412);
            v14 = *(_QWORD *)((char *)v9 - 436);
            v15 = *(_QWORD *)((char *)v9 - 428);
            v16 = *(_QWORD *)((char *)v9 - 380);
            v17 = (_QWORD *)((char *)v9 - 324);
            *v17 = *(_QWORD *)((char *)v9 - 388);
            v17[1] = v16;
            v18 = (_QWORD *)((char *)v9 - 340);
            *v18 = v10;
            v18[1] = v11;
            v19 = (_QWORD *)((char *)v9 - 356);
            v9 = (_QWORD *)((char *)v9 - 372);
            *v19 = v12;
            v19[1] = v13;
            *v9 = v14;
            v9[1] = v15;
          }
          else
          {
            v20 = v7 + v6;
            rglMatrix_frame::transform_to_parent((float *)v50, (float *)(v7 + 532 * v8 + 132), (float *)(v7 + v6 - 436));
            v21 = v50[0];
            v22 = v50[1];
            v23 = v50[4];
            v24 = v50[5];
            v25 = v50[2];
            v26 = v50[3];
            v27 = v50[7];
            v28 = (_QWORD *)(v20 - 324);
            *v28 = v50[6];
            v28[1] = v27;
            v29 = (_QWORD *)(v20 - 340);
            *v29 = v23;
            v29[1] = v24;
            v30 = (_QWORD *)(v20 - 356);
            *v30 = v25;
            v30[1] = v26;
            v31 = (_QWORD *)(v20 - 372);
            *v31 = v21;
            v31[1] = v22;
          }
          v6 += 532;
          ++v5;
        }
        while ( v5 < *(_DWORD *)v4 );
      }
      *(_DWORD *)(v4 + 92) = 0;
      *(_BYTE *)(v4 + 88) = 1;
    }
    else
    {
      rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*(_DWORD *)(a2 + 1272) + 696));
    }
  }
  v32 = *(float **)(v4 + 4);
  v33 = v32[1236] * 0.15;
  v34 = v32[1239] * 0.15;
  v35 = v32[1238] * 0.15;
  v36 = v32 + 1240;
  v37 = (float)(v32[1235] * 0.15) + v32[1243];
  v38 = (float)(v32[1234] * 0.15) + v32[1242];
  result = v32 + 1244;
  v40 = v34 + v37;
  v41 = v35 + v38;
  v42 = (float)(*v36 * 0.15) + (float)(v33 + *result);
  v43 = (float)((float)(v35 + v38) * *(float *)(a2 + 200)) + (float)(v40 * *(float *)(a2 + 216));
  v44 = v42 * *(float *)(a2 + 236);
  v45 = (float)((float)(v35 + v38) * *(float *)(a2 + 196)) + (float)(v40 * *(float *)(a2 + 212));
  v46 = (float)(v41 * *(float *)(a2 + 204)) + (float)(v40 * *(float *)(a2 + 220));
  v47 = v45 + (float)(v42 * *(float *)(a2 + 228));
  v48 = *(float *)(a2 + 248) + (float)(v43 + (float)(v42 * *(float *)(a2 + 232)));
  v49 = *(float *)(a2 + 252) + (float)(v46 + v44);
  *(float *)this = *(float *)(a2 + 244) + v47;
  *((float *)this + 1) = v48;
  *((float *)this + 2) = v49;
  return result;
}
