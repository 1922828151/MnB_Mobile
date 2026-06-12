/*
 * func-name: sub_C08B4
 * func-address: 0xc08b4
 * export-type: decompile
 * callers: 0xc0b20
 * callees: 0x12bd8, 0x13010, 0x6b170, 0xc07c8, 0xc0878
 */

int __fastcall sub_C08B4(int a1, int *a2, int a3, int a4)
{
  int v4; // r9
  int v9; // r6
  float v11; // s17
  float v12; // s18
  int v13; // r0
  int v14; // r3
  int v15; // r1
  int v16; // r10
  int v17; // r2
  float v18; // s14
  int v19; // r12
  int v20; // r0
  int v21; // r3
  int v22; // r1
  float v23; // s13
  float v24; // s15
  int v25; // r1
  int v26; // r0
  int v27; // r8
  int v28; // r7
  int v29; // r6
  float v30; // s16
  int v31; // r3
  int v32; // r10
  int v33; // r4
  int v34; // r1
  float v35; // r2
  int v36; // r1
  float v37; // s14
  float v38; // s15
  float v39; // [sp+0h] [bp-50h]
  int v40; // [sp+4h] [bp-4Ch]
  int *v41; // [sp+8h] [bp-48h]
  int v42; // [sp+Ch] [bp-44h]
  int v43; // [sp+Ch] [bp-44h]
  int v44; // [sp+10h] [bp-40h]

  if ( (unsigned int)(a2[3] - 1) > 1 )
    return 0;
  v11 = COERCE_FLOAT(sub_C0878(a2[4]));
  v12 = COERCE_FLOAT(sub_C0878(a2[5]));
  v13 = sub_6B170(a1, *a2 * a3, 4);
  v9 = v13;
  if ( v13 )
  {
    v14 = a2[3];
    if ( v14 == 1 )
    {
      v26 = sub_C07C8(a2);
      v43 = a2[1];
      if ( v43 > 0 )
      {
        v40 = v9;
        v27 = 0;
        v44 = 0;
        v41 = a2;
        do
        {
          if ( !a4 || *(_DWORD *)(v41[2] + 4 * v27) )
          {
            v28 = *v41;
            if ( *v41 > 0 )
            {
              v29 = 1;
              v30 = 0.0;
              v31 = v41[7];
              v32 = v41[8];
              v33 = 0;
              v39 = *(float *)&v31;
              do
              {
                v34 = v27 / v29 % v26;
                v35 = v39;
                v29 *= v26;
                v36 = *(_DWORD *)(v32 + 4 * v34);
                v37 = fabsf((float)v36);
                v38 = (float)(v30 + v11) + (float)(v37 * v12);
                if ( v39 != 0.0 )
                  v30 = (float)(v30 + v11) + (float)(v37 * v12);
                if ( a4 )
                  v36 = LODWORD(v38);
                else
                  v35 = v38;
                if ( a4 )
                  v31 = *(_DWORD *)(a4 + 4 * v44);
                else
                  v36 = v44 * v28;
                if ( a4 )
                {
                  v35 = *(float *)&v40;
                  v31 = v33 + v31 * v28;
                }
                else
                {
                  v31 = v36 + v33;
                  v36 = v40;
                }
                ++v33;
                if ( a4 )
                  *(_DWORD *)(LODWORD(v35) + 4 * v31) = v36;
                else
                  *(float *)(v36 + 4 * v31) = v35;
              }
              while ( v33 < v28 );
            }
            ++v44;
          }
          ++v27;
        }
        while ( v43 > v27 );
        return v40;
      }
    }
    else if ( v14 == 2 )
    {
      v15 = a2[1];
      if ( v15 > 0 )
        v4 = 0;
      v42 = a2[1];
      if ( v15 > 0 )
      {
        v16 = v4;
        do
        {
          if ( !a4 || *(_DWORD *)(a2[2] + 4 * v16) )
          {
            v17 = *a2;
            if ( *a2 > 0 )
            {
              v18 = 0.0;
              v19 = a2[8];
              v20 = a2[7];
              v21 = 0;
              do
              {
                v22 = *(_DWORD *)(v19 + 4 * (v17 * v16 + v21));
                v23 = fabsf((float)v22);
                v24 = (float)(v18 + v11) + (float)(v23 * v12);
                if ( v20 )
                  v18 = (float)(v18 + v11) + (float)(v23 * v12);
                if ( a4 )
                  v25 = v21 + *(_DWORD *)(a4 + 4 * v4) * v17;
                else
                  v25 = v17 * v4 + v21;
                ++v21;
                *(float *)(v9 + 4 * v25) = v24;
              }
              while ( v21 < v17 );
            }
            ++v4;
          }
          ++v16;
        }
        while ( v42 > v16 );
      }
    }
  }
  return v9;
}
