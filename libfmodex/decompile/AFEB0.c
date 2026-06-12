/*
 * func-name: sub_AFEB0
 * func-address: 0xafeb0
 * export-type: decompile
 * callers: 0xa87e0, 0xb0f2c
 * callees: 0xafc7c
 */

unsigned int __fastcall sub_AFEB0(unsigned int result, int a2)
{
  unsigned int *v3; // r4
  unsigned int v4; // r6
  _DWORD *v5; // r3
  _DWORD *v6; // r2
  int v7; // r1
  unsigned int v8; // r1
  unsigned int v9; // r12
  unsigned int v10; // r12
  unsigned int v11; // r5
  unsigned int v12; // r7
  int v13; // r12
  int v14; // r2
  _DWORD *v15; // r12
  unsigned int v16; // r2
  unsigned int v17; // r2
  unsigned int v18; // r5
  int v19; // r2
  unsigned int v20; // r2
  unsigned int v21; // r2
  unsigned int v22; // r12
  unsigned int v23; // r5
  unsigned int *v24; // r4
  unsigned int v25; // r2
  int v26; // r12
  unsigned int v27; // r1
  _DWORD *v28; // r5
  unsigned int v29; // r3
  unsigned int v30; // r7
  _DWORD *v31; // r12
  int v32; // r7
  unsigned int *v33; // r5
  unsigned int v34; // r5
  unsigned int v35; // r5
  int v36; // r7
  unsigned int v37; // r5
  unsigned int v38; // r8
  _DWORD *v39; // r2
  int v40; // r8
  unsigned int *v41; // r7
  unsigned int v42; // r7
  unsigned int *v43; // r12
  unsigned int v44; // r0
  unsigned int v45; // r2
  unsigned int v46; // r12
  unsigned int v47; // r0
  unsigned int v48; // r12
  unsigned int v49; // r0
  int v50; // r3
  unsigned int v51; // r1
  bool v52; // zf
  unsigned int v53; // r3
  unsigned int v54; // r2
  unsigned int v55; // r1
  _DWORD *v56; // r5
  _DWORD *v57; // r7
  _DWORD *v58; // r8
  _DWORD *v59; // r10
  _DWORD *v60; // r7
  _DWORD *v61; // r8

  v3 = (unsigned int *)result;
  if ( !a2 )
    return result;
  result = sub_AFC7C();
  if ( result )
    return result;
  v4 = v3[4];
  v5 = (_DWORD *)(a2 - 8);
  v6 = (_DWORD *)(a2 - 8);
  if ( v4 > a2 - 8 )
    return result;
  v7 = *(_DWORD *)(a2 - 4);
  if ( (v7 & 2) == 0 )
    return result;
  v8 = v7 & 0xFFFFFFFC;
  result = (unsigned int)v5 + v8;
  if ( (*(_DWORD *)(a2 - 4) & 1) == 0 )
  {
    v9 = *(_DWORD *)(a2 - 8);
    v6 = (_DWORD *)((char *)v5 - v9);
    if ( v4 > (unsigned int)v5 - v9 )
      return result;
    v8 += v9;
    if ( v6 == (_DWORD *)v3[5] )
    {
      v50 = *(_DWORD *)(result + 4);
      if ( (v50 & 3) == 3 )
      {
        v3[2] = v8;
        *(_DWORD *)((char *)v6 + v8) = v8;
        *(_DWORD *)(result + 4) = v50 & 0xFFFFFFFE;
        v6[1] = v8 | 1;
        return result;
      }
      goto LABEL_14;
    }
    v10 = v9 >> 3;
    if ( v10 <= 0x1F )
    {
      v11 = v6[2];
      v12 = v6[3];
      if ( v11 == v12 )
      {
        v5 = v6;
        *v3 &= ~(1 << v10);
        goto LABEL_15;
      }
      v13 = (int)&v3[2 * v10 + 9];
      if ( v13 == v11 )
        goto LABEL_93;
      if ( v4 > v11 )
        goto LABEL_14;
      if ( v12 != v13 )
      {
LABEL_93:
        if ( v4 > v12 )
          goto LABEL_14;
      }
      *(_DWORD *)(v12 + 8) = v11;
      v5 = v6;
      *(_DWORD *)(v11 + 12) = v12;
      goto LABEL_15;
    }
    v28 = (_DWORD *)v6[3];
    v29 = v6[6];
    if ( v28 == v6 )
    {
      v31 = (_DWORD *)v28[5];
      if ( v31 )
      {
        v56 = v28 + 5;
      }
      else
      {
        v31 = (_DWORD *)v28[4];
        if ( !v31 )
          goto LABEL_51;
        v56 = v28 + 4;
      }
      while ( 1 )
      {
        v57 = (_DWORD *)v31[5];
        v58 = v31 + 5;
        if ( !v57 )
        {
          v57 = (_DWORD *)v31[4];
          v58 = v31 + 4;
          if ( !v57 )
            break;
        }
        v31 = v57;
        v56 = v58;
      }
      if ( v4 <= (unsigned int)v56 )
        *v56 = 0;
    }
    else
    {
      v30 = v6[2];
      v31 = (_DWORD *)v6[3];
      if ( v4 <= v30 )
      {
        v28[2] = v30;
        *(_DWORD *)(v30 + 12) = v28;
      }
    }
LABEL_51:
    if ( v29 )
    {
      v32 = v6[7];
      v33 = &v3[v32 + 74];
      if ( (_DWORD *)v33[1] == v6 )
      {
        v33[1] = (unsigned int)v31;
        if ( !v31 )
        {
          v5 = v6;
          v3[1] &= ~(1 << v32);
          goto LABEL_15;
        }
      }
      else
      {
        if ( v4 <= v29 )
        {
          if ( *(_DWORD **)(v29 + 16) == v6 )
            *(_DWORD *)(v29 + 16) = v31;
          else
            *(_DWORD *)(v29 + 20) = v31;
        }
        if ( !v31 )
          goto LABEL_14;
      }
      if ( (unsigned int)v31 >= v4 )
      {
        v34 = v6[4];
        v31[6] = v29;
        if ( v34 && v34 >= v4 )
        {
          *(_DWORD *)(v34 + 24) = v31;
          v31[4] = v34;
        }
        v35 = v6[5];
        if ( v35 )
        {
          if ( v35 >= v4 )
          {
            *(_DWORD *)(v35 + 24) = v31;
            v5 = v6;
            v31[5] = v35;
            goto LABEL_15;
          }
        }
      }
    }
LABEL_14:
    v5 = v6;
  }
LABEL_15:
  if ( result <= (unsigned int)v6 )
    return result;
  v14 = *(_DWORD *)(result + 4);
  if ( (v14 & 1) == 0 )
    return result;
  if ( (v14 & 2) == 0 )
  {
    if ( v3[6] == result )
    {
      result = v3[5];
      v51 = v8 + v3[3];
      v3[6] = (unsigned int)v5;
      v52 = result == (_DWORD)v5;
      v3[3] = v51;
      v5[1] = v51 | 1;
      v53 = v3[7];
      if ( v52 )
      {
        v3[2] = 0;
        v3[5] = 0;
      }
      if ( v51 > v53 )
        return sub_AFD18(v3, 0);
      return result;
    }
    v15 = (_DWORD *)v3[5];
    if ( v15 == (_DWORD *)result )
    {
      v54 = v3[2];
      v3[5] = (unsigned int)v5;
      v55 = v8 + v54;
      v3[2] = v55;
      v5[1] = v55 | 1;
      *(_DWORD *)((char *)v5 + v55) = v55;
      return result;
    }
    v16 = v14 & 0xFFFFFFFC;
    v8 += v16;
    v17 = v16 >> 3;
    if ( v17 <= 0x1F )
    {
      v18 = *(_DWORD *)(result + 12);
      result = *(_DWORD *)(result + 8);
      if ( result == v18 )
      {
        result = *v3;
        *v3 &= ~(1 << v17);
      }
      else
      {
        v19 = (int)&v3[2 * v17 + 9];
        if ( v19 != result )
        {
          if ( v4 > result )
            goto LABEL_25;
          if ( v18 == v19 )
            goto LABEL_97;
        }
        if ( v18 >= v4 )
        {
LABEL_97:
          *(_DWORD *)(v18 + 8) = result;
          *(_DWORD *)(result + 12) = v18;
        }
      }
LABEL_25:
      *(_DWORD *)((char *)v5 + v8) = v8;
      v5[1] = v8 | 1;
      if ( v5 == v15 )
      {
        v3[2] = v8;
        return result;
      }
      v20 = v8 >> 3;
      if ( v8 >> 3 <= 0x1F )
        goto LABEL_28;
      goto LABEL_32;
    }
    v36 = *(_DWORD *)(result + 12);
    v37 = *(_DWORD *)(result + 24);
    if ( v36 == result )
    {
      v39 = *(_DWORD **)(result + 20);
      if ( v39 )
      {
        v59 = (_DWORD *)(result + 20);
      }
      else
      {
        v39 = *(_DWORD **)(result + 16);
        if ( !v39 )
          goto LABEL_72;
        v59 = (_DWORD *)(result + 16);
      }
      while ( 1 )
      {
        v60 = (_DWORD *)v39[5];
        v61 = v39 + 5;
        if ( !v60 )
        {
          v60 = (_DWORD *)v39[4];
          v61 = v39 + 4;
          if ( !v60 )
            break;
        }
        v39 = v60;
        v59 = v61;
      }
      if ( v4 <= (unsigned int)v59 )
        *v59 = 0;
    }
    else
    {
      v38 = *(_DWORD *)(result + 8);
      v39 = *(_DWORD **)(result + 12);
      if ( v4 <= v38 )
      {
        *(_DWORD *)(v36 + 8) = v38;
        *(_DWORD *)(v38 + 12) = v36;
      }
    }
LABEL_72:
    if ( !v37 )
      goto LABEL_25;
    v40 = *(_DWORD *)(result + 28);
    v41 = &v3[v40 + 74];
    if ( v41[1] == result )
    {
      v41[1] = (unsigned int)v39;
      if ( !v39 )
      {
        result = 1;
        v3[1] &= ~(1 << v40);
        goto LABEL_25;
      }
    }
    else
    {
      if ( v4 <= v37 )
      {
        if ( *(_DWORD *)(v37 + 16) == result )
          *(_DWORD *)(v37 + 16) = v39;
        else
          *(_DWORD *)(v37 + 20) = v39;
      }
      if ( !v39 )
        goto LABEL_25;
    }
    if ( (unsigned int)v39 >= v4 )
    {
      v42 = *(_DWORD *)(result + 16);
      v39[6] = v37;
      if ( v42 && v42 >= v4 )
      {
        *(_DWORD *)(v42 + 24) = v39;
        v39[4] = v42;
      }
      result = *(_DWORD *)(result + 20);
      if ( result && result >= v4 )
      {
        *(_DWORD *)(result + 24) = v39;
        v39[5] = result;
      }
    }
    goto LABEL_25;
  }
  *(_DWORD *)(result + 4) = v14 & 0xFFFFFFFE;
  v5[1] = v8 | 1;
  v20 = v8 >> 3;
  *(_DWORD *)((char *)v5 + v8) = v8;
  if ( v8 >> 3 <= 0x1F )
  {
LABEL_28:
    if ( ((*v3 >> v20) & 1) != 0 )
    {
      result = v3[2 * v20 + 11];
      if ( result < v4 )
        result = (unsigned int)&v3[2 * v20 + 9];
    }
    else
    {
      result = (unsigned int)&v3[2 * v20 + 9];
      *v3 |= 1 << v20;
    }
    v3[2 * v20 + 11] = (unsigned int)v5;
    *(_DWORD *)(result + 12) = v5;
    v5[2] = result;
    v5[3] = &v3[2 * v20 + 9];
    return result;
  }
LABEL_32:
  v21 = v8 >> 8;
  if ( !(v8 >> 8) )
  {
LABEL_35:
    v22 = v21;
    goto LABEL_36;
  }
  if ( v21 >= 0x10000 )
  {
    v21 = 31;
    goto LABEL_35;
  }
  v44 = ((v21 - 256) >> 16) & 8;
  v45 = v21 << v44;
  v46 = 14 - v44;
  v47 = ((v45 - 4096) >> 16) & 4;
  v21 = v45 << v47;
  v48 = v46 - v47;
  v49 = ((v21 - 0x4000) >> 16) & 2;
  v22 = ((v8 >> (v48 - v49 + (v21 << v49 >> 15) + 7)) & 1) + 2 * (v48 - v49 + (v21 << v49 >> 15));
  LOBYTE(v21) = v22;
LABEL_36:
  v5[7] = v22;
  result = 0;
  v23 = v3[1];
  v5[5] = 0;
  v5[4] = 0;
  if ( ((v23 >> v21) & 1) != 0 )
  {
    v24 = &v3[v22];
    if ( v22 != 31 )
      result = 25 - (v22 >> 1);
    v25 = v24[75];
    result = v8 << result;
    while ( 1 )
    {
      v26 = (result >> 31) + 4;
      result *= 2;
      if ( (*(_DWORD *)(v25 + 4) & 0xFFFFFFFC) == v8 )
      {
        v27 = *(_DWORD *)(v25 + 8);
        if ( v4 <= v25 && v4 <= v27 )
        {
          *(_DWORD *)(v27 + 12) = v5;
          result = 0;
          *(_DWORD *)(v25 + 8) = v5;
          v5[6] = 0;
          v5[3] = v25;
          v5[2] = v27;
        }
        return result;
      }
      if ( !*(_DWORD *)(v25 + 4 * v26) )
        break;
      v25 = *(_DWORD *)(v25 + 4 * v26);
    }
    if ( v4 <= v25 + 4 * v26 )
    {
      *(_DWORD *)(v25 + 4 * v26) = v5;
      v5[6] = v25;
      v5[2] = v5;
      v5[3] = v5;
    }
  }
  else
  {
    v43 = &v3[v22 + 74];
    v3[1] = v23 | (1 << v21);
    v43[1] = (unsigned int)v5;
    v5[2] = v5;
    v5[6] = v43 + 1;
    v5[3] = v5;
  }
  return result;
}
