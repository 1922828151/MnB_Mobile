/*
 * func-name: _ZN7rglMesh20check_deform_to_timeEv
 * func-address: 0x1de428
 * export-type: decompile
 * callers: 0x10d6a8, 0x1ddd80
 * callees: 0x516b8, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

int __fastcall rglMesh::check_deform_to_time(int this)
{
  int v1; // r10
  float v2; // s0
  int v3; // r7
  int v4; // r2
  int v5; // r1
  int v6; // r9
  int v7; // r6
  int v8; // r2
  int v9; // r8
  float v10; // s16
  int v11; // r0
  int v12; // r1
  int v13; // r2
  unsigned int v14; // r7
  int v15; // r0
  __int64 *v16; // r5
  __int64 v17; // d16
  int v18; // r0
  int v19; // r1
  int v20; // r2
  unsigned int v21; // r7
  int v22; // r0
  __int64 *v23; // r5
  __int64 v24; // d16
  int v25; // r0
  int v26; // r1
  int v27; // r1
  int v28; // r2
  unsigned int v29; // r6
  int v30; // r0
  __int64 *v31; // r5
  __int64 v32; // d16
  int v33; // r0
  int v34; // r1
  int v35; // r2
  unsigned int v36; // r6
  int v37; // r0
  __int64 *v38; // r5
  __int64 v39; // d16
  unsigned int v40; // r1
  int v41; // r2
  int v42; // r3
  float v43; // s0
  int v44; // r4
  float *v45; // r0
  float *v46; // r5
  float v47; // s6
  float v48; // s4
  float v49; // s2
  float *v50; // r5
  float v51; // s4
  float v52; // s2
  int v53; // r0
  int v54; // r5
  int v55; // r4
  unsigned int v56; // r11
  float v57; // s20
  int v58; // r1
  float *v59; // r0
  int v60; // r7
  float *v61; // r2
  float *v62; // r1
  float v63; // s2
  float v64; // s0
  float *v65; // r8
  float v66; // r0
  float v67; // s0

  v1 = this;
  v2 = *(float *)(this + 428);
  if ( v2 != *(float *)(this + 424) )
  {
    this = *(unsigned __int8 *)(this + 401);
    v3 = v1;
    if ( !*(_BYTE *)(v1 + 401) )
    {
      v3 = v1;
      do
        v3 = *(_DWORD *)(v3 + 160);
      while ( !*(_BYTE *)(v3 + 401) );
    }
    v4 = *(_DWORD *)(v3 + 440);
    if ( v4 >= 1 )
    {
      v5 = *(_DWORD *)(v3 + 436);
      v6 = v4 - 1;
      v7 = 0;
      if ( v4 - 2 >= 1 )
      {
        do
        {
          v8 = v6 + v7;
          if ( v2 >= (float)*(int *)(v5 + 4 * ((v6 + v7) >> 1)) )
            v7 = v8 >> 1;
          else
            v6 = v8 >> 1;
        }
        while ( v7 < v6 - 1 );
      }
      if ( v7 >= 0 )
      {
        v9 = v3;
        v10 = (float)(v2 - (float)*(int *)(v5 + 4 * v7)) / (float)(*(_DWORD *)(v5 + 4 * v6) - *(_DWORD *)(v5 + 4 * v7));
        if ( !*(_BYTE *)(v1 + 401) )
        {
          std::vector<rglCorner>::operator=((char **)(v1 + 340), (char **)(*(_DWORD *)(v1 + 160) + 340));
          std::vector<rglCorner_skin_data>::operator=((__int64 **)(v1 + 352), (__int64 **)(*(_DWORD *)(v1 + 160) + 352));
          std::vector<rglMesh_vertex>::operator=(v1 + 364, (__int64 **)(*(_DWORD *)(v1 + 160) + 364));
          std::vector<rglVertex_group>::operator=((int *)(v1 + 376), (char **)(*(_DWORD *)(v1 + 160) + 376));
          rglIpo<rglVertex_key>::operator=(v1 + 432, *(_DWORD *)(v1 + 160) + 432);
          *(_BYTE *)(v1 + 401) = 1;
        }
        if ( v10 >= 0.001 )
        {
          v25 = *(_DWORD *)(v1 + 364);
          v26 = *(_DWORD *)(v1 + 368);
          if ( v10 <= 0.999 )
          {
            if ( v26 != v25 )
            {
              v40 = 0;
              v41 = 4;
              v42 = 12;
              v43 = 1.0 - v10;
              do
              {
                v44 = *(_DWORD *)(v3 + 432);
                v45 = (float *)(v25 + v42);
                v42 += 24;
                ++v40;
                v46 = (float *)(*(_DWORD *)(v44 + 24 * v6) + v41);
                v47 = *(v46 - 1);
                v48 = *v46;
                v49 = v46[1];
                v50 = (float *)(*(_DWORD *)(v44 + 24 * v7) + v41);
                v41 += 12;
                v51 = (float)(v43 * *v50) + (float)(v10 * v48);
                v52 = (float)(v43 * v50[1]) + (float)(v10 * v49);
                *v45 = (float)(v43 * *(v50 - 1)) + (float)(v10 * v47);
                v45[1] = v51;
                v45[2] = v52;
                v25 = *(_DWORD *)(v1 + 364);
              }
              while ( v40 < -1431655765 * ((*(_DWORD *)(v1 + 368) - v25) >> 3) );
            }
            v53 = *(_DWORD *)(v1 + 340);
            if ( *(_DWORD *)(v1 + 344) != v53 )
            {
              v54 = 4;
              v55 = 36;
              v56 = 0;
              v57 = 1.0 - v10;
              do
              {
                v58 = *(_DWORD *)(v9 + 432);
                v59 = (float *)(v53 + v55);
                v60 = v9;
                v61 = (float *)(*(_DWORD *)(v58 + 24 * v6 + 12) + v54);
                v62 = (float *)(*(_DWORD *)(v58 + 24 * v7 + 12) + v54);
                v63 = (float)(v57 * *v62) + (float)(v10 * *v61);
                v64 = (float)(v57 * v62[1]) + (float)(v10 * v61[1]);
                *v59 = (float)(v57 * *(v62 - 1)) + (float)(v10 * *(v61 - 1));
                v59[1] = v63;
                v59[2] = v64;
                v65 = (float *)(*(_DWORD *)(v1 + 340) + v55);
                v66 = sqrtf((float)((float)(*v65 * *v65) + (float)(v65[1] * v65[1])) + (float)(v65[2] * v65[2]));
                if ( v66 <= 1.0e-10 )
                {
                  v67 = 0.0;
                  *v65 = 0.0;
                  v65[1] = 1.0;
                }
                else
                {
                  *v65 = (float)(1.0 / v66) * *v65;
                  v65[1] = (float)(1.0 / v66) * v65[1];
                  v67 = (float)(1.0 / v66) * v65[2];
                }
                v65[2] = v67;
                v53 = *(_DWORD *)(v1 + 340);
                v55 += 72;
                v54 += 12;
                ++v56;
                v9 = v60;
              }
              while ( v56 < 954437177 * ((*(_DWORD *)(v1 + 344) - v53) >> 3) );
            }
          }
          else
          {
            if ( v26 != v25 )
            {
              v27 = 0;
              v28 = 12;
              v29 = 0;
              do
              {
                v30 = v25 + v28;
                v28 += 24;
                ++v29;
                v31 = (__int64 *)(*(_DWORD *)(*(_DWORD *)(v3 + 432) + 24 * v6) + v27);
                v27 += 12;
                v32 = *v31;
                *(_DWORD *)(v30 + 8) = *((_DWORD *)v31 + 2);
                *(_QWORD *)v30 = v32;
                v25 = *(_DWORD *)(v1 + 364);
              }
              while ( v29 < -1431655765 * ((*(_DWORD *)(v1 + 368) - v25) >> 3) );
            }
            v33 = *(_DWORD *)(v1 + 340);
            if ( *(_DWORD *)(v1 + 344) != v33 )
            {
              v34 = 0;
              v35 = 36;
              v36 = 0;
              do
              {
                v37 = v33 + v35;
                v35 += 72;
                ++v36;
                v38 = (__int64 *)(*(_DWORD *)(*(_DWORD *)(v3 + 432) + 24 * v6 + 12) + v34);
                v34 += 12;
                v39 = *v38;
                *(_DWORD *)(v37 + 8) = *((_DWORD *)v38 + 2);
                *(_QWORD *)v37 = v39;
                v33 = *(_DWORD *)(v1 + 340);
              }
              while ( v36 < 954437177 * ((*(_DWORD *)(v1 + 344) - v33) >> 3) );
            }
          }
        }
        else
        {
          v11 = *(_DWORD *)(v1 + 364);
          if ( *(_DWORD *)(v1 + 368) != v11 )
          {
            v12 = 0;
            v13 = 12;
            v14 = 0;
            do
            {
              v15 = v11 + v13;
              v13 += 24;
              ++v14;
              v16 = (__int64 *)(*(_DWORD *)(*(_DWORD *)(v9 + 432) + 24 * v7) + v12);
              v12 += 12;
              v17 = *v16;
              *(_DWORD *)(v15 + 8) = *((_DWORD *)v16 + 2);
              *(_QWORD *)v15 = v17;
              v11 = *(_DWORD *)(v1 + 364);
            }
            while ( v14 < -1431655765 * ((*(_DWORD *)(v1 + 368) - v11) >> 3) );
          }
          v18 = *(_DWORD *)(v1 + 340);
          if ( *(_DWORD *)(v1 + 344) != v18 )
          {
            v19 = 0;
            v20 = 36;
            v21 = 0;
            do
            {
              v22 = v18 + v20;
              v20 += 72;
              ++v21;
              v23 = (__int64 *)(*(_DWORD *)(*(_DWORD *)(v9 + 432) + 24 * v7 + 12) + v19);
              v19 += 12;
              v24 = *v23;
              *(_DWORD *)(v22 + 8) = *((_DWORD *)v23 + 2);
              *(_QWORD *)v22 = v24;
              v18 = *(_DWORD *)(v1 + 340);
            }
            while ( v21 < 954437177 * ((*(_DWORD *)(v1 + 344) - v18) >> 3) );
          }
        }
        this = 1;
        *(_BYTE *)(v1 + 528) = 1;
        v2 = *(float *)(v1 + 428);
      }
    }
    *(float *)(v1 + 424) = v2;
  }
  return this;
}
