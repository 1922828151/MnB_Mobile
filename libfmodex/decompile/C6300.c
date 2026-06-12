/*
 * func-name: sub_C6300
 * func-address: 0xc6300
 * export-type: decompile
 * callers: 0x517dc
 * callees: 0xc6090
 */

int __fastcall sub_C6300(_DWORD *a1, __int16 *a2, int a3)
{
  int v3; // r4
  int v4; // r11
  int *v6; // r7
  int v7; // r3
  int v8; // r3
  int v9; // r9
  int v10; // r6
  __int16 *v11; // r10
  int v12; // r8
  int v13; // r2
  int v14; // r12
  int v15; // r3
  int v16; // r3
  float *v17; // r2
  int v18; // lr
  int v19; // r3
  float *v20; // r1
  int v21; // r12
  __int16 *v22; // r0
  int v23; // r12
  int v24; // r1
  int v25; // r0
  int v26; // lr
  int v27; // r2
  int v28; // r2
  int v29; // r12
  int v30; // r12
  int v31; // r1
  int v32; // r2
  int v34; // r0
  int v35; // r2
  int v36; // r2
  int v37; // r1
  int v38; // lr
  int v39; // r2
  int v40; // r2
  int v41; // r2
  int v42; // r2
  int v43; // r12
  int v44; // r2
  bool v45; // vf
  int v46; // [sp+1Ch] [bp-5Ch]
  int v47; // [sp+20h] [bp-58h]
  int v48; // [sp+20h] [bp-58h]
  int v49; // [sp+20h] [bp-58h]
  int v50; // [sp+24h] [bp-54h]
  int v51; // [sp+24h] [bp-54h]
  int v52; // [sp+24h] [bp-54h]
  int v53; // [sp+28h] [bp-50h]
  int v54; // [sp+2Ch] [bp-4Ch]
  int v55; // [sp+38h] [bp-40h]
  int v56; // [sp+3Ch] [bp-3Ch]
  int v57; // [sp+3Ch] [bp-3Ch]

  v3 = a1[3];
  v4 = *a1;
  v6 = *(int **)(*a1 + 28);
  if ( v3 < 0 )
    return 0;
  v7 = a1[4];
  if ( v3 >= v7 )
    return 0;
  v8 = v7 - v3;
  v54 = v8;
  if ( a2 )
  {
    if ( v8 >= a3 )
      v8 = a3;
    v9 = v8 + v3;
    v54 = v8;
    v53 = *(_DWORD *)(v4 + 4);
    if ( v53 > 0 )
    {
      v10 = 0;
      v11 = a2;
      v12 = 0;
      v55 = v3 & ~(v3 >> 31);
      do
      {
        v23 = v6[1];
        v15 = *v6 >> 2;
        v24 = *v6 >> 1;
        v25 = v23 >> 2;
        if ( a1[6] )
        {
          v13 = a1[7];
          v14 = v23 >> 1;
          v56 = v14;
          if ( !v13 )
          {
            v38 = v25 - v15;
            if ( v3 <= v25 - v15 )
            {
              if ( v9 > v38 )
                v13 = v38 - v55;
              else
                v13 = v9 - v55;
            }
            v52 = v13;
            v39 = v9 >= v38;
            if ( v3 > v25 )
              v39 = 0;
            if ( v39 )
            {
              if ( v38 < v3 )
                v40 = v3;
              else
                v40 = v25 - v15;
              if ( v9 > v25 )
                v39 = v25 - v40;
              else
                v39 = v9 - v40;
            }
            v49 = v39;
            if ( v9 >= v25 )
            {
              if ( v25 < v3 )
                v41 = v3;
              else
                v41 = v25;
              if ( v9 > v25 + v15 )
                v42 = v25 + v15 - v41;
              else
                v42 = v9 - v41;
              v46 = v42;
            }
            else
            {
              v46 = 0;
            }
            if ( v3 > v25 )
              v43 = v14 - v3;
            else
              v43 = v3;
            v44 = v15 + v3 - v25;
            v45 = __OFSUB__(v15, v44);
            if ( v15 >= v44 )
            {
              v38 = v44 & ~(v44 >> 31);
              v44 = v38;
            }
            else
            {
              v15 = v24 - v3;
            }
            if ( v25 - v3 < 0 != v45 )
            {
              v44 &= ~(v44 >> 31);
              v38 += v15;
            }
            sub_C6090(
              v11,
              (int)&flt_FA89C[v24 - v44],
              &flt_FA89C[v44],
              (float *)(*(_DWORD *)(a1[2] + v10) + 4 * (v25 - v43)),
              (float *)(*(_DWORD *)(a1[1] + v10) + 4 * v38),
              v53,
              v52,
              v49,
              v46,
              0);
            goto LABEL_34;
          }
          if ( v3 <= v25 )
          {
            if ( v9 > v25 )
              v14 = v25 - v55;
            else
              v14 = v9 - v55;
            v50 = v14;
          }
          else
          {
            v15 = 0;
            v50 = 0;
          }
          if ( v9 >= v25 )
          {
            if ( v25 < v3 )
              v16 = v3;
            else
              v16 = v25;
            if ( v9 > v56 )
              v15 = v56 - v16;
            else
              v15 = v9 - v16;
            v47 = v15;
          }
          else
          {
            v47 = 0;
          }
          v17 = (float *)((char *)&unk_F989C + 4 * v3);
          if ( v3 > v25 )
            v18 = v56;
          else
            v18 = v3;
          if ( v3 > v25 )
          {
            v14 = v18 - v3;
            v18 -= v3;
          }
          else
          {
            v15 = v56;
          }
          if ( v3 <= v25 )
            v14 = v15 - v3;
          v19 = v25 - v18;
          v20 = (float *)((char *)&unk_F989C + 4 * v14);
          v21 = a1[2];
          v22 = v11;
        }
        else
        {
          if ( a1[7] )
          {
            if ( v3 <= v15 )
            {
              if ( v9 > v15 )
                v26 = v15 - v55;
              else
                v26 = v9 - v55;
              v57 = v26;
            }
            else
            {
              v57 = a1[6];
            }
            v27 = v9 >= v15;
            if ( v3 > v24 )
              v27 = 0;
            if ( v27 )
            {
              if ( v15 < v3 )
                v28 = v3;
              else
                v28 = *v6 >> 2;
              if ( v9 > v24 )
                v27 = v24 - v28;
              else
                v27 = v9 - v28;
            }
            v51 = v27;
            if ( v9 >= v24 )
            {
              if ( v24 < v3 )
                v29 = v3;
              else
                v29 = *v6 >> 1;
              if ( v9 > v25 + v15 )
                v30 = v25 + v15 - v29;
              else
                v30 = v9 - v29;
              v48 = v30;
            }
            else
            {
              v48 = 0;
            }
            v31 = v24 - v3;
            if ( v3 <= v15 )
              v32 = v3;
            else
              v32 = v31;
            sub_C6090(
              v11,
              (int)&flt_FA89C[v31],
              &flt_FA89C[v3],
              (float *)(*(_DWORD *)(a1[2] + v10) + 4 * (v15 - v32)),
              (float *)(*(_DWORD *)(a1[1] + v10) + 4 * (v32 + v25 - v15)),
              v53,
              0,
              v57,
              v51,
              v48);
            goto LABEL_34;
          }
          if ( v3 <= v15 )
          {
            if ( v9 > v15 )
              v34 = v15 - v55;
            else
              v34 = v9 - v55;
            v50 = v34;
          }
          else
          {
            v50 = a1[7];
          }
          if ( v9 >= v15 )
          {
            if ( v15 < v3 )
              v35 = v3;
            else
              v35 = *v6 >> 2;
            if ( v9 > v24 )
              v36 = v24 - v35;
            else
              v36 = v9 - v35;
            v47 = v36;
          }
          else
          {
            v47 = 0;
          }
          v37 = v24 - v3;
          if ( v3 <= v15 )
            v18 = v3;
          else
            v18 = v37;
          v21 = a1[2];
          v20 = &flt_FA89C[v37];
          v19 = v15 - v18;
          v22 = v11;
          v17 = &flt_FA89C[v3];
        }
        sub_C6090(
          v22,
          (int)v20,
          v17,
          (float *)(*(_DWORD *)(v21 + v10) + 4 * v19),
          (float *)(*(_DWORD *)(a1[1] + v10) + 4 * v18),
          v53,
          0,
          v50,
          v47,
          0);
LABEL_34:
        ++v12;
        v10 += 4;
        ++v11;
      }
      while ( *(_DWORD *)(v4 + 4) > v12 );
    }
  }
  return v54;
}
