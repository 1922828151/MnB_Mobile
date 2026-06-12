/*
 * func-name: sub_C92F8
 * func-address: 0xc92f8
 * export-type: decompile
 * callers: 0xc7e98
 * callees: 0x122fc, 0x13010, 0xc4e08, 0xc4eec, 0xc4fb4, 0xc5084
 */

int __fastcall sub_C92F8(_DWORD *a1, int *a2, int a3, int a4, _DWORD *a5, int a6)
{
  int v7; // r3
  _DWORD *v8; // r6
  int v9; // r2
  int v10; // r4
  int v11; // r3
  int v12; // r7
  int v13; // r2
  int v14; // r0
  int v15; // r3
  int v16; // t1
  int v18; // r3
  int v19; // r6
  bool v20; // nf
  int v21; // r2
  int v22; // r3
  char v23; // t1
  unsigned int v24; // r7
  int v25; // r8
  char *v26; // r10
  unsigned int v27; // r9
  bool v28; // cc
  int v29; // r7
  int v30; // r8
  char *v31; // r10
  int v32; // r12
  bool v33; // cc
  int v34; // r1
  int v35; // r3
  int v36; // r0
  int v37; // r3
  int v38; // r7
  int v39; // r2
  int v40; // r12
  int v41; // r1
  bool v42; // zf
  int v43; // r12
  char *v44; // r2
  int v45; // r3
  int v46; // r1
  int v47; // r3
  char *v48; // r4
  int v49; // r0
  int v50; // lr
  int i; // r2
  int v52; // r3
  int v53; // lr
  int v54; // r12
  char *v55; // r1
  int v56; // lr
  int v57; // r6
  int v58; // r5
  int v59; // r3
  int v60; // r9
  unsigned int v61; // r8
  int v62; // r6
  int v63; // r5
  int v64; // r7
  unsigned int v65; // r10
  bool v66; // cc
  int v67; // r10
  _DWORD *v68; // r6
  int v69; // r9
  int v70; // r8
  char *v71; // r7
  int v72; // r4
  int v73; // r5
  int v74; // r1
  int v75; // r12
  int v76; // r0
  bool v77; // cc
  char v78; // [sp+8h] [bp-64h] BYREF
  int v79; // [sp+Ch] [bp-60h]
  int v80; // [sp+10h] [bp-5Ch]
  int v81; // [sp+14h] [bp-58h]
  int v82; // [sp+18h] [bp-54h]
  int v83; // [sp+1Ch] [bp-50h]
  int v84; // [sp+20h] [bp-4Ch]
  int v85; // [sp+24h] [bp-48h]
  int v86; // [sp+28h] [bp-44h]
  int v87; // [sp+2Ch] [bp-40h]
  int v88; // [sp+30h] [bp-3Ch]
  int *v89; // [sp+34h] [bp-38h]
  int v90; // [sp+38h] [bp-34h]
  char *v91; // [sp+3Ch] [bp-30h]
  int v92; // [sp+40h] [bp-2Ch]
  int v93; // [sp+44h] [bp-28h]

  v89 = a2;
  v82 = a4;
  v7 = 5 * *(unsigned __int8 *)(a3 + 25);
  v28 = *(_DWORD *)a3 <= 1;
  v8 = a5;
  v84 = *(_DWORD *)(*a1 + 28);
  v9 = *(_DWORD *)(v84 + 4 * a1[7]);
  v88 = *(_DWORD *)(v84 + 48) + 8 * v7;
  v87 = *(_DWORD *)(a3 + 20);
  v10 = *(unsigned __int8 *)(v88 + 32);
  if ( !v28 )
  {
    v11 = *(_DWORD *)(a3 + 16);
    v12 = *(_DWORD *)(a3 + 12);
    v13 = (v9 * a6) >> 1;
    if ( v13 > v11 )
      v14 = v11 - v12;
    else
      v14 = v13 - v12;
    if ( v14 <= 0 )
      return 0;
    v93 = v14 / v87;
    v91 = &v78;
    v83 = v12 / a6;
    if ( a6 > 0 )
    {
      v15 = *a5;
      if ( !*a5 )
      {
        do
        {
          if ( ++v15 == a6 )
            return 0;
          v16 = v8[1];
          ++v8;
        }
        while ( !v16 );
      }
    }
    v87 /= a6;
    v18 = *(unsigned __int8 *)(a3 + 26);
    if ( !*(_BYTE *)(a3 + 26) )
      return 0;
    v92 = 0;
    v90 = v10 - 2;
    while ( v93 <= 0 )
    {
LABEL_29:
      if ( v18 <= ++v92 )
        return 0;
    }
    v19 = 0;
    v85 = 1 << v92;
    while ( 1 )
    {
      if ( !v92 )
      {
        v20 = v90 < 0;
        v21 = (int)&v91[v19 + v10];
        v22 = v90;
        *(_BYTE *)(v21 - 1) = 1;
        if ( !v20 )
        {
          do
          {
            v23 = *(_BYTE *)--v21;
            --v22;
            *(_BYTE *)(v21 - 1) = *(_BYTE *)(a3 + 24) * v23;
          }
          while ( v22 != -1 );
        }
        v24 = sub_C5084(v88, v89, v21);
        if ( v24 == -1 )
          return 0;
        if ( !v10 )
          goto LABEL_27;
        v25 = 0;
        v26 = &v91[v19];
        do
        {
          v27 = (unsigned __int8)*v26;
          ++v25;
          *v26++ = v24 / v27;
          v24 -= v27 * (unsigned __int8)(v24 / v27);
        }
        while ( v10 > v25 );
      }
      v28 = v10 <= 0;
      if ( v10 )
        v28 = v93 <= v19;
      if ( !v28 )
      {
        v29 = 0;
        v30 = v83 + v87 * v19;
        v31 = &v91[v19];
        while ( 1 )
        {
          v32 = (unsigned __int8)v31[v29++];
          if ( ((unsigned __int8)v85 & *(_BYTE *)(*(_DWORD *)(a3 + 4) + v32)) != 0
            && sub_C4E08(
                 *(_DWORD *)(v84 + 48) + 40 * *(unsigned __int8 *)(*(_DWORD *)(a3 + 8) + v92 + 8 * v32),
                 v82,
                 v30,
                 a6,
                 v89,
                 v87) == -1 )
          {
            return 0;
          }
          v33 = v93 <= v19 + v29;
          if ( v93 > v19 + v29 )
            v33 = v10 <= v29;
          v30 += v87;
          if ( v33 )
          {
            v19 += v29;
            break;
          }
        }
      }
LABEL_27:
      if ( v93 <= v19 )
      {
        v18 = *(unsigned __int8 *)(a3 + 26);
        goto LABEL_29;
      }
    }
  }
  v34 = *(_DWORD *)(a3 + 16);
  v35 = *(_DWORD *)(a3 + 12);
  if ( v9 >> 1 > v34 )
    v36 = v34 - v35;
  else
    v36 = (v9 >> 1) - v35;
  if ( v36 > 0 && a6 > 0 )
  {
    v37 = 0;
    v38 = v82;
    v39 = 0;
    v40 = 0;
    v90 = 0;
    do
    {
      v41 = a5[v37];
      ++v39;
      v42 = v41 == 0;
      if ( v41 )
        v41 = *(_DWORD *)(v38 + v37 * 4);
      ++v37;
      if ( !v42 )
        *(_DWORD *)(v38 + 4 * v40++) = v41;
    }
    while ( v39 != a6 );
    v90 = v40;
    if ( v40 )
    {
      v81 = v10 - 1;
      v83 = v36 / v87;
      v43 = v90;
      v44 = &v78;
      v45 = 0;
      do
      {
        ++v45;
        *(_DWORD *)v44 = &v78;
        v44 += 4;
      }
      while ( v45 < v43 );
      v46 = v10 - 2;
      v86 = 0;
      v47 = *(unsigned __int8 *)(a3 + 26);
      v93 = v10;
      v48 = &v78;
      v80 = v46;
      v79 = a3;
      while ( v86 < v47 )
      {
        if ( v83 > 0 )
        {
          v92 = 0;
          v85 = 1 << v86;
          do
          {
            if ( !v86 )
            {
              v49 = v92;
              v50 = v80;
              v20 = v80 < 0;
              i = v80;
              *(_BYTE *)(*(_DWORD *)v48 + v92 + v93 - 1) = 1;
              if ( !v20 )
              {
                v52 = v50 + v49;
                v53 = v79;
                do
                {
                  --i;
                  *(_BYTE *)(*(_DWORD *)v48 + v52) = *(_BYTE *)(v53 + 24) * *(_BYTE *)(*(_DWORD *)v48 + v52 + 1);
                  --v52;
                }
                while ( i != -1 );
              }
              v54 = v90;
              if ( v90 != 1 )
              {
                v55 = v48;
                i = v92;
                v56 = 1;
                v57 = v81;
                v58 = v81 + v92;
                do
                {
                  if ( v57 != -1 )
                  {
                    v59 = v58;
                    for ( i = v57; i != -1; --i )
                    {
                      *(_BYTE *)(*((_DWORD *)v55 + 1) + v59) = *(_BYTE *)(*(_DWORD *)v55 + v59);
                      --v59;
                    }
                  }
                  ++v56;
                  v55 += 4;
                }
                while ( v56 != v54 );
              }
              v60 = 0;
              v91 = 0;
              do
              {
                v61 = sub_C5084(v88, v89, i);
                if ( v61 == -1 )
                  return 0;
                if ( v93 )
                {
                  v62 = *(_DWORD *)&v48[v60];
                  v63 = 0;
                  do
                  {
                    v64 = v63 + v92;
                    ++v63;
                    v65 = *(unsigned __int8 *)(v62 + v64);
                    v28 = v93 <= v63;
                    *(_BYTE *)(v62 + v64) = v61 / v65;
                    v62 = *(_DWORD *)&v48[v60];
                    v61 -= v65 * *(unsigned __int8 *)(v62 + v64);
                  }
                  while ( !v28 );
                }
                v60 += 4;
                ++v91;
              }
              while ( (int)v91 < v90 );
            }
            v66 = v93 <= 0;
            if ( v93 )
              v66 = v83 <= v92;
            if ( !v66 )
            {
              v67 = 0;
              v68 = (_DWORD *)v79;
              v69 = v92;
              v70 = v87 * v92;
              v71 = v48;
              do
              {
                v72 = 0;
                v92 = v67;
                v73 = 0;
                do
                {
                  ++v73;
                  v74 = *(unsigned __int8 *)(*(_DWORD *)&v71[v72] + v69);
                  v75 = v68[3] + v70;
                  if ( (*(_BYTE *)(v68[1] + v74) & (unsigned __int8)v85) != 0 )
                  {
                    v76 = *(_DWORD *)(v84 + 48) + 40 * *(unsigned __int8 *)(v68[2] + v86 + 8 * v74);
                    if ( *v68 )
                    {
                      if ( sub_C4EEC(v76, *(_DWORD *)(v82 + v72) + 4 * v75, v89, v87) == -1 )
                        return 0;
                    }
                    else if ( sub_C4FB4(v76, *(_DWORD *)(v82 + v72) + 4 * v75, v89, v87) == -1 )
                    {
                      return 0;
                    }
                  }
                  v72 += 4;
                }
                while ( v73 < v90 );
                ++v69;
                v67 = v92 + 1;
                v77 = v83 <= v69;
                if ( v83 > v69 )
                  v77 = v93 <= v67;
                v70 += v87;
              }
              while ( !v77 );
              v92 = v69;
              v48 = v71;
            }
          }
          while ( v83 > v92 );
          v47 = *(unsigned __int8 *)(v79 + 26);
        }
        ++v86;
      }
    }
  }
  return 0;
}
