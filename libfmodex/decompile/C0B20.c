/*
 * func-name: sub_C0B20
 * func-address: 0xc0b20
 * export-type: decompile
 * callers: 0xbb328
 * callees: 0x12968, 0x6ab5c, 0x6b170, 0x6b1d0, 0xc03c8, 0xc03e8, 0xc047c, 0xc05c4, 0xc08b4
 */

int __fastcall sub_C0B20(int a1, int *a2, int *a3)
{
  int v3; // r5
  int *v4; // r4
  int v7; // r12
  int *v8; // r1
  int v9; // r3
  int *v10; // r2
  int v11; // t1
  int v12; // r0
  int v13; // r8
  int *v14; // r7
  int v15; // r6
  int *v16; // r10
  int v17; // r4
  int **v18; // r5
  unsigned int v19; // r0
  int v20; // r5
  size_t v21; // r1
  int *v22; // r6
  int v23; // r0
  int v24; // r3
  int v25; // t1
  int v26; // r3
  int v27; // r12
  int v28; // r2
  int v29; // r1
  int v30; // r0
  int v31; // r0
  int v32; // r1
  int v33; // r0
  int v34; // r2
  int v35; // r1
  int *v36; // r0
  int i; // r3
  int v38; // t1
  bool v39; // cc
  int v40; // r12
  int v41; // r0
  int v42; // r2
  char *v43; // r5
  int j; // r3
  int v45; // r1
  int v46; // r2
  int v47; // r0
  int v48; // r0
  int v49; // r8
  int v50; // r7
  int v51; // r6
  int v52; // r10
  int v53; // r3
  int v54; // r5
  unsigned int v55; // r0
  int v56; // r12
  int v57; // r3
  int v58; // r10
  int v59; // r6
  int v60; // r12
  unsigned int v61; // r8
  int v62; // r9
  unsigned int v63; // r7
  unsigned int v64; // r0
  signed int v65; // r3
  int v66; // r2
  unsigned int v67; // r1
  int v68; // r2
  char *v69; // r3
  unsigned int *v70; // r2
  unsigned int v71; // t1
  bool v72; // zf
  int v73; // r3
  unsigned int v74; // r2
  unsigned int v75; // r3
  int v76; // r3
  int result; // r0
  int v78; // r3
  int v79; // [sp+0h] [bp-3Ch] BYREF
  int *v80; // [sp+4h] [bp-38h]
  int *v81; // [sp+8h] [bp-34h]
  int v82; // [sp+Ch] [bp-30h]
  void *v83; // [sp+10h] [bp-2Ch]
  int v84; // [sp+14h] [bp-28h]

  v3 = 0;
  *a2 = 0;
  a2[1] = 0;
  v4 = a2;
  a2[2] = 0;
  a2[3] = 0;
  a2[4] = 0;
  a2[5] = 0;
  a2[6] = 0;
  a2[7] = 0;
  a2[8] = 0;
  a2[9] = 0;
  a2[10] = 0;
  v7 = a3[1];
  if ( v7 <= 0 )
  {
    a2[1] = v7;
    result = 0;
    a2[2] = 0;
    *a2 = *a3;
    return result;
  }
  v8 = (int *)a3[2];
  v9 = 0;
  v10 = v8;
  do
  {
    v11 = *v10++;
    ++v9;
    if ( v11 > 0 )
      ++v3;
  }
  while ( v9 != v7 );
  v4[1] = v9;
  v4[2] = v3;
  *v4 = *a3;
  if ( v3 )
  {
    v12 = sub_C05C4(a1, v8, a3[1], v3);
    v84 = 4 * v3;
    v82 = 4 * v3 + 14;
    v83 = &v79;
    v13 = v12;
    if ( !v12 )
      goto LABEL_81;
    v81 = v4;
    v80 = a3;
    v14 = (int *)v12;
    v15 = v3;
    v16 = &v79;
    v17 = 0;
    v18 = (int **)&v79;
    do
    {
      ++v17;
      v19 = sub_C03E8(*v14);
      *v18++ = v14;
      *v14++ = v19;
    }
    while ( v17 < v15 );
    v20 = v15;
    v21 = v15;
    v4 = v81;
    v22 = v80;
    qsort(v83, v21, 4u, (int (*)(const void *, const void *))sub_C0458);
    v23 = sub_6B1D0(a1, v84);
    v4[5] = v23;
    if ( !v23 )
      goto LABEL_81;
    v24 = 0;
    do
    {
      v25 = *v16++;
      *(&v79 + ((v25 - v13) >> 2)) = v24++;
    }
    while ( v20 > v24 );
    v26 = 0;
    v27 = v4[5];
    v28 = 0;
    do
    {
      v29 = *(int *)((char *)&v79 + v26);
      ++v28;
      v30 = *(_DWORD *)(v13 + v26);
      v26 += 4;
      *(_DWORD *)(v27 + 4 * v29) = v30;
    }
    while ( v20 > v28 );
    sub_6AB5C(a1, v13);
    v31 = sub_C08B4(a1, v22, v20, (int)&v79);
    v32 = v84;
    v4[4] = v31;
    v33 = sub_6B1D0(a1, v32);
    v4[6] = v33;
    if ( !v33 )
      goto LABEL_81;
    v34 = v22[1];
    if ( v34 > 0 )
    {
      v35 = 0;
      v36 = (int *)v22[2];
      for ( i = 0; i < v34; ++i )
      {
        v38 = *v36++;
        v39 = v38 <= 0;
        if ( v38 > 0 )
        {
          v40 = *(&v79 + v35++);
          v34 = v4[6];
          *(_DWORD *)(v34 + 4 * v40) = i;
        }
        if ( !v39 )
          v34 = v22[1];
      }
    }
    else
    {
      v35 = 0;
    }
    v41 = sub_6B1D0(a1, v35);
    v4[7] = v41;
    if ( !v41 )
      goto LABEL_81;
    v42 = v22[1];
    if ( v42 > 0 )
    {
      v43 = 0;
      for ( j = 0; j < v42; ++j )
      {
        v45 = *(_DWORD *)(v22[2] + 4 * j);
        if ( v45 > 0 )
        {
          v46 = *(&v79 + (_DWORD)v43++);
          *(_BYTE *)(v4[7] + v46) = v45;
          v42 = v22[1];
        }
      }
    }
    else
    {
      v43 = 0;
    }
    v47 = sub_C03C8(v4[2]) - 4;
    v4[9] = v47;
    if ( v47 > 4 )
    {
      if ( v47 > 8 )
      {
        v84 = 256;
        v78 = 8;
      }
      else
      {
        v78 = 1;
      }
      if ( v47 > 8 )
        v4[9] = v78;
      else
        v78 <<= v47;
      if ( v47 <= 8 )
        v84 = v78;
    }
    else
    {
      v4[9] = 5;
      v84 = 32;
    }
    v48 = sub_6B170(a1, v84, 4);
    v4[8] = v48;
    if ( !v48 )
    {
LABEL_81:
      sub_C047C(a1, v4);
      return -1;
    }
    v49 = 0;
    v4[10] = 0;
    if ( v43 )
    {
      v51 = v4[7];
      v52 = 0;
      v50 = v4[9];
      v53 = 0;
      v83 = v43;
      while ( 1 )
      {
        v54 = *(unsigned __int8 *)(v51 + v52);
        ++v49;
        if ( v54 > v53 )
        {
          v4[10] = v54;
          v54 = *(unsigned __int8 *)(v51 + v52);
        }
        if ( v50 < v54 || (v55 = sub_C03E8(*(_DWORD *)(v4[5] + 4 * v52)), 1 << (v50 - v54) <= 0) )
        {
          ++v52;
          if ( (int)v83 <= v49 )
            goto LABEL_46;
        }
        else
        {
          v56 = v4[8];
          v57 = 0;
          do
          {
            v54 = v55 | (v57++ << v54);
            *(_DWORD *)(v56 + 4 * v54) = v49;
            LOBYTE(v54) = *(_BYTE *)(v51 + v52);
            v50 = v4[9];
          }
          while ( v57 < 1 << (v50 - v54) );
          ++v52;
          if ( (int)v83 <= v49 )
          {
LABEL_46:
            v43 = (char *)v83;
            goto LABEL_47;
          }
        }
        v53 = v4[10];
      }
    }
    v50 = v4[9];
LABEL_47:
    v58 = -2 << (31 - v50);
    if ( v84 > 0 )
    {
      v59 = 0;
      v60 = v4[8];
      v61 = 0;
      v62 = 0;
      while ( 1 )
      {
        v79 = v60;
        v63 = v62 << (32 - v50);
        v64 = sub_C03E8(v63);
        v60 = v79;
        if ( !*(_DWORD *)(v79 + 4 * v64) )
        {
          v65 = v61 + 1;
          v66 = 4 * (v61 + 1);
          while ( (int)v43 > v65 )
          {
            v67 = *(_DWORD *)(v4[5] + v66);
            v66 += 4;
            if ( v63 < v67 )
              break;
            v61 = v65++;
          }
          if ( (int)v43 > v59 )
          {
            v68 = v4[5];
            if ( v63 >= ((unsigned int)v58 & *(_DWORD *)(v68 + 4 * v59)) )
            {
              v69 = (char *)(v59 + 1);
              v70 = (unsigned int *)(v68 + 4 * (v59 + 1));
              do
              {
                v72 = v69 == v43;
                v59 = (int)v69++;
                if ( v72 )
                  break;
                v71 = *v70++;
              }
              while ( v63 >= (v58 & v71) );
            }
          }
          v73 = 0x7FFF;
          v74 = (unsigned int)&v43[-v59];
          if ( v61 < 0x7FFF )
            v73 = v61;
          v75 = (v73 << 15) | 0x80000000;
          if ( v74 > 0x7FFF )
            v76 = v75 | 0x7FFF;
          else
            v76 = v75 | v74;
          *(_DWORD *)(v79 + 4 * v64) = v76;
        }
        if ( ++v62 == v84 )
          break;
        v50 = v4[9];
      }
    }
  }
  return 0;
}
