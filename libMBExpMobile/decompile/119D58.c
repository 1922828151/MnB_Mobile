/*
 * func-name: _ZN17Terrain_generator15compute_normalsEv
 * func-address: 0x119d58
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: 0x516b8
 */

int __fastcall Terrain_generator::compute_normals(int this)
{
  int v1; // r12
  float *v2; // r7
  int v3; // r2
  int v4; // lr
  int v5; // r11
  int v6; // r10
  int v7; // r8
  float *v8; // r9
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r5
  int v13; // r0
  __int64 *v14; // r5
  int v15; // r7
  int v16; // r1
  int v17; // r0
  float v18; // s18
  float v19; // s20
  float v20; // s22
  float v21; // r0
  float v22; // s2
  float v23; // s0
  float v24; // s4
  int v25; // r3
  int v26; // r7
  _DWORD *v27; // r4
  int v28; // r6
  int v29; // r5
  _DWORD *v30; // r0
  bool v31; // cc
  float *v32; // r2
  int v33; // r11
  int v34; // r9
  int v35; // r8
  int v36; // r10
  int v37; // r6
  float *v38; // r5
  int v39; // r2
  int v40; // r1
  int v41; // r3
  int v42; // lr
  int v43; // r0
  int v44; // r4
  float *v45; // r11
  float *v46; // r2
  float *v47; // r1
  float v48; // s2
  int v49; // r5
  float *v50; // r7
  int v51; // r11
  int v52; // r6
  float *v53; // r4
  float v54; // r0
  float v55; // s0
  float *v56; // [sp+4h] [bp-94h]
  float *v57; // [sp+8h] [bp-90h]
  int v58; // [sp+Ch] [bp-8Ch]
  int v59; // [sp+Ch] [bp-8Ch]
  int v60; // [sp+10h] [bp-88h]
  float *v61; // [sp+10h] [bp-88h]
  int v62; // [sp+14h] [bp-84h]
  float *v63; // [sp+14h] [bp-84h]
  _DWORD *v64; // [sp+18h] [bp-80h]
  _DWORD *v65; // [sp+18h] [bp-80h]
  int v66; // [sp+1Ch] [bp-7Ch]
  int v67; // [sp+1Ch] [bp-7Ch]
  __int64 v68; // [sp+20h] [bp-78h]
  __int64 v69; // [sp+28h] [bp-70h]
  __int64 v70; // [sp+38h] [bp-60h]
  __int64 v71; // [sp+48h] [bp-50h]

  v1 = *(_DWORD *)(this + 2556);
  if ( v1 >= 1 )
  {
    v2 = (float *)((char *)&unk_8E508C + this);
    v3 = *(_DWORD *)(this + 2552);
    v60 = this + 2568;
    v4 = 0;
    v58 = this;
    do
    {
      v5 = 0;
      v62 = v4;
      v56 = v2;
      v66 = v4 + 1;
      if ( v3 > 0 )
      {
        do
        {
          v6 = v5 + 1;
          v7 = 2;
          v8 = v2;
          v57 = v2;
          v64 = (_DWORD *)((char *)&unk_8E507C + 28000 * v5 + 112 * v4 + this);
          do
          {
            if ( *v64 )
            {
              v13 = v66;
              v11 = v5;
              v10 = v5 + 1;
              if ( v7 == 2 )
                v11 = v5 + 1;
              v12 = v5;
              v9 = v66;
              if ( v7 == 2 )
                v9 = v4;
            }
            else
            {
              v9 = v66;
              v10 = v5 + 1;
              v11 = v5;
              if ( v7 == 2 )
                v10 = v5;
              v12 = v5 + 1;
              v13 = v66;
              if ( v7 == 2 )
                v13 = v4;
            }
            v14 = (__int64 *)(v60 + 37148 * v12 + 148 * v4);
            v15 = v60 + 37148 * v11;
            v16 = v60 + 37148 * v10 + 148 * v9;
            v17 = v15 + 148 * v13;
            v68 = *v14;
            v69 = v14[1];
            v70 = *(_QWORD *)(v16 + 8);
            v71 = *(_QWORD *)(v17 + 8);
            v18 = (float)((float)(*(float *)(v16 + 4) - *((float *)&v68 + 1)) * (float)(*(float *)&v71 - *(float *)&v69))
                - (float)((float)(*(float *)&v70 - *(float *)&v69) * (float)(*(float *)(v17 + 4) - *((float *)&v68 + 1)));
            v19 = (float)((float)(*(float *)&v70 - *(float *)&v69) * (float)(*(float *)v17 - *(float *)&v68))
                - (float)((float)(*(float *)v16 - *(float *)&v68) * (float)(*(float *)&v71 - *(float *)&v69));
            v20 = (float)((float)(*(float *)v16 - *(float *)&v68) * (float)(*(float *)(v17 + 4) - *((float *)&v68 + 1)))
                - (float)((float)(*(float *)(v16 + 4) - *((float *)&v68 + 1)) * (float)(*(float *)v17 - *(float *)&v68));
            v21 = sqrtf((float)(v20 * v20) + (float)((float)(v18 * v18) + (float)(v19 * v19)));
            if ( v21 <= 1.0e-10 )
            {
              v24 = 0.0;
              v23 = 1.0;
              v22 = 0.0;
            }
            else
            {
              v22 = v20 * (float)(1.0 / v21);
              v23 = v19 * (float)(1.0 / v21);
              v24 = v18 * (float)(1.0 / v21);
            }
            v4 = v62;
            --v7;
            *(v8 - 1) = v24;
            *v8 = v23;
            v8[1] = v22;
            v8 += 4;
          }
          while ( v7 );
          this = v58;
          ++v5;
          v3 = *(_DWORD *)(v58 + 2552);
          v2 = v57 + 7000;
        }
        while ( v6 < v3 );
        v1 = *(_DWORD *)(v58 + 2556);
      }
      v2 = v56 + 28;
      v4 = v66;
    }
    while ( v66 < v1 );
  }
  v25 = this;
  v59 = this;
  if ( v1 >= 0 )
  {
    v26 = *(_DWORD *)(this + 2552);
    v27 = (_DWORD *)(this + 2608);
    v28 = 0;
    do
    {
      v29 = -1;
      v30 = v27;
      if ( v26 >= 0 )
      {
        do
        {
          *((_QWORD *)v30 - 1) = 0;
          ++v29;
          *v30 = 0;
          v30 += 9287;
          v26 = *(_DWORD *)(v25 + 2552);
        }
        while ( v29 < v26 );
        v1 = *(_DWORD *)(v25 + 2556);
      }
      this = v28 + 1;
      v27 += 37;
      v31 = v28++ < v1;
    }
    while ( v31 );
    if ( v1 >= 1 )
    {
      v32 = (float *)((char *)&unk_8E508C + v25);
      this = *(_DWORD *)(v25 + 2552);
      v33 = v25 + 2568;
      v34 = 0;
      do
      {
        v35 = 0;
        v61 = v32;
        v67 = v34 + 1;
        if ( this > 0 )
        {
          do
          {
            v36 = v35 + 1;
            v37 = 2;
            v38 = v32;
            v63 = v32;
            v65 = (_DWORD *)((char *)&unk_8E507C + 28000 * v35 + 112 * v34 + v25);
            do
            {
              if ( *v65 )
              {
                v40 = v35;
                v39 = v35 + 1;
                if ( v37 == 2 )
                  v40 = v35 + 1;
                v42 = v34 + 1;
                v41 = v34 + 1;
                if ( v37 == 2 )
                  v42 = v34;
                v43 = v35;
              }
              else
              {
                v39 = v35 + 1;
                v40 = v35;
                if ( v37 == 2 )
                  v39 = v35;
                v41 = v34 + 1;
                v42 = v34 + 1;
                if ( v37 == 2 )
                  v41 = v34;
                v43 = v35 + 1;
              }
              v44 = v33;
              --v37;
              v45 = (float *)(v33 + 37148 * v43 + 148 * v34);
              v46 = (float *)(v44 + 37148 * v39 + 148 * v42);
              v47 = (float *)(v44 + 37148 * v40 + 148 * v41);
              v45[8] = *(v38 - 1) + v45[8];
              v45[9] = *v38 + v45[9];
              v45[10] = v38[1] + v45[10];
              v33 = v44;
              v46[8] = *(v38 - 1) + v46[8];
              v46[9] = *v38 + v46[9];
              v46[10] = v38[1] + v46[10];
              v47[8] = *(v38 - 1) + v47[8];
              v47[9] = *v38 + v47[9];
              v48 = v38[1];
              v38 += 4;
              v47[10] = v48 + v47[10];
            }
            while ( v37 );
            v25 = v59;
            ++v35;
            this = *(_DWORD *)(v59 + 2552);
            v32 = v63 + 7000;
          }
          while ( v36 < this );
          v1 = *(_DWORD *)(v59 + 2556);
        }
        v32 = v61 + 28;
        ++v34;
      }
      while ( v67 < v1 );
    }
    v49 = v25;
    if ( v1 >= 0 )
    {
      this = *(_DWORD *)(v25 + 2552);
      v50 = (float *)(v25 + 2608);
      v51 = 0;
      do
      {
        v52 = -1;
        v53 = v50;
        if ( this >= 0 )
        {
          do
          {
            v54 = sqrtf((float)((float)(*(v53 - 2) * *(v53 - 2)) + (float)(*(v53 - 1) * *(v53 - 1))) + (float)(*v53 * *v53));
            if ( v54 <= 1.0e-10 )
            {
              v55 = 0.0;
              *(v53 - 2) = 0.0;
              *(v53 - 1) = 1.0;
            }
            else
            {
              *(v53 - 2) = (float)(1.0 / v54) * *(v53 - 2);
              *(v53 - 1) = (float)(1.0 / v54) * *(v53 - 1);
              v55 = (float)(1.0 / v54) * *v53;
            }
            *v53 = v55;
            v53 += 9287;
            this = *(_DWORD *)(v49 + 2552);
            ++v52;
          }
          while ( v52 < this );
          v1 = *(_DWORD *)(v49 + 2556);
        }
        v50 += 37;
        v31 = v51++ < v1;
      }
      while ( v31 );
    }
  }
  return this;
}
