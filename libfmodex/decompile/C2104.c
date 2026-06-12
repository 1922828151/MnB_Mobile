/*
 * func-name: sub_C2104
 * func-address: 0xc2104
 * export-type: decompile
 * callers: 0xc2104, 0xc3690
 * callees: 0x6ab5c, 0x6b110, 0x6b1d0, 0xb9ac0, 0xc16dc, 0xc1890, 0xc1ce0, 0xc1e48, 0xc1eb0, 0xc2104
 */

int __fastcall sub_C2104(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        int a7,
        _DWORD *a8,
        int a9,
        int a10)
{
  _DWORD *v12; // r7
  int v13; // r2
  __int64 v14; // r8
  int v15; // r3
  _DWORD *v16; // r2
  int v17; // t1
  int v18; // r10
  __int64 v19; // r0
  int v20; // r12
  int v21; // r3
  unsigned int v23; // r2
  bool v24; // zf
  int v25; // r0
  int v26; // r3
  __int64 v27; // kr08_8
  int v28; // r1
  int v29; // r2
  int v30; // r0
  unsigned __int64 v31; // r2
  int v32; // r1
  _DWORD *v33; // r12
  int v34; // t1
  int v35; // r8
  __int64 v36; // r0
  int v37; // r5
  int v38; // r10
  int v39; // r2
  int v40; // r9
  _DWORD *v41; // r8
  int v42; // r1
  int v43; // r2
  int v44; // r3
  int v45; // r2
  int v46; // r5
  int v47; // r1
  int v48; // r2
  int v49; // r3
  int v50; // r10
  _DWORD *v51; // r4
  int v52; // r1
  int v53; // r2
  int v54; // r3
  int v55; // r10
  __int64 v56; // r0
  int v57; // r1
  int v58; // r5
  int v59; // r1
  int v60; // r1
  int v61; // r0
  int v62; // r0
  int v63; // r0
  int v64; // r0
  int v65; // r0
  int v66; // r0
  int v67; // r3
  int v68; // r2
  int v69; // r0
  int v70; // [sp+28h] [bp-C8h]
  int v71; // [sp+2Ch] [bp-C4h]
  int v72; // [sp+30h] [bp-C0h]
  __int64 v73; // [sp+38h] [bp-B8h]
  int v75; // [sp+44h] [bp-ACh]
  __int64 v76; // [sp+48h] [bp-A8h]
  __int64 v77; // [sp+50h] [bp-A0h]
  __int64 v78; // [sp+5Ch] [bp-94h]
  _DWORD *v79; // [sp+64h] [bp-8Ch]
  int v80; // [sp+68h] [bp-88h]
  int v81[8]; // [sp+70h] [bp-80h] BYREF
  int v82[4]; // [sp+90h] [bp-60h] BYREF
  _DWORD v83[4]; // [sp+A0h] [bp-50h] BYREF
  unsigned __int64 v84; // [sp+B0h] [bp-40h] BYREF
  int v85; // [sp+BCh] [bp-34h] BYREF
  int v86; // [sp+C0h] [bp-30h] BYREF
  int v87[11]; // [sp+C4h] [bp-2Ch] BYREF

  v12 = a8;
  v13 = *(_DWORD *)(a2 + 448);
  v84 = -1;
  v14 = a4;
  v80 = v13;
  if ( a8 && a9 )
  {
    if ( a7 == *a8 )
    {
LABEL_49:
      if ( v80 != a7 )
      {
        v72 = a3;
        v55 = a9;
        do
        {
          a7 = v80;
          v56 = sub_C1EB0(a1, a2, v12, v55, &a7, &a6);
          v24 = a7 == v80;
          *(_QWORD *)(a2 + 8) = v56;
        }
        while ( !v24 );
        LODWORD(a3) = v72;
      }
      v57 = *(_DWORD *)(a2 + 56);
      v58 = a10 + 1;
      *(_DWORD *)(a2 + 52) = a10 + 1;
      if ( v57 )
      {
        sub_6AB5C(a1, v57);
        *(_DWORD *)(a2 + 56) = 0;
      }
      v59 = *(_DWORD *)(a2 + 64);
      if ( v59 )
      {
        sub_6AB5C(a1, v59);
        *(_DWORD *)(a2 + 64) = 0;
      }
      v60 = *(_DWORD *)(a2 + 60);
      if ( v60 )
      {
        sub_6AB5C(a1, v60);
        *(_DWORD *)(a2 + 60) = 0;
      }
      v61 = sub_6B1D0(a1, 8 * (*(_DWORD *)(a2 + 52) + 1));
      *(_DWORD *)(a2 + 56) = v61;
      if ( !v61 )
        return -139;
      v62 = sub_6B110(a1, *(_DWORD *)(a2 + 72), 32 * *(_DWORD *)(a2 + 52));
      *(_DWORD *)(a2 + 72) = v62;
      if ( !v62 )
        return -139;
      v63 = sub_6B110(a1, *(_DWORD *)(a2 + 76), 16 * *(_DWORD *)(a2 + 52));
      *(_DWORD *)(a2 + 76) = v63;
      if ( !v63 )
        return -139;
      v64 = sub_6B1D0(a1, 4 * *(_DWORD *)(a2 + 52));
      *(_DWORD *)(a2 + 64) = v64;
      if ( !v64 )
        return -139;
      v65 = sub_6B1D0(a1, 8 * *(_DWORD *)(a2 + 52));
      *(_DWORD *)(a2 + 60) = v65;
      if ( !v65 )
        return -139;
      v66 = sub_6B1D0(a1, 16 * *(_DWORD *)(a2 + 52));
      *(_DWORD *)(a2 + 68) = v66;
      if ( !v66 )
        return -139;
      v67 = *(_DWORD *)(a2 + 56);
      v20 = 0;
      v68 = 8 * a10;
      v69 = v66 + 16 * a10;
      *(_QWORD *)(v67 + 8 * v58) = a5;
      *(_QWORD *)(v67 + v68) = a3;
      *(_QWORD *)(v69 + 8) = a6;
      return v20;
    }
    v15 = a9;
    v16 = a8;
    while ( --v15 )
    {
      v17 = v16[1];
      ++v16;
      if ( a7 == v17 )
        goto LABEL_49;
    }
  }
  v86 = 0;
  v87[0] = 0;
  if ( a5 <= a4 )
  {
    v78 = a5;
LABEL_9:
    v18 = a9;
    *(_QWORD *)(a2 + 8) = v78;
    do
    {
      v85 = v80;
      v19 = sub_C1EB0(a1, a2, v12, v18, &v85, &v84);
      v24 = v85 == v80;
      *(_QWORD *)(a2 + 8) = v19;
    }
    while ( !v24 );
    if ( v78 == v19 || (v20 = sub_C1E48((int *)a2, v78)) == 0 )
    {
      v20 = sub_C1890(a1, a2, v81, v82, v87, &v86, 0);
      if ( !v20 )
      {
        v35 = *(_DWORD *)(a2 + 448);
        v76 = *(_QWORD *)(a2 + 8);
        v36 = sub_C1CE0(a1, a2, (int)v81, v21);
        v37 = a10 + 1;
        v73 = v36;
        v20 = sub_C2104(
                a1,
                a2,
                v78,
                HIDWORD(v78),
                *(_DWORD *)(a2 + 8),
                *(_DWORD *)(a2 + 12),
                a5,
                HIDWORD(a5),
                a6,
                HIDWORD(a6),
                a7,
                v87[0],
                v86,
                a10 + 1);
        if ( !v20 )
        {
          if ( v87[0] )
          {
            sub_6AB5C(a1, v87[0]);
            v20 = 0;
          }
          v38 = 8 * v37;
          v39 = *(_DWORD *)(a2 + 72);
          v75 = 16 * v37;
          v40 = 16 * a10;
          *(_DWORD *)(*(_DWORD *)(a2 + 64) + 4 * v37) = v35;
          v41 = (_DWORD *)(v39 + 32 * v37);
          v42 = v81[1];
          v43 = v81[2];
          v44 = v81[3];
          v79 = (_DWORD *)(*(_DWORD *)(a2 + 56) + 8 * v37);
          *v41 = v81[0];
          v41[1] = v42;
          v41[2] = v43;
          v41[3] = v44;
          v41 += 4;
          v45 = *(_DWORD *)(a2 + 60);
          *v79 = v78;
          v46 = *(_DWORD *)(a2 + 68);
          v79[1] = HIDWORD(v78);
          *(_QWORD *)(v45 + v38) = v76;
          v47 = v81[5];
          v48 = v81[6];
          v49 = v81[7];
          v50 = v46 + 16 * a10;
          v51 = (_DWORD *)(*(_DWORD *)(a2 + 76) + v75);
          *v41 = v81[4];
          v41[1] = v47;
          v41[2] = v48;
          v41[3] = v49;
          v52 = v82[1];
          v53 = v82[2];
          v54 = v82[3];
          *v51 = v82[0];
          v51[1] = v52;
          v51[2] = v53;
          v51[3] = v54;
          *(_QWORD *)(v50 + 8) = v84;
          *(_QWORD *)(v46 + v75) = v73;
          *(_QWORD *)(v46 + v40 + 24) -= v73;
        }
      }
    }
  }
  else
  {
    v78 = a5;
    v77 = a5;
LABEL_18:
    v23 = v77 - v14;
    v24 = (unsigned __int64)(v77 - v14) >> 32 == 0;
    if ( (int)((unsigned __int64)(v77 - v14) >> 32) <= 0 )
    {
      while ( !v24 || v23 <= 0x2133 )
      {
        v27 = v14;
        v25 = sub_C1E48((int *)a2, v14);
        if ( v25 )
          return v25;
LABEL_20:
        v29 = sub_C16DC(a1, a2, v83, v26, -1);
        if ( v29 == -128 && v28 == -1 )
          return -128;
        if ( v28 < 0 )
        {
          v77 = v27;
        }
        else
        {
          v71 = v29;
          v70 = v28;
          v30 = sub_B9AC0((int)v83);
          v31 = __PAIR64__(v70, v71);
          if ( v12 && a9 )
          {
            if ( v30 != *v12 )
            {
              v32 = a9;
              v33 = v12;
              do
              {
                if ( !--v32 )
                {
                  v31 = __PAIR64__(v70, v71);
                  goto LABEL_29;
                }
                v34 = v33[1];
                ++v33;
              }
              while ( v30 != v34 );
              v31 = __PAIR64__(v70, v71);
            }
            v14 = v83[1] + (__int64)v83[3] + v31;
          }
          else
          {
LABEL_29:
            v78 = v31;
            v77 = v27;
          }
        }
        if ( SHIDWORD(v77) > SHIDWORD(v14) )
          goto LABEL_18;
        if ( HIDWORD(v77) != HIDWORD(v14) || (unsigned int)v77 <= (unsigned int)v14 )
          goto LABEL_9;
        v23 = v77 - v14;
        v24 = (unsigned __int64)(v77 - v14) >> 32 == 0;
        if ( (int)((unsigned __int64)(v77 - v14) >> 32) > 0 )
          break;
      }
    }
    v25 = sub_C1E48((int *)a2, (v77 + v14) / 2);
    v27 = (v77 + v14) / 2;
    if ( !v25 )
      goto LABEL_20;
    return v25;
  }
  return v20;
}
