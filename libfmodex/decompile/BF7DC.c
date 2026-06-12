/*
 * func-name: sub_BF7DC
 * func-address: 0xbf7dc
 * export-type: decompile
 * callers: none
 * callees: 0x13010, 0xbb05c, 0xbb804, 0xbbd6c
 */

int __fastcall sub_BF7DC(int a1, _DWORD *a2, int **a3, int a4, _DWORD *a5, int a6)
{
  int v8; // r2
  int *v10; // r5
  int v11; // r3
  int v12; // r1
  _DWORD *v13; // r8
  int v14; // r11
  int v15; // r0
  int v16; // r0
  int v18; // r10
  int v19; // r9
  int v20; // r3
  int v21; // t1
  int v22; // r3
  int *v23; // r8
  int v24; // r12
  int **v25; // r10
  int v26; // r7
  int v27; // r5
  int **v28; // r3
  int v29; // r10
  int **v30; // r12
  bool v31; // cc
  int v32; // r4
  int v33; // r6
  int v34; // r2
  int *v35; // r0
  int v36; // r0
  bool v37; // cc
  int **v38; // r3
  int v39; // r0
  int v40; // r3
  int v41; // [sp+Ch] [bp-44h]
  int **v42; // [sp+Ch] [bp-44h]
  int **v43; // [sp+Ch] [bp-44h]
  int v44; // [sp+10h] [bp-40h]
  int *v46; // [sp+20h] [bp-30h]
  int v47; // [sp+24h] [bp-2Ch]

  v8 = a2[9];
  v10 = *a3;
  v11 = **a3;
  v12 = (*a3)[1];
  v13 = a5;
  v14 = (*a3)[2];
  v15 = (v8 * a6) >> 1;
  if ( v15 > v12 )
    v16 = v12 - v11;
  else
    v16 = v15 - v11;
  if ( v16 <= 0 )
    return 0;
  v41 = *a3[4];
  v18 = v16 / v14;
  v19 = sub_BB05C(a1, a2, 4 * ((v41 - 1 + v16 / v14) / v41));
  if ( v19 )
  {
    if ( a6 <= 0 )
    {
      if ( !a6 )
        return 0;
    }
    else
    {
      v20 = *a5;
      if ( !*a5 )
      {
        while ( ++v20 != a6 )
        {
          v21 = v13[1];
          ++v13;
          if ( v21 )
            goto LABEL_15;
        }
        return 0;
      }
    }
LABEL_15:
    v22 = (int)a3[2];
    if ( v22 > 0 )
    {
      v44 = v41;
      v23 = v10;
      v24 = v18;
      v25 = a3;
      v46 = a2 + 1;
      v47 = 0;
      while ( v24 <= 0 )
      {
LABEL_34:
        if ( v22 <= ++v47 )
          return 0;
      }
      v26 = 0;
      v27 = 0;
      v28 = v25;
      v29 = v24;
      v30 = v28;
      while ( 1 )
      {
        if ( !v47 )
        {
          v43 = v30;
          v39 = sub_BB804(v30[4], v46);
          v30 = v43;
          if ( v39 == -1 )
            break;
          v40 = v43[7][v39];
          *(_DWORD *)(v19 + v26) = v40;
          if ( !v40 )
            break;
        }
        v31 = v29 <= v27;
        if ( v29 > v27 )
          v31 = v44 <= 0;
        if ( !v31 )
        {
          v32 = 0;
          v33 = v14 * v27;
          do
          {
            ++v27;
            v34 = *(_DWORD *)(*(_DWORD *)(v19 + v26) + 4 * v32++);
            if ( ((1 << v47) & v23[v34 + 5]) != 0 )
            {
              v35 = *(int **)(v30[5][v34] + 4 * v47);
              if ( v35 )
              {
                v42 = v30;
                v36 = sub_BBD6C(v35, a4, v33 + *v23, a6, v46, v14);
                v30 = v42;
                if ( v36 == -1 )
                  return 0;
              }
            }
            v33 += v14;
            v37 = v29 <= v27;
            if ( v29 > v27 )
              v37 = v44 <= v32;
          }
          while ( !v37 );
        }
        v26 += 4;
        if ( v29 <= v27 )
        {
          v38 = v30;
          v24 = v29;
          v25 = v38;
          v22 = (int)v38[2];
          goto LABEL_34;
        }
      }
    }
    return 0;
  }
  return -1;
}
