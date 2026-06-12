/*
 * func-name: sub_B4D0C
 * func-address: 0xb4d0c
 * export-type: decompile
 * callers: 0xb5af8
 * callees: 0x11c9c, 0x11d68, 0x11ff0, 0x122fc, 0x12efc, 0xb4154
 */

int __fastcall sub_B4D0C(int a1, int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  size_t v9; // r9
  _WORD *v10; // r8
  int v11; // r2
  int v12; // lr
  int v13; // r3
  _BOOL4 v14; // r1
  int *v15; // r2
  int v16; // t1
  unsigned int v17; // r3
  bool v18; // cc
  int v19; // r3
  unsigned int v20; // r5
  size_t v21; // r9
  char *v22; // r8
  int v23; // r5
  char *v24; // r1
  size_t v25; // r9
  unsigned int v26; // r3
  size_t v28; // r0
  void *v29; // r0
  int *v30; // r0
  _DWORD *v31; // r3
  int v32; // r1
  int v33; // t1
  int v34; // r2
  int *v35; // r2
  int v36; // r3
  int v37; // t1
  _WORD *v38; // r0
  int v39; // r12
  int *v40; // r2
  int v41; // r3
  int v42; // t1
  int v43; // lr
  int *v44; // r0
  _WORD *v45; // r3
  int v46; // r2
  int v47; // t1
  int v48; // lr
  _BYTE *v49; // r3
  int *v50; // r1
  _BYTE *v51; // r8
  int v52; // t1
  int v53; // r2
  int v54; // r3
  int v55; // r2
  int v56; // r3
  int v57; // r3
  int v58; // r3
  int v59; // r3
  _WORD *v60; // r5
  int v61; // r3

  if ( a3 > 0xFFFFFFFF / a5 || a3 * a5 > 0xFFFFFFFF / a4 )
    return 0;
  v9 = a5 * a3 * a4;
  if ( v9 <= *(_DWORD *)(a1 + 92) )
  {
    v10 = *(_WORD **)(a1 + 88);
    goto LABEL_6;
  }
  v38 = realloc(*(void **)(a1 + 88), a5 * a3 * a4);
  v10 = v38;
  if ( !v38 )
  {
    free(*(void **)(a1 + 88));
    v28 = v9 ? a5 * a3 * a4 : 1;
    v29 = malloc(v28);
    *(_DWORD *)(a1 + 88) = v29;
    if ( !v29 )
      return 0;
  }
  *(_DWORD *)(a1 + 88) = v10;
  *(_DWORD *)(a1 + 92) = v9;
LABEL_6:
  v11 = a3 == 2;
  v12 = a5 == 2;
  v13 = v12 & v11;
  if ( (v12 & v11) != 0 )
  {
    memcpy(v10, *(const void **)a2, 4 * a4);
    if ( a4 )
    {
      v35 = *(int **)(a2 + 4);
      v36 = 0;
      do
      {
        ++v36;
        v37 = *v35++;
        v10[1] = v37;
        v10 += 2;
      }
      while ( v36 != a4 );
    }
    goto LABEL_11;
  }
  v14 = a3 == 1;
  if ( (v12 & v14) == 0 )
  {
    switch ( a5 )
    {
      case 2u:
        if ( a3 == 2 )
        {
          if ( !a4 )
            goto LABEL_12;
          v54 = v12 & v14;
          do
          {
            *v10 = *(_DWORD *)(*(_DWORD *)a2 + 4 * v54);
            v55 = *(_DWORD *)(*(_DWORD *)(a2 + 4) + 4 * v54++);
            v10[1] = v55;
            v10 += 2;
          }
          while ( v54 != a4 );
        }
        else if ( a3 == 1 )
        {
          if ( !a4 )
            goto LABEL_12;
          do
          {
            v58 = *(_DWORD *)(*(_DWORD *)a2 + 4 * v11++);
            *v10++ = v58;
          }
          while ( v11 != a4 );
        }
        else
        {
          if ( !a4 )
            goto LABEL_12;
          v43 = a3 == 1;
          do
          {
            if ( a3 )
            {
              v44 = (int *)a2;
              v45 = v10;
              v46 = 0;
              do
              {
                v47 = *v44++;
                ++v46;
                *v45++ = *(_DWORD *)(v47 + 4 * v43);
              }
              while ( v46 != a3 );
              v10 += a3;
            }
            ++v43;
          }
          while ( v43 != a4 );
        }
        break;
      case 3u:
        if ( a3 == 2 )
        {
          if ( !a4 )
            goto LABEL_12;
          do
          {
            v56 = *(_DWORD *)(*(_DWORD *)a2 + 4 * v12);
            *(_BYTE *)v10 = v56;
            *((_BYTE *)v10 + 2) = BYTE2(v56);
            *((_BYTE *)v10 + 1) = BYTE1(v56);
            v57 = *(_DWORD *)(*(_DWORD *)(a2 + 4) + 4 * v12++);
            *((_BYTE *)v10 + 3) = v57;
            *((_BYTE *)v10 + 5) = BYTE2(v57);
            *((_BYTE *)v10 + 4) = BYTE1(v57);
            v10 += 3;
          }
          while ( v12 != a4 );
        }
        else if ( a3 == 1 )
        {
          if ( !a4 )
            goto LABEL_12;
          v60 = (_WORD *)((char *)v10 + 3 * a4);
          do
          {
            v61 = *(_DWORD *)(*(_DWORD *)a2 + v11);
            v11 += 4;
            *(_BYTE *)v10 = v61;
            *((_BYTE *)v10 + 2) = BYTE2(v61);
            *((_BYTE *)v10 + 1) = BYTE1(v61);
            v10 = (_WORD *)((char *)v10 + 3);
          }
          while ( v10 != v60 );
        }
        else
        {
          if ( !a4 )
            goto LABEL_12;
          v48 = a3 == 1;
          do
          {
            if ( a3 )
            {
              v49 = v10;
              v50 = (int *)a2;
              v51 = (char *)v10 + 3 * a3;
              do
              {
                v52 = *v50++;
                v53 = *(_DWORD *)(v52 + 4 * v48);
                *v49 = v53;
                v49[2] = BYTE2(v53);
                v49[1] = BYTE1(v53);
                v49 += 3;
              }
              while ( v49 != v51 );
              v10 = v49;
            }
            ++v48;
          }
          while ( v48 != a4 );
        }
        break;
      case 1u:
        if ( a3 == 2 )
        {
          if ( !a4 )
            goto LABEL_12;
          do
          {
            *(_BYTE *)v10 = *(_DWORD *)(*(_DWORD *)a2 + 4 * v12);
            v59 = *(_DWORD *)(*(_DWORD *)(a2 + 4) + 4 * v12++);
            *((_BYTE *)v10++ + 1) = v59;
          }
          while ( v12 != a4 );
        }
        else if ( a3 == 1 )
        {
          if ( !a4 )
            goto LABEL_12;
          do
          {
            *((_BYTE *)v10 + v11) = *(_DWORD *)(*(_DWORD *)a2 + 4 * v11);
            ++v11;
          }
          while ( v11 != a4 );
        }
        else
        {
          if ( !a4 )
            goto LABEL_12;
          v39 = a3 == 1;
          do
          {
            if ( a3 )
            {
              v40 = (int *)a2;
              v41 = 0;
              do
              {
                v42 = *v40++;
                *((_BYTE *)v10 + v41++) = *(_DWORD *)(v42 + 4 * v39);
              }
              while ( v41 != a3 );
              v10 = (_WORD *)((char *)v10 + a3);
            }
            ++v39;
          }
          while ( v39 != a4 );
        }
        break;
      default:
        if ( !a4 )
          goto LABEL_12;
        do
        {
          if ( a3 )
          {
            v30 = (int *)a2;
            v31 = v10;
            v32 = 0;
            do
            {
              v33 = *v30++;
              ++v32;
              v34 = *(_DWORD *)(v33 + 4 * v12);
              *v31++ = v34;
            }
            while ( v32 != a3 );
            v10 += 2 * a3;
          }
          ++v12;
        }
        while ( v12 != a4 );
        break;
    }
    goto LABEL_11;
  }
  if ( a4 )
  {
    v15 = *(int **)a2;
    do
    {
      ++v13;
      v16 = *v15++;
      *v10++ = v16;
    }
    while ( v13 != a4 );
LABEL_11:
    v10 = *(_WORD **)(a1 + 88);
  }
LABEL_12:
  v17 = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 80) = v9 + v17;
  v18 = v17 > v9 + v17;
  v19 = v17 & 0x3F;
  v20 = 64 - v19;
  if ( v18 )
    ++*(_DWORD *)(a1 + 84);
  if ( v9 < v20 )
  {
    memcpy((void *)(a1 + v19), v10, v9);
    return 1;
  }
  else
  {
    memcpy((void *)(a1 + v19), v10, 64 - v19);
    v21 = v9 - v20;
    sub_B4154((_DWORD *)(a1 + 64), (int *)a1);
    v22 = (char *)v10 + v20;
    if ( v21 > 0x3F )
    {
      v23 = 0;
      do
      {
        v24 = &v22[v23];
        v23 += 64;
        memcpy((void *)a1, v24, 0x40u);
        sub_B4154((_DWORD *)(a1 + 64), (int *)a1);
      }
      while ( v21 - v23 > 0x3F );
      v25 = v21 - 64;
      v26 = v25 & 0xFFFFFFC0;
      v21 = v25 & 0x3F;
      v22 += v26 + 64;
    }
    memcpy((void *)a1, v22, v21);
    return 1;
  }
}
