/*
 * func-name: _ZN14Client_network24get_requested_file_partsERSt6vectorIiSaIiEE
 * func-address: 0xb4a98
 * export-type: decompile
 * callers: 0xb3b28
 * callees: 0x50dac, 0x51de4, 0x352b90, 0x352e0c, 0x3890b0
 */

int *__fastcall Client_network::get_requested_file_parts(int a1, int a2)
{
  int v3; // r6
  float v4; // s16
  float v5; // s0
  _DWORD *v6; // r0
  int v7; // r1
  void *v8; // r8
  char *v10; // r7
  signed int v11; // r6
  __int64 v12; // r0
  unsigned int v13; // r4
  char *v14; // r5
  _DWORD *v15; // r5
  float *v16; // r0
  float *v17; // r4
  int v18; // r5
  unsigned int v19; // r10
  float v20; // s0
  unsigned int *v21; // r0
  _BYTE *v22; // r6
  char *v23; // r7
  int v24; // r1
  signed int v25; // r4
  int v26; // r0
  unsigned int v27; // r8
  unsigned int *v28; // r9
  int v29; // r1
  _BYTE *v30; // r9
  int *result; // r0
  signed int v32; // r8
  unsigned int v33; // r5
  int v34; // r10
  int v35; // r0
  unsigned int v36; // r7
  char *v37; // r4
  __int64 v38; // r0
  int *v39; // r6
  _DWORD *v40; // r5
  int v41; // r1
  float *v42; // r0
  _BYTE *v43; // r8
  char *v44; // r7
  int v45; // r1
  int v46; // r9
  signed int v47; // r4
  int v48; // r0
  unsigned int v49; // r5
  float *v50; // r6
  int v51; // r1
  int *v53; // [sp+8h] [bp-40h]
  int v54; // [sp+Ch] [bp-3Ch]

  v3 = a2;
  v4 = (float)*(__int64 *)rgl_cur_msec / 100000.0;
  v54 = 0;
  v5 = *(float *)(a1 + 316);
  if ( v5 != 0.0 )
  {
    if ( v5 == -1.0 || v5 < (float)(v4 + -3.0) )
    {
      v6 = *(_DWORD **)(a2 + 4);
      if ( v6 == *(_DWORD **)(a2 + 8) )
      {
        v8 = *(void **)a2;
        v10 = 0;
        v11 = (signed int)v6 - *(_DWORD *)a2;
        v12 = 0x100000001LL;
        if ( v11 >> 2 )
          HIDWORD(v12) = v11 >> 2;
        v13 = HIDWORD(v12) + (v11 >> 2);
        if ( !(v13 >> 30) )
          LODWORD(v12) = v13 >> 30;
        HIDWORD(v12) = v13 < v11 >> 2;
        if ( v12 )
          v13 = 0x3FFFFFFF;
        if ( v13 )
        {
          if ( v13 >= 0x40000000 )
LABEL_99:
            sub_3890B0();
          v10 = (char *)operator new(4 * v13);
        }
        v14 = &v10[4 * (v11 >> 2)];
        if ( v14 )
          *(_DWORD *)v14 = -1;
        if ( v11 >> 2 )
          memmove(v10, v8, v11);
        v15 = v14 + 4;
        if ( v8 )
          operator delete(v8);
        v3 = a2;
        *(_DWORD *)a2 = v10;
        *(_DWORD *)(a2 + 4) = v15;
        *(_DWORD *)(a2 + 8) = &v10[4 * v13];
        *(float *)(a1 + 316) = v4;
      }
      else
      {
        v7 = 0;
        if ( v6 )
        {
          *v6 = -1;
          v7 = *(_DWORD *)(v3 + 4);
        }
        *(_DWORD *)(v3 + 4) = v7 + 4;
        *(float *)(a1 + 316) = v4;
      }
    }
    else
    {
      v54 = v5 != 0.0;
    }
  }
  v16 = *(float **)(a1 + 320);
  v17 = *(float **)(a1 + 324);
  if ( v17 == v16 )
  {
    v53 = (int *)(v3 + 4);
  }
  else
  {
    v18 = 0;
    v19 = 0;
    v53 = (int *)(v3 + 4);
    do
    {
      v20 = v16[v18];
      if ( v20 > 0.0 )
      {
        if ( v20 >= (float)(v4 + -3.0) )
        {
          ++v54;
        }
        else
        {
          v21 = *(unsigned int **)(v3 + 4);
          if ( v21 == *(unsigned int **)(v3 + 8) )
          {
            v22 = *(_BYTE **)v3;
            v23 = 0;
            v24 = 1;
            v25 = (char *)v21 - v22;
            v26 = 1;
            if ( v25 >> 2 )
              v26 = v25 >> 2;
            v27 = v26 + (v25 >> 2);
            if ( !(v27 >> 30) )
              v24 = v27 >> 30;
            if ( (v27 < v25 >> 2) | v24 )
              v27 = 0x3FFFFFFF;
            if ( v27 )
            {
              if ( v27 >= 0x40000000 )
                goto LABEL_99;
              v23 = (char *)operator new(4 * v27);
            }
            v28 = (unsigned int *)&v23[4 * (v25 >> 2)];
            if ( v28 )
              *v28 = v19;
            if ( v25 >> 2 )
              memmove(v23, v22, v25);
            if ( v22 )
              operator delete(v22);
            v3 = a2;
            *(_DWORD *)a2 = v23;
            *(_DWORD *)(a2 + 4) = v28 + 1;
            *(_DWORD *)(a2 + 8) = &v23[4 * v27];
          }
          else
          {
            v29 = 0;
            if ( v21 )
            {
              *v21 = v19;
              v29 = *v53;
            }
            *v53 = v29 + 4;
          }
          *(float *)(*(_DWORD *)(a1 + 320) + v18 * 4) = v4;
          v16 = *(float **)(a1 + 320);
          v17 = *(float **)(a1 + 324);
        }
      }
      ++v19;
      ++v18;
    }
    while ( v19 < v17 - v16 );
  }
  v30 = *(_BYTE **)v3;
  result = *(int **)(v3 + 4);
  v32 = (signed int)result - *(_DWORD *)v3;
  if ( (unsigned int)(v54 + (v32 >> 2)) <= 0x11 )
  {
    v33 = v32 >> 2;
    do
    {
      if ( *(_DWORD *)(a1 + 312) )
        break;
      v34 = ((int)v17 - *(_DWORD *)(a1 + 320)) >> 2;
      if ( result == *(int **)(v3 + 8) )
      {
        v35 = v33;
        if ( !v33 )
          v35 = 1;
        v36 = v33 + v35;
        v37 = 0;
        v38 = (v33 + v35 < v33) | 0x100000000LL;
        if ( !(v36 >> 30) )
          HIDWORD(v38) = v36 >> 30;
        if ( v38 )
          v36 = 0x3FFFFFFF;
        if ( v36 )
        {
          if ( v36 >= 0x40000000 )
            goto LABEL_99;
          v37 = (char *)operator new(4 * v36);
        }
        v39 = (int *)&v37[4 * v33];
        if ( v39 )
          *v39 = v34;
        if ( v33 )
          memmove(v37, v30, v32);
        v40 = v39 + 1;
        if ( v30 )
          operator delete(v30);
        v3 = a2;
        *(_DWORD *)a2 = v37;
        *(_DWORD *)(a2 + 4) = v40;
        *(_DWORD *)(a2 + 8) = &v37[4 * v36];
      }
      else
      {
        v41 = 0;
        if ( result )
        {
          *result = v34;
          v41 = *v53;
        }
        *v53 = v41 + 4;
      }
      v42 = *(float **)(a1 + 324);
      if ( v42 == *(float **)(a1 + 328) )
      {
        v43 = *(_BYTE **)(a1 + 320);
        v44 = 0;
        v45 = 1;
        v46 = v3;
        v47 = (char *)v42 - v43;
        v48 = 1;
        if ( v47 >> 2 )
          v48 = v47 >> 2;
        v49 = v48 + (v47 >> 2);
        if ( !(v49 >> 30) )
          v45 = v49 >> 30;
        if ( (v49 < v47 >> 2) | v45 )
          v49 = 0x3FFFFFFF;
        if ( v49 )
        {
          if ( v49 >= 0x40000000 )
            goto LABEL_99;
          v44 = (char *)operator new(4 * v49);
        }
        v50 = (float *)&v44[4 * (v47 >> 2)];
        if ( v50 )
          *v50 = v4;
        if ( v47 >> 2 )
          memmove(v44, v43, v47);
        v17 = v50 + 1;
        if ( v43 )
          operator delete(v43);
        *(_DWORD *)(a1 + 320) = v44;
        *(_DWORD *)(a1 + 324) = v17;
        v3 = v46;
        *(_DWORD *)(a1 + 328) = &v44[4 * v49];
      }
      else
      {
        v51 = 0;
        if ( v42 )
        {
          *v42 = v4;
          v51 = *(_DWORD *)(a1 + 324);
        }
        v17 = (float *)(v51 + 4);
        *(_DWORD *)(a1 + 324) = v51 + 4;
      }
      v30 = *(_BYTE **)v3;
      result = *(int **)(v3 + 4);
      v32 = (signed int)result - *(_DWORD *)v3;
      v33 = v32 >> 2;
    }
    while ( (unsigned int)(v54 + (v32 >> 2)) < 0x12 );
  }
  return result;
}
