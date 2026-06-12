/*
 * func-name: sub_946E4
 * func-address: 0x946e4
 * export-type: decompile
 * callers: none
 * callees: 0x127f4, 0x12938, 0x8d778, 0x8f65c, 0x900b0, 0x95658, 0x99ee0, 0xadea0
 */

int __fastcall sub_946E4(int a1, _DWORD *a2, _DWORD *a3, unsigned int *a4, int a5, int a6, int a7)
{
  int v7; // r5
  int v9; // r2
  int v10; // r2
  unsigned int v11; // r10
  int v12; // r3
  _DWORD *v13; // r1
  bool v14; // zf
  _DWORD *v15; // r2
  int v16; // r12
  int v17; // r0
  int v18; // r3
  int v19; // r6
  int result; // r0
  int v21; // r8
  unsigned __int64 v22; // r0
  unsigned int v23; // r2
  int v24; // r0
  int v25; // r12
  int v26; // r2
  unsigned __int64 v27; // r0
  unsigned int v28; // r11
  __int64 v29; // r0
  int v30; // r2
  unsigned int v31; // r3
  bool v32; // zf
  _DWORD *v33; // r1
  int v34; // r12
  int v35; // r9
  unsigned __int64 v36; // r6
  int v37; // r6
  int v38; // r7
  int v39; // r2
  int v40; // r0
  int v41; // r3
  unsigned int v42; // r2
  int v43; // r3
  int v44; // r1
  int v45; // r3
  unsigned __int64 v46; // r2
  unsigned int v47; // r2
  int v48; // r2
  _DWORD *v49; // r3
  int v50; // r2
  int v51; // r3
  unsigned int v52; // r2
  unsigned int v53; // r1
  unsigned int v54; // r2
  int v55; // r1
  int v56; // r2
  int v57; // r0
  _DWORD *v58; // r3
  _DWORD *v59; // r12
  int v60; // r2
  _DWORD *v61; // r1
  int v62; // r6
  int v63; // r12
  int v64; // r2
  int v65; // r3
  _DWORD *v66; // r2
  unsigned int v67; // r2
  int v68; // r3
  int v69; // r12
  unsigned int v70; // r2
  int v71; // r2
  unsigned int v72; // r2
  int v73; // r3
  int v74; // r0
  int v75; // r3
  int v76; // r3
  int v77; // r2
  unsigned __int64 v78; // [sp+18h] [bp-78h]
  unsigned __int64 v79; // [sp+18h] [bp-78h]
  unsigned int v80; // [sp+20h] [bp-70h]
  int v81; // [sp+24h] [bp-6Ch]
  unsigned int v82; // [sp+30h] [bp-60h]
  _DWORD *v83; // [sp+34h] [bp-5Ch]
  int v84; // [sp+38h] [bp-58h]
  unsigned __int64 v88; // [sp+48h] [bp-48h]
  unsigned __int64 v89; // [sp+48h] [bp-48h]
  unsigned __int64 v90; // [sp+48h] [bp-48h]
  unsigned int v91; // [sp+4Ch] [bp-44h]
  unsigned __int64 v92; // [sp+50h] [bp-40h] BYREF
  unsigned __int64 v93; // [sp+58h] [bp-38h] BYREF
  int v94; // [sp+60h] [bp-30h] BYREF
  int v95[11]; // [sp+64h] [bp-2Ch] BYREF

  v9 = *(_DWORD *)(a1 + 272);
  *(_DWORD *)(a1 + 276) &= 0xFFFFFFE7;
  if ( v9 == a7 )
  {
LABEL_50:
    result = 0;
    v45 = *(_DWORD *)(*(_DWORD *)(a1 + 324) + 68);
    *a2 = *(_DWORD *)(a1 + 264);
    *a3 = v45;
    return result;
  }
  v10 = *(_DWORD *)(a1 + 20);
  v94 = 0;
  v95[0] = 0;
  v11 = *a4;
  if ( (*(_DWORD *)(v10 + 24) & 0x20) != 0 )
    sub_ADEA0(v95);
  v12 = *(_DWORD *)(a1 + 296);
  v13 = *(_DWORD **)(a1 + 324);
  v14 = v12 == -1;
  if ( v12 != -1 )
  {
    *(_DWORD *)(a1 + 292) = v12;
    *(_DWORD *)(a1 + 288) = 0;
    v12 = -1;
  }
  v15 = (_DWORD *)v13[39];
  if ( !v14 )
    *(_DWORD *)(a1 + 296) = v12;
  if ( v15 )
  {
    v16 = v13[33];
    v17 = *(_DWORD *)(*(_DWORD *)(a1 + 320) + 80);
    if ( v17 <= 0 )
      v7 = 0;
    v83 = *(_DWORD **)(v16 + 4 * *v15);
    if ( v17 > 0 )
    {
      v18 = 0;
      v19 = *(_DWORD *)(v16 + 4 * *v15);
      v7 = 0;
      do
      {
        ++v18;
        if ( v19 )
          v7 += *(_DWORD *)(v19 + 40);
        v19 = *(_DWORD *)(v16 + 4 * v15[2 * v18]);
      }
      while ( v18 != v17 );
      v83 = *(_DWORD **)(v16 + 4 * v15[2 * v18]);
    }
    if ( !v83 )
      return 37;
  }
  else
  {
    v7 = 0;
    v83 = v13;
  }
  v81 = v83[86];
  v82 = v83[10];
  if ( v81 )
  {
    v21 = *(_DWORD *)(a1 + 308);
    v80 = *(_DWORD *)(a1 + 304);
    if ( *(_QWORD *)(a1 + 336) )
    {
      v46 = *(_QWORD *)(*(_DWORD *)(a1 + 20) + 2016);
      if ( v46 + v11 > *(_QWORD *)(a1 + 336) )
      {
        v47 = v46 - *(_DWORD *)(a1 + 336) + v11;
        if ( v47 >= v11 )
          v47 = v11;
        v11 -= v47;
        memset((void *)(*(_DWORD *)(a1 + 264) + 4 * v13[17] * v11), 0, 4 * v13[17] * v47);
        v48 = *(_DWORD *)(a1 + 20);
        *(_DWORD *)(a1 + 276) |= 8u;
        *(_DWORD *)(a1 + 352) = a7;
        v46 = *(_QWORD *)(v48 + 2016);
      }
    }
    else
    {
      v46 = *(_QWORD *)(*(_DWORD *)(a1 + 20) + 2016);
    }
    v22 = *(_QWORD *)(a1 + 344);
    if ( v22 && v46 + v11 > v22 )
    {
      v23 = v11 - v22 + v46;
      if ( v23 >= v11 )
        v23 = v11;
      v11 -= v23;
      v24 = 4 * *(_DWORD *)(*(_DWORD *)(a1 + 324) + 68);
      memset((void *)(*(_DWORD *)(a1 + 264) + v24 * v11), 0, v24 * v23);
      v25 = *(_DWORD *)(a1 + 20);
      v26 = *(_DWORD *)(a1 + 276);
      *(_QWORD *)(a1 + 344) = 0;
      *(_DWORD *)(a1 + 276) = v26 & 0xFFFFFFFD;
      v46 = *(_QWORD *)(v25 + 2016);
    }
    v27 = *(_QWORD *)(a1 + 328);
    if ( v27 <= v46 || v27 + v11 <= v46 )
      goto LABEL_29;
    v72 = v27 - v46;
    if ( v72 >= v11 )
      v72 = v11;
    if ( v72 )
    {
      v11 -= v72;
      v28 = v72;
      memset(*(void **)(a1 + 264), 0, 4 * *(_DWORD *)(*(_DWORD *)(a1 + 324) + 68) * v72);
    }
    else
    {
LABEL_29:
      v28 = 0;
    }
    while ( v11 )
    {
      v29 = *(_QWORD *)(a1 + 288);
      v30 = *(_DWORD *)(a1 + 312);
      v93 = __PAIR64__(v21, v80);
      LODWORD(v92) = v29;
      v31 = HIDWORD(v29) - v7;
      HIDWORD(v92) = HIDWORD(v29) - v7;
      if ( v30 == 1 )
      {
        v32 = v21 == 0;
        v93 = -(__int64)v93;
        if ( v21 > 0 )
          goto LABEL_33;
      }
      else
      {
        v32 = v21 == 0;
        if ( v21 > 0 )
          goto LABEL_33;
      }
      if ( !v32 || v80 <= 0x100 )
      {
        v37 = v11;
        v11 = 0;
        v35 = *(_DWORD *)(a1 + 324);
        v38 = 0;
        goto LABEL_45;
      }
LABEL_33:
      if ( v30 == 1 )
      {
        v66 = *(_DWORD **)(a1 + 320);
        if ( (v66[9] & 6) != 0 && v66[14] && (v67 = v66[15], v31 >= v67) )
        {
          HIDWORD(v90) = v31 - v67;
          LODWORD(v90) = 0;
          if ( HIDWORD(v90) > v82 )
          {
LABEL_116:
            v34 = *(_DWORD *)(a1 + 324);
            v84 = 1;
            v79 = v92;
            v35 = v34;
            goto LABEL_40;
          }
        }
        else
        {
          HIDWORD(v90) = HIDWORD(v29) - v7;
          LODWORD(v90) = 0;
          if ( v31 > v82 )
            goto LABEL_116;
        }
        v34 = *(_DWORD *)(a1 + 324);
        v84 = 0;
        v79 = v90;
        v35 = v34;
      }
      else
      {
        v33 = *(_DWORD **)(a1 + 320);
        if ( (v33[9] & 6) != 0 && v33[14] )
        {
          v34 = *(_DWORD *)(a1 + 324);
          v35 = v34;
          v91 = v33[16] + v33[15];
        }
        else
        {
          v34 = *(_DWORD *)(a1 + 324);
          v35 = v34;
          v91 = *(_DWORD *)(v34 + 40);
        }
        v78 = __PAIR64__(v91, 0);
        if ( v91 > HIDWORD(v92) )
        {
          v88 = __PAIR64__(v91, 0) - v92;
          if ( (unsigned int)(v31 + ((v78 - v92) >> 32)) > v82 )
          {
LABEL_107:
            LODWORD(v79) = v88;
            HIDWORD(v79) = v82 - v31;
            v84 = 1;
            goto LABEL_40;
          }
        }
        else
        {
          v88 = 0;
          if ( v31 > v82 )
            goto LABEL_107;
        }
        v79 = v88;
        v84 = 0;
      }
LABEL_40:
      v36 = v79 / __PAIR64__(v21, v80);
      v89 = v79 / __PAIR64__(v21, v80);
      if ( v79 % __PAIR64__(v21, v80) )
        LODWORD(v89) = ++v36;
      if ( v36 <= v11 )
      {
        v37 = v89;
        if ( v84 )
        {
          v11 -= v89;
          if ( *(_DWORD *)(v34 + 156) )
            v38 = 3;
          else
            v38 = 2;
        }
        else
        {
          v35 = v34;
          v11 -= v89;
          v38 = 2;
        }
      }
      else
      {
        v37 = v11;
        v11 = 0;
        v35 = v34;
        v38 = 0;
      }
LABEL_45:
      if ( v21 != 1 || (_DWORD)v93 )
      {
        switch ( *(_DWORD *)(*(_DWORD *)(a1 + 20) + 22288) )
        {
          case 0:
            goto LABEL_60;
          case 2:
            sub_8D778(
              *(_DWORD *)(a1 + 264) + v28 * 4 * *(_DWORD *)(v35 + 68),
              v37,
              v81,
              *(_DWORD *)(v35 + 24),
              (unsigned int *)&v92,
              &v93,
              *(_DWORD *)(v35 + 68));
            break;
          case 3:
            sub_900B0(
              (float *)(*(_DWORD *)(a1 + 264) + v28 * 4 * *(_DWORD *)(v35 + 68)),
              v37,
              v81,
              *(_DWORD *)(v35 + 24),
              (unsigned int *)&v92,
              &v93,
              *(_DWORD *)(v35 + 68));
            break;
          default:
            sub_99EE0(
              *(_DWORD *)(a1 + 264) + v28 * 4 * *(_DWORD *)(v35 + 68),
              v37,
              v81,
              *(_DWORD *)(v35 + 24),
              &v92,
              &v93,
              *(_DWORD *)(v35 + 68));
            break;
        }
      }
      else
      {
LABEL_60:
        sub_8F65C(
          (float *)(*(_DWORD *)(a1 + 264) + v28 * 4 * *(_DWORD *)(v35 + 68)),
          v37,
          v81,
          *(_DWORD *)(v35 + 24),
          (int)&v92,
          &v93,
          *(_DWORD *)(v35 + 68));
      }
      v28 += v37;
      HIDWORD(v92) += v7;
      *(_QWORD *)(a1 + 288) = v92;
      if ( v38 == 2 )
      {
        v49 = *(_DWORD **)(a1 + 320);
        v50 = v49[9];
        if ( (v50 & 4) != 0 && v49[14] )
        {
          v51 = *(_DWORD *)(a1 + 312);
          if ( *(int *)(a1 + 292) < 0 )
            *(_DWORD *)(a1 + 292) = 0;
          *(_DWORD *)(a1 + 312) = v51 == 0;
        }
        else
        {
          if ( (v50 & 2) == 0 || !v49[14] )
          {
            v39 = *(_DWORD *)(a1 + 324);
            v40 = v83[10];
            *(_DWORD *)(a1 + 288) = 0;
            *(_DWORD *)(a1 + 292) = v40;
            memset(
              (void *)(*(_DWORD *)(a1 + 264) + 4 * *(_DWORD *)(v39 + 68) * v28),
              0,
              4 * *(_DWORD *)(v39 + 68) * v11);
            v41 = *(_DWORD *)(a1 + 276);
            *(_DWORD *)(a1 + 352) = a7;
            *(_DWORD *)(a1 + 276) = v41 | 8;
            break;
          }
          if ( *(_DWORD *)(a1 + 312) == 1 )
          {
            v70 = *(_DWORD *)(a1 + 292) + v49[16];
            *(_DWORD *)(a1 + 292) = v70;
            if ( v70 < v49[15] )
            {
              do
              {
                v70 += v49[16];
                *(_DWORD *)(a1 + 292) = v70;
              }
              while ( v49[15] > v70 );
              v71 = v49[14];
              if ( v71 > 0 )
                v49[14] = v71 - 1;
              continue;
            }
          }
          else
          {
            v52 = v49[16];
            v53 = *(_DWORD *)(a1 + 292);
            if ( v53 < v52 )
              v54 = 0;
            else
              v54 = v53 - v52;
            for ( *(_DWORD *)(a1 + 292) = v54; ; *(_DWORD *)(a1 + 292) = v54 )
            {
              v55 = v49[16];
              if ( v55 + v49[15] > v54 )
                break;
              v54 -= v55;
            }
          }
          v56 = v49[14];
          if ( v56 > 0 )
            v49[14] = v56 - 1;
        }
      }
      else if ( v38 == 3 )
      {
        v57 = *(_DWORD *)(a1 + 312);
        if ( v57 )
        {
          v68 = *(_DWORD *)(a1 + 320);
          v69 = *(_DWORD *)(a1 + 324);
          v61 = *(_DWORD **)(v69 + 156);
          v63 = *(_DWORD *)(v69 + 132);
          v62 = *(_DWORD *)(v68 + 80) - 1;
          *(_DWORD *)(v68 + 80) = v62;
        }
        else
        {
          v58 = *(_DWORD **)(a1 + 320);
          v59 = *(_DWORD **)(a1 + 324);
          v60 = v58[20] + 1;
          if ( v60 >= v59[40] )
          {
            if ( (v59[7] & 2) == 0 || !v58[14] )
            {
              v73 = v83[10];
              *(_DWORD *)(a1 + 288) = 0;
              v74 = *(_DWORD *)(a1 + 264);
              *(_DWORD *)(a1 + 292) = v73;
              memset((void *)(v74 + 4 * v59[17] * v28), 0, 4 * v59[17] * v11);
              v75 = *(_DWORD *)(a1 + 276);
              *(_DWORD *)(a1 + 352) = a7;
              *(_DWORD *)(a1 + 276) = v75 | 8;
              break;
            }
            v58[20] = 0;
            *(_DWORD *)(a1 + 292) -= v58[16];
          }
          else
          {
            v58[20] = v60;
          }
          v61 = (_DWORD *)v59[39];
          v62 = v58[20];
          v63 = v59[33];
          if ( v62 <= 0 )
            v7 = 0;
          v64 = *(_DWORD *)(v63 + 4 * *v61);
          if ( v62 > 0 )
          {
            v65 = 0;
            v7 = 0;
            do
            {
              ++v65;
              if ( v64 )
                v7 += *(_DWORD *)(v64 + 40);
              v64 = *(_DWORD *)(v63 + 4 * v61[2 * v65]);
            }
            while ( v65 != v62 );
          }
        }
        v83 = *(_DWORD **)(v63 + 4 * v61[2 * v62]);
        v81 = v83[86];
        if ( v57 == 1 )
          v7 -= v83[10];
        v82 = v83[10];
        if ( v57 == 1 )
          --*(_DWORD *)(a1 + 292);
      }
    }
    if ( (*(_DWORD *)(*(_DWORD *)(a1 + 20) + 24) & 0x20) != 0 )
    {
      sub_ADEA0(&v94);
      v42 = *a4;
      v43 = *(_DWORD *)(*(_DWORD *)(a1 + 324) + 68);
      v44 = *(_DWORD *)(a1 + 264);
      *(_WORD *)(a1 + 90) = v94 - LOWORD(v95[0]);
      sub_95658(a1, v44, v42, v43, 0);
    }
    goto LABEL_50;
  }
  memset(*(void **)(a1 + 264), 0, 4 * v13[17] * v11);
  v76 = *(_DWORD *)(a1 + 324);
  v77 = *(_DWORD *)(a1 + 276);
  *(_DWORD *)(a1 + 352) = a7;
  *(_DWORD *)(a1 + 276) = v77 | 8;
  result = 0;
  *a3 = *(_DWORD *)(v76 + 68);
  return result;
}
