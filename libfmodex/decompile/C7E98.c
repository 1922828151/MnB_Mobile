/*
 * func-name: sub_C7E98
 * func-address: 0xc7e98
 * export-type: decompile
 * callers: 0xc686c
 * callees: 0x12938, 0xc6b08, 0xc6b10, 0xc6d58, 0xc88a8, 0xc92f8
 */

int __fastcall sub_C7E98(_DWORD *a1, int *a2, int *a3)
{
  int v3; // r12
  _DWORD *v5; // r5
  int *v6; // r7
  int v7; // r3
  size_t v8; // r10
  int v10; // r4
  int v11; // r5
  int *v12; // r0
  int v13; // r3
  size_t v14; // r2
  int v15; // r1
  int v16; // r9
  int *v17; // r1
  _DWORD *v18; // r2
  int v19; // r0
  int v20; // r3
  int v21; // r1
  int v22; // r2
  int *v23; // r9
  int v24; // r12
  int v25; // r10
  int v26; // r7
  int v27; // r4
  int v28; // r9
  int *v29; // r10
  int v30; // r4
  _BYTE *v31; // r6
  _BYTE *v32; // r8
  int v33; // r2
  int v34; // r0
  int v35; // r12
  int v36; // r1
  int v37; // r3
  int v38; // lr
  int v39; // r9
  int v40; // r12
  int v41; // r0
  int v42; // r1
  _DWORD *v43; // r10
  int v44; // r2
  int v45; // r5
  unsigned __int8 *v46; // r8
  int v47; // r4
  unsigned __int8 *v48; // r7
  int v49; // r0
  int v50; // r2
  int v51; // r1
  bool v52; // cc
  float v53; // s15
  float v54; // s14
  bool v55; // cc
  int v56; // r8
  int v57; // r2
  int v58; // r4
  int v59; // r0
  _BYTE *v60; // r9
  bool v61; // cc
  float *v62; // r3
  int v63; // r1
  _DWORD *v64; // r2
  int v65; // r4
  int v66; // r1
  _BYTE v68[4]; // [sp+8h] [bp-44h] BYREF
  _BYTE *v69; // [sp+Ch] [bp-40h]
  _BYTE *v70; // [sp+10h] [bp-3Ch]
  int v71; // [sp+14h] [bp-38h]
  _BYTE *v72; // [sp+18h] [bp-34h]
  int *v73; // [sp+1Ch] [bp-30h]
  size_t v74; // [sp+20h] [bp-2Ch]
  int *v75; // [sp+24h] [bp-28h]

  v73 = a2;
  v5 = a1;
  v6 = (int *)*a1;
  v7 = *(_DWORD *)(*a1 + 4);
  v8 = *(_DWORD *)(*a1 + 28);
  v71 = *(_DWORD *)(v8 + 4 * a1[7]);
  v70 = v68;
  v69 = v68;
  v72 = v68;
  if ( v7 > 0 )
  {
    v75 = v6;
    v10 = 0;
    v11 = 0;
    v74 = (unsigned int)(4 * v71) >> 1;
    do
    {
      if ( *a3 > 1 )
        v15 = *(unsigned __int8 *)(a3[1] + v11);
      else
        v15 = 0;
      if ( *a3 > 1 )
        v15 *= 2;
      v16 = *(unsigned __int8 *)(a3[2] + v15);
      if ( *(_BYTE *)(*(_DWORD *)(v8 + 36) + v16) )
      {
        sub_C6B08(*(_DWORD *)(*(_DWORD *)(v8 + 40) + 4 * v16));
        v17 = v73;
        v18 = *(_DWORD **)(*(_DWORD *)(v8 + 40) + 4 * v16);
        *(_DWORD *)&v72[v10] = v68;
        v12 = sub_C6D58((int)a1, v17, v18, (int)v68);
        *(_DWORD *)&v72[v10] = v12;
      }
      else
      {
        v12 = *(int **)&v72[v10];
      }
      v13 = a1[1];
      v14 = v74;
      *(_DWORD *)&v68[v10] = v12 != 0;
      ++v11;
      memset(*(void **)(v13 + v10), 0, v14);
      v10 += 4;
      v7 = v75[1];
    }
    while ( v7 > v11 );
    v5 = a1;
    v6 = v75;
  }
  v19 = a3[3];
  if ( v19 > 0 )
  {
    v20 = 0;
    v21 = a3[4];
    v22 = 0;
    v23 = v6;
    v75 = (int *)v8;
    do
    {
      v24 = *(unsigned __int8 *)(v21 + v20);
      v25 = v21 + v20;
      v26 = v21 + v20;
      ++v22;
      v20 += 2;
      v27 = *(_DWORD *)&v68[4 * v24];
      v3 = (int)&v68[4 * v24];
      if ( v27 || *(_DWORD *)&v68[4 * *(unsigned __int8 *)(v25 + 1)] )
      {
        *(_DWORD *)v3 = 1;
        v3 = *(unsigned __int8 *)(v26 + 1);
        v19 = a3[3];
        *(_DWORD *)&v68[4 * v3] = 1;
      }
    }
    while ( v19 > v22 );
    v8 = (size_t)v75;
    v6 = v23;
    v7 = v23[1];
  }
  v28 = *a3;
  if ( *a3 > 0 )
  {
    v74 = v8;
    v29 = a3;
    v75 = (int *)v68;
    v30 = 0;
    v31 = v70;
    v32 = v69;
    while ( 1 )
    {
      if ( v7 > 0 )
      {
        v34 = 0;
        v35 = v29[1];
        v33 = 0;
        v36 = 0;
        do
        {
          while ( v35 && *(unsigned __int8 *)(v35 + v36) != v30 )
          {
            ++v36;
            ++v34;
            if ( v7 <= v36 )
              goto LABEL_29;
          }
          ++v36;
          v37 = v75[v34];
          v38 = 4 * v33;
          v39 = *(_DWORD *)(v5[1] + v34 * 4);
          ++v34;
          *(_DWORD *)&v32[4 * v33] = v37 != 0;
          v7 = v6[1];
          ++v33;
          *(_DWORD *)&v31[v38] = v39;
        }
        while ( v7 > v36 );
      }
      else
      {
        v33 = 0;
      }
LABEL_29:
      v40 = v29[2] + 2 * v30++;
      sub_C92F8(v5, v73, *(_DWORD *)(v74 + 44) + 28 * *(unsigned __int8 *)(v40 + 1), v31, v32, v33);
      v28 = *v29;
      if ( *v29 <= v30 )
        break;
      v7 = v6[1];
    }
    a3 = v29;
    v7 = v6[1];
    v8 = v74;
    v19 = a3[3];
  }
  v41 = v19 - 1;
  if ( v41 >= 0 )
  {
    v42 = v5[1];
    v75 = (int *)v8;
    v43 = v5;
    v44 = a3[4];
    v73 = v6;
    v45 = v42;
    v46 = (unsigned __int8 *)(v44 + 2 * v41);
    v47 = v71 / 2;
    v48 = (unsigned __int8 *)(v44 - 2);
    do
    {
      v3 = *(_DWORD *)(v45 + 4 * *v46);
      v49 = *(_DWORD *)(v45 + 4 * v46[1]);
      if ( v47 > 0 )
      {
        v50 = 0;
        v74 = v7;
        v51 = 0;
        do
        {
          while ( 1 )
          {
            v53 = *(float *)(v3 + v50);
            v54 = *(float *)(v49 + v50);
            if ( v53 > 0.0 )
              break;
            ++v51;
            v55 = v54 <= 0.0;
            if ( v54 <= 0.0 )
            {
              *(float *)(v49 + v50) = v53;
              v54 = v53 - v54;
            }
            else
            {
              v53 = v54 + v53;
            }
            if ( v55 )
              *(float *)(v3 + v50) = v54;
            else
              *(float *)(v49 + v50) = v53;
            v50 += 4;
            if ( v51 == v47 )
              goto LABEL_51;
          }
          ++v51;
          v52 = v54 <= 0.0;
          if ( v54 <= 0.0 )
          {
            *(float *)(v49 + v50) = v53;
            v54 = v54 + v53;
          }
          else
          {
            v53 = v53 - v54;
          }
          if ( v52 )
            *(float *)(v3 + v50) = v54;
          else
            *(float *)(v49 + v50) = v53;
          v50 += 4;
        }
        while ( v51 != v47 );
LABEL_51:
        v7 = v74;
      }
      v46 -= 2;
    }
    while ( v46 != v48 );
    v5 = v43;
    v6 = v73;
    v8 = (size_t)v75;
  }
  if ( v7 <= 0 )
    return 0;
  v56 = 0;
  v57 = v28;
  v58 = 0;
  v59 = v7;
  v60 = v72;
  while ( 1 )
  {
    v61 = v57 <= 1;
    if ( v57 > 1 )
      v57 = a3[1];
    else
      v3 = 0;
    v62 = *(float **)(v5[1] + v56);
    if ( !v61 )
      v3 = *(unsigned __int8 *)(v57 + v58);
    ++v58;
    if ( !v61 )
      v3 *= 2;
    v63 = *(unsigned __int8 *)(a3[2] + v3);
    if ( *(_BYTE *)(*(_DWORD *)(v8 + 36) + v63) )
      break;
    v56 += 4;
    if ( v59 <= v58 )
      goto LABEL_67;
LABEL_57:
    v57 = *a3;
  }
  v64 = *(_DWORD **)&v60[v56];
  v56 += 4;
  sub_C6B10(v5, *(_DWORD **)(*(_DWORD *)(v8 + 40) + 4 * v63), v64, v62);
  v59 = v6[1];
  if ( v59 > v58 )
    goto LABEL_57;
LABEL_67:
  if ( v59 > 0 )
  {
    v65 = 0;
    do
    {
      v66 = *(_DWORD *)(v5[1] + 4 * v65++);
      sub_C88A8(v5[7], v66);
    }
    while ( v6[1] > v65 );
  }
  return 0;
}
