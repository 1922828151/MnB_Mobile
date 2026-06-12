/*
 * func-name: sub_BC2E0
 * func-address: 0xbc2e0
 * export-type: decompile
 * callers: 0xbfd10
 * callees: 0xb96a0, 0xb9770
 */

int __fastcall sub_BC2E0(int *a1, int a2, int *a3, int a4)
{
  int v8; // r7
  int v9; // r10
  int v10; // r8
  int v11; // r0
  int v12; // r3
  int v13; // r7
  int v14; // r3
  float *v15; // r7
  float *v16; // r0
  int v17; // r1
  float v18; // s14
  int v20; // r3
  int v21; // r2
  float v22; // s15
  int v23; // r2
  int v24; // r3
  float v25; // s15
  int v26; // r3
  int v27; // r2
  float v28; // s15
  int v29; // r2
  int v30; // r3
  float v31; // s15
  int v32; // r3
  int v33; // r2
  float v34; // s15
  int v35; // r2
  int v36; // r3
  float v37; // s15
  int v38; // r3
  int v39; // r10
  int v40; // r0
  int v41; // r3
  int v42; // r8
  float *v43; // r8
  int v44; // r11
  int v45; // r0
  unsigned int v46; // r3
  unsigned int v47; // t2
  unsigned int v48; // r0
  unsigned int v49; // r12
  unsigned int v50; // r0
  int v51; // r3
  unsigned int i; // r1
  int v53; // r3
  unsigned int v54; // r2
  int v55; // r0
  int v56; // r1
  int v57; // r11
  int v58; // r0
  unsigned int v59; // r3
  unsigned int v60; // t2
  unsigned int v61; // r0
  unsigned int v62; // r12
  unsigned int v63; // r0
  int v64; // r3
  unsigned int j; // r1
  int v66; // r3
  unsigned int v67; // r2
  int v68; // r0
  int v69; // r1

  if ( a1[2] <= 0 )
    return 0;
  if ( *a1 <= 8 )
  {
    v8 = 0;
    while ( 1 )
    {
      if ( a4 <= v8 )
        return 0;
      while ( 2 )
      {
        v39 = a1[10];
        v40 = sub_B96A0(a3, a1[9]);
        if ( v40 < 0 )
        {
          v44 = a1[2];
          v42 = 0;
        }
        else
        {
          v41 = *(_DWORD *)(a1[8] + 4 * v40);
          if ( v41 >= 0 )
          {
            v42 = v41 - 1;
            sub_B9770(a3, *(unsigned __int8 *)(a1[7] + v41 - 1));
            goto LABEL_29;
          }
          v42 = ((unsigned int)v41 >> 15) & 0x7FFF;
          v44 = a1[2] - (*(_DWORD *)(a1[8] + 4 * v40) & 0x7FFF);
        }
        v45 = sub_B96A0(a3, v39);
        if ( ((v39 > 1) & ((unsigned int)v45 >> 31)) != 0 )
        {
          do
          {
            v45 = sub_B96A0(a3, --v39);
            if ( v39 > 1 )
              v46 = (unsigned int)v45 >> 31;
            else
              v46 = 0;
          }
          while ( v46 );
        }
        if ( v45 < 0 )
          return -1;
        v47 = __ROR4__(v45, 16);
        v48 = (v47 << 8) & 0xFF00FFFF | (v47 >> 8) & 0xFFFF00FF;
        v49 = (16 * v48) & 0xF0F0F0F0 | (v48 >> 4) & 0xF0F0F0F;
        v50 = (4 * v49) & 0xCCCCCCCC | (v49 >> 2) & 0x33333333;
        v51 = v44 - v42;
        for ( i = (2 * v50) & 0xAAAAAAAA | (v50 >> 1) & 0x55555555; v44 - v42 > 1; v51 = v44 - v42 )
        {
          v53 = v51 >> 1;
          v54 = *(_DWORD *)(a1[5] + 4 * (v53 + v42));
          if ( i >= v54 )
            v55 = 0;
          else
            v55 = v53;
          v44 -= v55;
          if ( i < v54 )
            v53 = 0;
          v42 += v53;
        }
        v56 = *(unsigned __int8 *)(a1[7] + v42);
        if ( v56 > v39 )
        {
          sub_B9770(a3, v39);
          return -1;
        }
        sub_B9770(a3, v56);
LABEL_29:
        if ( v42 == -1 )
          return -1;
        v43 = (float *)(a1[4] + 4 * *a1 * v42);
        switch ( *a1 )
        {
          case 1:
            v38 = 0;
            goto LABEL_24;
          case 2:
            v35 = 1;
            v36 = 0;
            goto LABEL_23;
          case 3:
            v32 = 1;
            v33 = 0;
            goto LABEL_22;
          case 4:
            v29 = 1;
            v30 = 0;
            goto LABEL_21;
          case 5:
            v26 = 1;
            v27 = 0;
            goto LABEL_20;
          case 6:
            v23 = 1;
            v24 = 0;
            goto LABEL_19;
          case 7:
            v20 = 1;
            v21 = 0;
            goto LABEL_18;
          case 8:
            v20 = 2;
            v21 = 1;
            *(float *)(a2 + 4 * v8) = *(float *)(a2 + 4 * v8) + *v43;
            ++v8;
LABEL_18:
            v22 = *(float *)(a2 + 4 * v8) + v43[v21];
            v23 = v20 + 1;
            v24 = v20;
            *(float *)(a2 + 4 * v8++) = v22;
LABEL_19:
            v25 = *(float *)(a2 + 4 * v8) + v43[v24];
            v26 = v23 + 1;
            v27 = v23;
            *(float *)(a2 + 4 * v8++) = v25;
LABEL_20:
            v28 = *(float *)(a2 + 4 * v8) + v43[v27];
            v29 = v26 + 1;
            v30 = v26;
            *(float *)(a2 + 4 * v8++) = v28;
LABEL_21:
            v31 = *(float *)(a2 + 4 * v8) + v43[v30];
            v32 = v29 + 1;
            v33 = v29;
            *(float *)(a2 + 4 * v8++) = v31;
LABEL_22:
            v34 = *(float *)(a2 + 4 * v8) + v43[v33];
            v35 = v32 + 1;
            v36 = v32;
            *(float *)(a2 + 4 * v8++) = v34;
LABEL_23:
            v37 = v43[v36];
            v38 = v35;
            *(float *)(a2 + 4 * v8) = *(float *)(a2 + 4 * v8) + v37;
            ++v8;
LABEL_24:
            *(float *)(a2 + 4 * v8) = *(float *)(a2 + 4 * v8) + v43[v38];
            ++v8;
            break;
          default:
            continue;
        }
        break;
      }
    }
  }
  if ( a4 <= 0 )
    return 0;
  v9 = 0;
  while ( 1 )
  {
    v10 = a1[10];
    v11 = sub_B96A0(a3, a1[9]);
    if ( v11 < 0 )
    {
      v57 = a1[2];
      v13 = 0;
    }
    else
    {
      v12 = *(_DWORD *)(a1[8] + 4 * v11);
      if ( v12 >= 0 )
      {
        v13 = v12 - 1;
        sub_B9770(a3, *(unsigned __int8 *)(a1[7] + v12 - 1));
        goto LABEL_11;
      }
      v13 = ((unsigned int)v12 >> 15) & 0x7FFF;
      v57 = a1[2] - (*(_DWORD *)(a1[8] + 4 * v11) & 0x7FFF);
    }
    v58 = sub_B96A0(a3, v10);
    if ( ((v10 > 1) & ((unsigned int)v58 >> 31)) != 0 )
    {
      do
      {
        v58 = sub_B96A0(a3, --v10);
        if ( v10 > 1 )
          v59 = (unsigned int)v58 >> 31;
        else
          v59 = 0;
      }
      while ( v59 );
    }
    if ( v58 < 0 )
      return -1;
    v60 = __ROR4__(v58, 16);
    v61 = (v60 << 8) & 0xFF00FFFF | (v60 >> 8) & 0xFFFF00FF;
    v62 = (16 * v61) & 0xF0F0F0F0 | (v61 >> 4) & 0xF0F0F0F;
    v63 = (4 * v62) & 0xCCCCCCCC | (v62 >> 2) & 0x33333333;
    v64 = v57 - v13;
    for ( j = (2 * v63) & 0xAAAAAAAA | (v63 >> 1) & 0x55555555; v57 - v13 > 1; v64 = v57 - v13 )
    {
      v66 = v64 >> 1;
      v67 = *(_DWORD *)(a1[5] + 4 * (v66 + v13));
      if ( j >= v67 )
        v68 = 0;
      else
        v68 = v66;
      v57 -= v68;
      if ( j < v67 )
        v66 = 0;
      v13 += v66;
    }
    v69 = *(unsigned __int8 *)(a1[7] + v13);
    if ( v69 > v10 )
      break;
    sub_B9770(a3, v69);
LABEL_11:
    if ( v13 == -1 )
      return -1;
    v14 = *a1;
    v15 = (float *)(a1[4] + 4 * *a1 * v13);
    if ( *a1 <= 0 )
    {
      if ( a4 <= v9 )
        return 0;
    }
    else
    {
      v16 = (float *)(a2 + 4 * v9);
      v17 = 0;
      do
      {
        v18 = *v15++;
        ++v17;
        ++v9;
        *v16 = v18 + *v16;
        ++v16;
      }
      while ( v14 > v17 );
      if ( a4 <= v9 )
        return 0;
    }
  }
  sub_B9770(a3, v10);
  return -1;
}
