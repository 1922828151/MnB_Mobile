/*
 * func-name: sub_C5424
 * func-address: 0xc5424
 * export-type: decompile
 * callers: 0xc5c58
 * callees: 0x12938, 0x12968, 0x12bd8, 0x13010, 0x51588, 0x5162c, 0x51638, 0xc4a64
 */

int __fastcall sub_C5424(int a1, int a2, int a3, int a4)
{
  int *v4; // r7
  int *v5; // r8
  int v6; // r4
  int v8; // r3
  _DWORD *v10; // r9
  void *v11; // r3
  int v12; // r10
  int v13; // r5
  int v14; // r6
  int v15; // r12
  unsigned int v16; // r4
  int *v17; // r0
  int *v18; // r3
  int v19; // r2
  int v20; // t1
  int v21; // r1
  int v22; // r3
  unsigned int v23; // r2
  unsigned int *v24; // r12
  unsigned int v25; // t1
  int v26; // t1
  int v27; // r3
  int v28; // t1
  int v29; // r2
  bool v30; // zf
  _DWORD *v31; // r3
  char *v32; // r3
  int v33; // lr
  int v34; // r9
  int v35; // r10
  int v36; // r2
  int v37; // r3
  unsigned int v38; // r1
  signed int v39; // r9
  int **v40; // r10
  unsigned int v41; // r0
  int v42; // r1
  int *v43; // r2
  int i; // r3
  int v45; // t1
  int v46; // r0
  signed int v47; // r3
  __int16 v48; // r7
  int v49; // r1
  int v50; // r2
  int v51; // r8
  int v52; // r12
  int v53; // lr
  _DWORD *v54; // r2
  int v55; // r6
  int v56; // r0
  int v57; // r3
  int v58; // r9
  int v59; // r10
  int v60; // r8
  int v61; // r4
  int v62; // r7
  int v63; // r6
  int v64; // r1
  int v65; // r0
  int v66; // r3
  int v67; // r0
  int v68; // r5
  int v69; // r12
  int j; // r2
  int v71; // r1
  int v72; // r3
  unsigned int v73; // r3
  char v74; // r2
  unsigned int v75; // r3
  size_t v76; // r5
  void *v77; // r0
  unsigned int v78; // r2
  int v79; // r8
  __int16 v80; // r9
  int v81; // r7
  unsigned int v82; // r5
  unsigned int v83; // r10
  int v84; // r3
  bool v85; // zf
  int v86; // r3
  int v87; // r0
  unsigned int v88; // r0
  int v89; // r10
  int v90; // r3
  unsigned __int8 *v91; // r12
  int v92; // r2
  unsigned int v93; // r6
  char v94; // r5
  int v95; // r7
  int v96; // r10
  unsigned int v97; // r5
  unsigned int v98; // r0
  signed int v99; // r3
  int v100; // r1
  int v101; // r2
  unsigned int v102; // r12
  int v103; // r3
  int v104; // r0
  int v105; // r3
  int v106; // r12
  int v107; // r2
  int v108; // r0
  int v109; // r3
  int v110; // r0
  signed int v111; // r3
  int v112; // r2
  int v113; // lr
  int v114; // r1
  char *v115; // r12
  _WORD *v116; // r2
  int v117; // [sp+0h] [bp-C4h] BYREF
  int v118; // [sp+4h] [bp-C0h]
  int v119; // [sp+8h] [bp-BCh]
  int v120; // [sp+Ch] [bp-B8h]
  void *v121; // [sp+10h] [bp-B4h]
  int v122; // [sp+14h] [bp-B0h]
  _DWORD v123[42]; // [sp+1Ch] [bp-A8h] BYREF

  v6 = a4;
  v120 = a1;
  v8 = *(__int16 *)(a4 + 30);
  v122 = a3;
  if ( v8 <= 0 )
    return 0;
  v10 = v123;
  v11 = (void *)*(__int16 *)(v6 + 30);
  v119 = *(__int16 *)(v6 + 28);
  v121 = v11;
  memset(v123, 0, 0x84u);
  if ( v119 > 0 )
  {
    v12 = 0;
    v117 = a2;
    v13 = v120;
    v4 = 0;
    v5 = &v117;
    v14 = v119;
    v118 = v6;
    do
    {
      v15 = *((unsigned __int8 *)v4 + v13);
      if ( *((_BYTE *)v4 + v13) )
      {
        v16 = v123[v15];
        if ( *((unsigned __int8 *)v4 + v13) <= 0x1Fu && v16 >> v15 )
          return -1;
        v17 = &v123[v15];
        *(&v117 + v12) = v16;
        v18 = v17;
        ++v12;
        v19 = 0;
        while ( 1 )
        {
          v20 = *v18--;
          v21 = v20 + 1;
          if ( (v20 & 1) != 0 )
            break;
          ++v19;
          v18[1] = v21;
          if ( v19 == v15 )
            goto LABEL_11;
        }
        v29 = v15 - v19;
        v30 = v29 == 1;
        if ( v29 == 1 )
          v31 = (_DWORD *)v123[1];
        else
          v31 = &v123[v29 + 33];
        if ( v29 == 1 )
        {
          v32 = (char *)v31 + 1;
          v123[1] = v32;
        }
        else
        {
          v29 = (int)v31;
          v32 = (char *)*(v31 - 34);
        }
        if ( !v30 )
          *(_DWORD *)(v29 - 132) = 2 * (_DWORD)v32;
LABEL_11:
        v22 = v15 + 1;
        if ( v15 + 1 <= 32 )
        {
          v23 = v123[v22];
          if ( v16 == v23 >> 1 )
          {
            v24 = &v123[v15 + 2];
            do
            {
              v26 = *v17++;
              ++v22;
              *(v24 - 1) = 2 * v26;
              if ( v22 == 33 )
                break;
              v25 = *v24++;
              v30 = v23 == v25 >> 1;
              v23 = v25;
            }
            while ( v30 );
          }
        }
      }
      else if ( !v121 )
      {
        ++v12;
      }
      v4 = (int *)((char *)v4 + 1);
    }
    while ( v14 > (int)v4 );
    a2 = v117;
    v6 = v118;
  }
  if ( v121 == (char *)&dword_0 + 1 )
  {
LABEL_38:
    if ( v119 > 0 )
    {
      v33 = 0;
      v5 = (int *)v121;
      v34 = v120;
      v4 = 0;
      v35 = v119;
      do
      {
        if ( *(_BYTE *)(v34 + v33) )
        {
          v37 = 0;
          v36 = 0;
          do
          {
            v38 = (unsigned int)*(&v117 + (_DWORD)v4) >> v37++;
            v36 = v38 & 1 | (2 * v36);
          }
          while ( v37 < *(unsigned __int8 *)(v34 + v33) );
        }
        else
        {
          v36 = *(unsigned __int8 *)(v34 + v33);
        }
        if ( !v5 || *(_BYTE *)(v34 + v33) )
        {
          *(&v117 + (_DWORD)v4) = v36;
          v4 = (int *)((char *)v4 + 1);
        }
        ++v33;
      }
      while ( v35 > v33 );
    }
    v39 = *(__int16 *)(v6 + 30);
    if ( v39 > 0 )
    {
      v4 = &v117;
      v5 = 0;
    }
    v121 = &v117;
    if ( v39 > 0 )
    {
      v40 = (int **)&v117;
      do
      {
        v5 = (int *)((char *)v5 + 1);
        v41 = sub_C4A64(*v4);
        *v40++ = v4;
        *v4++ = v41;
      }
      while ( v39 > (int)v5 );
    }
    qsort(v121, v39, 4u, (int (*)(const void *, const void *))sub_C4AD4);
    v42 = *(__int16 *)(v6 + 30);
    v117 = (int)&v117;
    if ( v42 > 0 )
    {
      v43 = (int *)v121;
      for ( i = 0; i < v42; ++i )
      {
        v45 = *v43++;
        *(&v117 + ((v45 - (int)&v117) >> 2)) = i;
      }
    }
    if ( *(_BYTE *)(v6 + 36) == 2 )
    {
      v110 = sub_51588(16, 2 * (v42 + 1));
      v49 = *(__int16 *)(v6 + 30);
      if ( v49 <= 0 )
        v111 = 0;
      *(_DWORD *)(v6 + 8) = v110;
      if ( v49 > 0 )
      {
        v112 = 0;
        v113 = v117;
        v111 = 0;
        while ( 1 )
        {
          v114 = *(_DWORD *)(v113 + v112);
          v115 = (char *)&v117 + v112;
          ++v111;
          v112 += 4;
          *(_WORD *)(v110 + 2 * v114) = *((_WORD *)v115 + 1);
          v49 = *(__int16 *)(v6 + 30);
          if ( v49 <= v111 )
            break;
          v110 = *(_DWORD *)(v6 + 8);
        }
      }
      if ( v111 < (int)((v49 + 8) & 0xFFFFFFF8) )
      {
        v116 = (_WORD *)(*(_DWORD *)(v6 + 8) + 2 * v111);
        do
        {
          *v116++ = -1;
          v49 = *(__int16 *)(v6 + 30);
          ++v111;
        }
        while ( (int)((v49 + 8) & 0xFFFFFFF8) > v111 );
      }
    }
    else
    {
      v46 = sub_51588(16, 4 * (v42 + 1));
      v48 = *(_WORD *)(v6 + 30);
      v49 = v48;
      if ( v48 <= 0 )
        v47 = 0;
      *(_DWORD *)(v6 + 8) = v46;
      if ( v48 > 0 )
      {
        v50 = 0;
        v51 = v117;
        v47 = 0;
        while ( 1 )
        {
          v52 = *(_DWORD *)(v51 + v50);
          ++v47;
          v53 = *(int *)((char *)&v117 + v50);
          v50 += 4;
          *(_DWORD *)(v46 + 4 * v52) = v53;
          if ( v48 <= v47 )
            break;
          v46 = *(_DWORD *)(v6 + 8);
        }
      }
      if ( v47 < (int)((v48 + 4) & 0xFFFFFFFC) )
      {
        v49 = v48;
        v54 = (_DWORD *)(*(_DWORD *)(v6 + 8) + 4 * v47);
        do
        {
          ++v47;
          *v54++ = -1;
        }
        while ( (int)((v48 + 4) & 0xFFFFFFFC) > v47 );
      }
    }
    v55 = *(unsigned __int8 *)(v6 + 34);
    if ( *(_BYTE *)(v6 + 34) )
    {
      v56 = sub_5162C(*(unsigned __int8 *)(v6 + 37) * v49);
      v57 = *(__int16 *)(v6 + 28);
      *(_DWORD *)(v6 + 20) = v56;
      if ( v57 > 0 )
      {
        v119 = v6;
        v58 = 0;
        v118 = 0;
        do
        {
          if ( *(_BYTE *)(v120 + v58) )
          {
            v59 = *(unsigned __int8 *)(v119 + 32);
            if ( *(_BYTE *)(v119 + 32) )
            {
              v61 = 0;
              v60 = 0;
              v62 = 1;
              v63 = 0;
              v121 = (void *)*(unsigned __int8 *)(v119 + 35);
              do
              {
                v64 = v58 / v62 % a2;
                ++v63;
                v62 *= a2;
                v60 |= *(unsigned __int16 *)(v122 + 2 * v64) << v61;
                v61 += (int)v121;
                v60 = (unsigned __int16)v60;
              }
              while ( v63 < v59 );
            }
            else
            {
              LOWORD(v60) = *(unsigned __int8 *)(v119 + 32);
            }
            if ( *(_BYTE *)(v119 + 37) == 1 )
              *(_BYTE *)(*(_DWORD *)(v119 + 20) + *(_DWORD *)(v117 + 4 * v118)) = v60;
            else
              *(_WORD *)(*(_DWORD *)(v119 + 20) + 2 * *(_DWORD *)(v117 + 4 * v118)) = v60;
            v57 = *(__int16 *)(v119 + 28);
            ++v118;
          }
          ++v58;
        }
        while ( v57 > v58 );
        v6 = v119;
      }
    }
    else
    {
      v104 = sub_5162C(2 * v49);
      v105 = *(__int16 *)(v6 + 28);
      *(_DWORD *)(v6 + 24) = v104;
      if ( v105 > 0 )
      {
        v106 = v117;
        v107 = v55;
        v108 = v120;
        do
        {
          if ( *(_BYTE *)(v108 + v107) )
          {
            v109 = *(_DWORD *)(v106 + 4 * v55++);
            *(_WORD *)(*(_DWORD *)(v6 + 24) + 2 * v109) = v107;
            v105 = *(__int16 *)(v6 + 28);
          }
          ++v107;
        }
        while ( v105 > v107 );
      }
    }
    v65 = sub_5162C(*(__int16 *)(v6 + 30));
    v66 = *(__int16 *)(v6 + 28);
    *(_DWORD *)(v6 + 12) = v65;
    if ( v66 > 0 )
    {
      v67 = 0;
      v68 = v117;
      v69 = v120;
      for ( j = 0; j < v66; ++j )
      {
        v71 = *(unsigned __int8 *)(v69 + j);
        if ( v71 )
        {
          v72 = *(_DWORD *)(v68 + 4 * v67++);
          *(_BYTE *)(*(_DWORD *)(v6 + 12) + v72) = v71;
          v66 = *(__int16 *)(v6 + 28);
        }
      }
    }
    v73 = *(__int16 *)(v6 + 30);
    if ( *(_WORD *)(v6 + 30) )
    {
      v74 = 0;
      do
      {
        v73 >>= 1;
        ++v74;
      }
      while ( v73 );
      v75 = (unsigned __int8)(v74 - 4);
      *(_BYTE *)(v6 + 38) = v75;
      if ( v75 <= 4 )
      {
        v76 = 64;
        *(_BYTE *)(v6 + 38) = 5;
        v121 = &dword_20;
LABEL_90:
        v77 = (void *)sub_51638((int)v121, 2);
        *(_DWORD *)(v6 + 16) = v77;
        memset(v77, 0, v76);
        v79 = *(__int16 *)(v6 + 30);
        if ( v79 > 0 )
        {
          v80 = 0;
          v81 = 0;
          v122 = *(_DWORD *)(v6 + 12);
          v82 = *(unsigned __int8 *)(v6 + 38);
          do
          {
            ++v80;
            v83 = *(unsigned __int8 *)(v122 + v81);
            if ( v83 <= v82 )
            {
              v84 = *(unsigned __int8 *)(v6 + 36);
              v85 = v84 == 2;
              if ( v84 == 2 )
              {
                v86 = 2 * v81;
                v78 = *(_DWORD *)(v6 + 8);
              }
              else
              {
                v86 = *(_DWORD *)(v6 + 8);
              }
              if ( v85 )
                v87 = *(unsigned __int16 *)(v78 + v86);
              else
                v87 = *(_DWORD *)(v86 + 4 * v81);
              if ( v85 )
                v87 <<= 16;
              v88 = sub_C4A64(v87);
              v78 = v83;
              if ( 1 << (v82 - v83) > 0 )
              {
                v89 = *(_DWORD *)(v6 + 16);
                v90 = 0;
                v91 = (unsigned __int8 *)(v122 + v81);
                do
                {
                  v92 = v88 | (v90++ << v78);
                  *(_WORD *)(v89 + 2 * v92) = v80;
                  v78 = *v91;
                  v82 = *(unsigned __int8 *)(v6 + 38);
                }
                while ( v90 < 1 << (v82 - v78) );
                v79 = *(__int16 *)(v6 + 30);
              }
            }
            ++v81;
          }
          while ( v79 > v81 );
        }
        if ( (int)v121 > 0 )
        {
          v93 = 0;
          v94 = *(_BYTE *)(v6 + 38);
          v95 = 0;
          v96 = *(_DWORD *)(v6 + 16);
          while ( 1 )
          {
            v97 = v95 << (32 - v94);
            v98 = 2 * sub_C4A64(v97);
            if ( !*(_WORD *)(v96 + v98) )
            {
              v99 = v93 + 1;
              v100 = 2 * (v93 + 1);
              v101 = 4 * (v93 + 1);
              while ( v99 < *(__int16 *)(v6 + 30) )
              {
                v102 = *(_DWORD *)(v6 + 8);
                if ( *(_BYTE *)(v6 + 36) == 2 )
                  v102 = *(unsigned __int16 *)(v102 + v100);
                v100 += 2;
                if ( *(_BYTE *)(v6 + 36) != 2 )
                  v102 = *(_DWORD *)(v102 + v101);
                v101 += 4;
                if ( *(_BYTE *)(v6 + 36) == 2 )
                  v102 <<= 16;
                if ( v102 > v97 )
                  break;
                v93 = v99++;
              }
              if ( v93 >= 0x7FFF )
                v103 = 0x7FFF;
              else
                v103 = v93;
              *(_WORD *)(v96 + v98) = ~((unsigned int)~(v103 << 17) >> 17);
            }
            if ( (void *)++v95 == v121 )
              break;
            v94 = *(_BYTE *)(v6 + 38);
          }
        }
        return 0;
      }
      if ( v75 <= 8 )
      {
        v121 = (void *)(1 << v75);
        v76 = 2 * (1 << v75);
        goto LABEL_90;
      }
    }
    else
    {
      *(_BYTE *)(v6 + 38) = -4;
    }
    v121 = elf_hash_bucket + 4;
    v76 = 512;
    *(_BYTE *)(v6 + 38) = 8;
    goto LABEL_90;
  }
  v27 = 31;
  while ( 1 )
  {
    v28 = v10[1];
    ++v10;
    v30 = (v28 & (0xFFFFFFFF >> v27--)) == 0;
    if ( !v30 )
      return -1;
    if ( v27 == -1 )
      goto LABEL_38;
  }
}
