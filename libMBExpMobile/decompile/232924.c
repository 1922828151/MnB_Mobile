/*
 * func-name: _ZN20rglPriority_selectorI26Network_prioritized_objectE24select_top_with_size_auxERKiS3_S3_
 * func-address: 0x232924
 * export-type: decompile
 * callers: 0x22d038, 0x232924
 * callees: 0x232924, 0x3a1134
 */

int __fastcall rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux(
        int result,
        int *a2,
        int *a3,
        int *a4)
{
  int v5; // r9
  int v6; // r4
  int v7; // r3
  int v8; // r7
  int v9; // r0
  int v10; // r1
  char v11; // lr
  int v12; // r0
  float *v13; // r11
  int v14; // r0
  float v15; // s0
  int v16; // r5
  float v17; // s2
  int v18; // r6
  int v19; // r2
  int v20; // r5
  int v21; // r8
  int v22; // r5
  int v23; // r5
  int v24; // r0
  int *v25; // r2
  int v26; // r1
  int v27; // r3
  int v28; // r3
  int v29; // r5
  char *v30; // r0
  int v31; // r6
  int v32; // r3
  int v33; // r5
  int *v34; // r1
  int *v35; // r3
  int v36; // r0
  _DWORD *v37; // r3
  int v38; // r6
  bool v39; // cc
  int v40; // r5
  bool v41; // cc
  int *v43; // [sp+8h] [bp-30h]
  int v44; // [sp+Ch] [bp-2Ch] BYREF
  _DWORD v45[10]; // [sp+10h] [bp-28h] BYREF

  v5 = *a3;
  v6 = result;
  v7 = *a4;
  if ( v7 <= *a3 )
    return result;
  v8 = 0;
  v9 = 0;
  if ( v7 - v5 >= 2 )
  {
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v9 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % (v7 - v5);
    v7 = *a4;
    v5 = *a3;
  }
  v10 = v7 - 1;
  v11 = 1;
  v12 = *(_DWORD *)(v6 + 4 * (v5 + v9));
  v45[0] = v5;
  if ( v7 - 1 - v5 < 0 )
  {
    v43 = a3;
  }
  else
  {
    v13 = (float *)(v6 + 16 * v12 + 40004);
    v11 = 1;
    v8 = 0;
    v43 = a3;
    do
    {
      while ( 1 )
      {
        v14 = *(_DWORD *)(v6 + 4 * v10);
        v15 = *v13;
        v16 = v6 + 16 * v14;
        v17 = *(float *)(v16 + 40004);
        if ( *v13 > v17 )
          break;
        v11 &= *v13 == v17;
        --v10;
        v8 += *(_DWORD *)(v16 + 40008);
        if ( v10 - v5 < 0 )
          goto LABEL_16;
      }
      v18 = v5 + 2;
      v19 = -v5;
      while ( 1 )
      {
        v20 = *(_DWORD *)(v6 - 4 * v19);
        v21 = v6 + 16 * v20;
        if ( v15 <= *(float *)(v21 + 40004) )
          break;
        v22 = v18 - 1;
        --v19;
        ++v18;
        v45[0] = v22;
        if ( v10 + v19 < 0 )
        {
          v5 = v18 - 2;
          goto LABEL_16;
        }
      }
      *(_DWORD *)(v6 - 4 * v19) = v14;
      v5 = v18 - 1;
      *(_DWORD *)(v6 + 4 * v10) = v20;
      v23 = v10 - v18;
      --v10;
      v24 = *(_DWORD *)(v21 + 40008);
      v45[0] = v18 - 1;
      v8 += v24;
    }
    while ( v23 >= 0 );
    v5 = v18 - 1;
  }
LABEL_16:
  v25 = v43;
  v26 = *a2;
  if ( v8 > *a2 )
  {
    if ( (v11 & 1) != 0 && v5 == *v43 )
    {
      result = *a4;
      if ( v5 < *a4 )
      {
        result = v6 + 240004;
        v27 = 0;
        while ( 1 )
        {
          v40 = *(_DWORD *)(v6 + 4 * v5);
          v27 += *(_DWORD *)(v6 + 16 * v40 + 40008);
          v41 = v27 < v26;
          if ( v27 < v26 )
          {
            ++v5;
            *(_DWORD *)&aZn11rglmeshLod_1[4 * (*(_DWORD *)result)++ + 44 + v6] = v40;
            v41 = v5 < *a4;
          }
          if ( !v41 )
            break;
          v26 = *a2;
        }
      }
      return result;
    }
    v25 = v45;
    v36 = v6;
    v34 = a2;
    v35 = a4;
    return rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux(v36, v34, v25, v35);
  }
  v28 = *a4;
  if ( v5 < *a4 )
  {
    v29 = v5;
    v30 = &aAinputeventGet_0[v6 + 12];
    v31 = *(_DWORD *)&aAinputeventGet_0[v6 + 12];
    do
    {
      v32 = *(_DWORD *)(v6 + 4 * v29++);
      *(_DWORD *)(v6 + 4 * v31 + 200004) = v32;
      v31 = *(_DWORD *)v30 + 1;
      *(_DWORD *)v30 = v31;
      v28 = *a4;
    }
    while ( v29 < *a4 );
    v26 = *a2;
  }
  result = *v43;
  v33 = v26 - 100;
  if ( (int)(float)((float)v26 * 0.9) < v26 - 100 )
    v33 = (int)(float)((float)v26 * 0.9);
  if ( v8 < v33 && v28 - result >= 2 )
  {
    v44 = v26 - v8;
    v34 = &v44;
    v35 = v45;
    v36 = v6;
    return rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux(v36, v34, v25, v35);
  }
  if ( result < v5 )
  {
    v37 = (_DWORD *)(v6 + 240004);
    while ( 1 )
    {
      v38 = *(_DWORD *)(v6 + 4 * result);
      v8 += *(_DWORD *)(v6 + 16 * v38 + 40008);
      v39 = v8 < v26;
      if ( v8 < v26 )
      {
        ++result;
        *(_DWORD *)&aZn11rglmeshLod_1[4 * (*v37)++ + 44 + v6] = v38;
        v39 = result < v5;
      }
      if ( !v39 )
        break;
      v26 = *a2;
    }
  }
  return result;
}
