/*
 * func-name: sub_80324
 * func-address: 0x80324
 * export-type: decompile
 * callers: 0x8eff8, 0x92dc8
 * callees: 0x11c9c, 0x12938, 0x7a70c, 0x7acbc, 0x7b258, 0x7b6a8, 0x95658, 0xadea0
 */

int __fastcall sub_80324(_DWORD *a1, int *a2, int *a3, unsigned int *a4, int a5, int a6, int a7)
{
  int v8; // r2
  _DWORD *v9; // r5
  unsigned int v10; // r1
  unsigned int v11; // r3
  int v12; // r1
  int v13; // r1
  int v14; // r1
  int v15; // r2
  _DWORD *v16; // r6
  int v17; // r4
  int v18; // r1
  int v19; // r3
  int v20; // r0
  int v21; // r2
  int v22; // r3
  int v23; // r3
  int v24; // r10
  int v25; // r3
  unsigned int v26; // r6
  int v27; // r12
  char *v28; // r8
  unsigned int v29; // r3
  int v30; // r4
  int v31; // lr
  unsigned int v32; // r4
  int v33; // r2
  int v34; // r2
  int v35; // r7
  int v36; // r8
  _DWORD *v37; // r10
  int v38; // r9
  int v39; // r3
  int v40; // r6
  int v41; // r5
  int v42; // r2
  int v43; // r12
  int v44; // r0
  void *v46; // r4
  int v47; // r3
  bool v48; // zf
  int v49; // r3
  int v50; // r2
  int v51; // r12
  int v52; // r3
  int v53; // r3
  bool v54; // zf
  __int16 v55; // r7
  int v56; // r3
  void *v57; // r0
  const void *v58; // r1
  _DWORD *v59; // [sp+1Ch] [bp-5Ch]
  int v60; // [sp+1Ch] [bp-5Ch]
  int *v63; // [sp+28h] [bp-50h]
  int v64; // [sp+2Ch] [bp-4Ch]
  _DWORD *v65; // [sp+38h] [bp-40h]
  _DWORD *v66; // [sp+3Ch] [bp-3Ch]
  int v67; // [sp+40h] [bp-38h] BYREF
  _DWORD v68[13]; // [sp+44h] [bp-34h] BYREF

  v8 = a1[5];
  v9 = a1;
  v10 = *a4;
  v11 = *(_DWORD *)(v8 + 1404);
  if ( v10 > v11 )
    *a4 = v11;
  *a3 = 0;
  v12 = a1[68];
  *a2 = 0;
  if ( v12 == a7 )
  {
    v60 = 0;
    v56 = a1[66];
    *a3 = a1[73];
    *a2 = v56;
    return v60;
  }
  v13 = a1[69];
  v67 = 0;
  v14 = v13 | 0x10;
  a1[69] = v14;
  v15 = *(_DWORD *)(v8 + 24);
  v68[0] = 0;
  if ( (v15 & 0x20) != 0 )
    sub_ADEA0(v68);
  v16 = (_DWORD *)v9[11];
  if ( v16 == v9 + 11 )
    v14 = 0;
  v59 = v9 + 11;
  if ( v16 == v9 + 11 )
  {
    v64 = v14;
    v60 = v14;
    goto LABEL_32;
  }
  v64 = 0;
  v63 = a3;
  while ( 1 )
  {
    while ( 1 )
    {
      v17 = v16[2];
      v18 = *(_DWORD *)(v17 + 112);
      v19 = v18;
      if ( (*(_DWORD *)(v18 + 276) & 0x10A) == 2 )
        break;
      *(_DWORD *)(v18 + 276) |= 0x10u;
LABEL_11:
      v16 = (_DWORD *)*v16;
      *(_DWORD *)(v18 + 272) = a7;
      if ( v16 == v59 )
        goto LABEL_29;
    }
    if ( (*(_DWORD *)(v9[5] + 24) & 0x20) != 0 )
    {
      sub_ADEA0(&v67);
      v19 = *(_DWORD *)(v17 + 112);
      *((_WORD *)v9 + 46) = v67 + *((_WORD *)v9 + 46) - LOWORD(v68[0]);
    }
    v20 = (*(int (__fastcall **)(int, int *, int *, unsigned int *, int, int, int))(*(_DWORD *)v19 + 12))(
            v19,
            a2,
            v63,
            a4,
            a5,
            a6,
            a7);
    if ( v20 )
      break;
    if ( (*(_DWORD *)(v9[5] + 24) & 0x20) != 0 )
      sub_ADEA0(v68);
    v18 = *(_DWORD *)(v17 + 112);
    if ( (*(_DWORD *)(v18 + 276) & 0x10) != 0 )
      goto LABEL_59;
    v21 = v9[17];
    v9[69] &= ~0x10u;
    if ( v21 <= 1
      && *(float *)(v17 + 124) == 1.0
      && (v9[56] != 9 || *v63 == a6)
      && (!*(_WORD *)(v17 + 122) || !sub_7ACBC(v17, *v63, a6)) )
    {
      if ( !v9[40] || (v34 = v9[36]) == 0 )
      {
        v18 = *(_DWORD *)(v17 + 112);
        goto LABEL_59;
      }
      if ( v34 == *v63 )
      {
        v18 = *(_DWORD *)(v17 + 112);
LABEL_59:
        if ( *(_WORD *)(v17 + 120) )
        {
          v35 = *(__int16 *)(v17 + 36);
          if ( v35 > 0 )
          {
            v36 = *(__int16 *)(v17 + 38);
            v37 = (_DWORD *)v17;
            v38 = 0;
            v65 = v16;
            v66 = v9;
            do
            {
              if ( v36 > 0 )
              {
                v39 = 0;
                v40 = v37[16];
                v41 = v37[10];
                v42 = 0;
                v43 = v37[22];
                v44 = *(__int16 *)(v17 + 38);
                do
                {
                  ++v42;
                  *(float *)(v40 + v39) = *(float *)(v17 + 124) * *(float *)(v41 + v39);
                  *(_DWORD *)(v43 + v39) = 0;
                  v39 += 4;
                }
                while ( v44 > v42 );
              }
              ++v38;
              ++v37;
            }
            while ( v35 > v38 );
            v16 = v65;
            v9 = v66;
          }
          *(_WORD *)(v17 + 120) = 0;
        }
        goto LABEL_11;
      }
    }
    if ( !*(_WORD *)(v17 + 122) )
    {
      v22 = *v63;
      if ( (*v63 == a6 || !v22) && *(float *)(v17 + 124) == 1.0 )
        sub_7A70C(v17);
      else
        sub_7B258(v17, 0.0, a6, v22, a5);
      *(_WORD *)(v17 + 122) = 1;
    }
    if ( !v64 )
      memset((void *)v9[66], 0, 4 * *a4 * a6);
    v64 = 1;
    sub_7B6A8(v17, (float *)v9[66], *a2, a6, *v63, *a4);
    v16 = (_DWORD *)*v16;
    *(_DWORD *)(*(_DWORD *)(v17 + 112) + 272) = a7;
    if ( v16 == v59 )
    {
LABEL_29:
      a3 = v63;
      v60 = 0;
      goto LABEL_30;
    }
  }
  v60 = v20;
  a3 = v63;
LABEL_30:
  if ( v64 )
  {
    v23 = v9[66];
    *a3 = a6;
    *a2 = v23;
  }
LABEL_32:
  if ( v9[40] && (v9[69] & 4) == 0 )
  {
    v46 = (void *)*a2;
    v47 = v9[66];
    v48 = v47 == *a2;
    if ( v47 != *a2 )
      v48 = v46 == 0;
    if ( v48 )
    {
      if ( v46 )
        memcpy(*(void **)(v9[5] + 1412), (const void *)*a2, 4 * *a3 * *a4);
      v46 = *(void **)(v9[5] + 1412);
    }
    v49 = v9[36];
    if ( v49 )
    {
      *a3 = v49;
      memset(v46, 0, 4 * *a4 * v9[36]);
    }
    else if ( !*a3 )
    {
      *a3 = a6;
    }
    if ( (v9[69] & 0x10) != 0 )
      memset(v46, 0, 4 * *a3 * *a4);
    v50 = v9[66];
    if ( v50 )
    {
      v51 = *a3;
      v9[7] = v9;
      ((void (__fastcall *)(_DWORD *, void *, int, unsigned int, int, int))v9[40])(v9 + 7, v46, v50, *a4, v51, v51);
      v50 = v9[66];
    }
    v52 = v9[69];
    *a2 = v50;
    v9[69] = v52 & 0xFFFFFFEF;
  }
  if ( (int)v9[18] > 1 && v9[56] != 11 && (v9[69] & 0x10) == 0 )
  {
    if ( !v64 )
    {
      v57 = (void *)v9[66];
      v58 = (const void *)*a2;
      if ( (void *)*a2 != v57 )
      {
        if ( v58 )
          memcpy(v57, v58, 4 * *a3 * *a4);
        else
          memset(v57, 0, 4 * *a3 * *a4);
        *a2 = v9[66];
      }
    }
    v9[73] = *a3;
  }
  v24 = v9[71];
  if ( v24 )
  {
    v25 = *a3;
    if ( !*a3 )
      v25 = a6;
    *a3 = v25;
    v26 = *a4;
    v27 = *a2;
    v28 = (char *)*a2;
    if ( *a4 )
    {
      while ( 1 )
      {
        v31 = v9[72];
        v32 = v26;
        if ( v26 + v31 > 0x4000 )
          v32 = 0x4000 - v31;
        v33 = v25 * v32;
        if ( v27 )
          memcpy((void *)(v24 + v25 * 4 * v31), v28, 4 * v33);
        else
          memset((void *)(v24 + v25 * 4 * v31), 0, 4 * v33);
        v26 -= v32;
        v29 = v32 + v9[72];
        if ( v29 > 0x3FFF )
          v29 = 0;
        v30 = *a3 * v32;
        v9[72] = v29;
        if ( !v26 )
          break;
        v28 += 4 * v30;
        v25 = *a3;
        v27 = *a2;
      }
    }
  }
  if ( (*(_DWORD *)(v9[5] + 24) & 0x20) != 0 )
  {
    sub_ADEA0(&v67);
    v48 = v9[56] == 9;
    *((_WORD *)v9 + 46) = v67 + *((_WORD *)v9 + 46) - LOWORD(v68[0]);
    if ( !v48 )
    {
      sub_95658(v9, *a2, *a4, *a3, 0);
      v53 = v9[56];
      v54 = v53 == 9;
      if ( v53 != 9 )
        v54 = v53 == 11;
      if ( !v54 )
      {
        v55 = *((_WORD *)v9 + 46);
        *((_WORD *)v9 + 46) = 0;
        *((_WORD *)v9 + 45) = v55;
      }
    }
  }
  return v60;
}
