/*
 * func-name: sub_3FEA0
 * func-address: 0x3fea0
 * export-type: decompile
 * callers: 0x408f0
 * callees: 0x12938, 0x213e0, 0x227e4, 0x22990, 0x235b4, 0x24e00, 0x253c8, 0x25a00, 0x26590, 0x267a0, 0x269cc, 0x26ed0, 0x26edc, 0x2743c, 0x79360
 */

int __fastcall sub_3FEA0(_DWORD *a1, int a2)
{
  _DWORD *v2; // r4
  _DWORD *v4; // r7
  int v5; // r3
  _DWORD *v6; // r6
  int v7; // r3
  _BYTE *v8; // r11
  char *v9; // r4
  char *v10; // r9
  int v11; // r3
  int v12; // r5
  char *v13; // r2
  _BOOL4 v15; // r2
  int v16; // r3
  int v17; // r6
  int v18; // r0
  int v19; // r3
  int v20; // r1
  _DWORD *v21; // r5
  int v22; // r1
  int v23; // r2
  int v24; // r3
  int v25; // lr
  int v26; // r12
  unsigned int v27; // r3
  int v28; // r1
  _BYTE *v29; // r10
  int v30; // r2
  int v31; // r3
  _BYTE *v32; // r3
  char *v33; // r6
  int v34; // r7
  int v35; // r5
  __int16 v36; // r2
  int v37; // r3
  int v38; // r3
  int v39; // r1
  int v40; // r2
  int v41; // t1
  int v42; // r12
  int v43; // r0
  unsigned int v44; // r3
  int v45; // r0
  _BYTE *v46; // r7
  int v47; // r5
  _DWORD *v48; // t1
  _BYTE *v49; // r3
  int v50; // t1
  int v51; // r10
  int *v52; // r6
  char *v53; // r5
  _BYTE *v54; // r11
  int v55; // r0
  int *v56; // r1
  char *v57; // r3
  int v58; // r1
  int *v59; // r4
  int *v60; // t1
  int v61; // r12
  int *v62; // r0
  int v63; // r3
  int v64; // r0
  int v65; // r2
  int v66; // r3
  _DWORD *v67; // r2
  int v68; // lr
  _DWORD *v69; // r12
  int v70; // r3
  int v71; // r1
  int v72; // t1
  int v73; // r3
  _DWORD *v74; // r0
  int v75; // r3
  _DWORD *v76; // r2
  int v77; // t1
  int v78; // [sp+10h] [bp-478h]
  int v79; // [sp+10h] [bp-478h]
  int v80; // [sp+10h] [bp-478h]
  int v81; // [sp+10h] [bp-478h]
  int v82; // [sp+18h] [bp-470h]
  _BYTE *v83; // [sp+18h] [bp-470h]
  int v84; // [sp+1Ch] [bp-46Ch]
  int v85; // [sp+20h] [bp-468h]
  int v86; // [sp+24h] [bp-464h]
  _DWORD *v87; // [sp+28h] [bp-460h]
  int v88; // [sp+2Ch] [bp-45Ch]
  int v89; // [sp+30h] [bp-458h]
  int *v90; // [sp+38h] [bp-450h]
  _DWORD *v91; // [sp+40h] [bp-448h]
  _DWORD *v93; // [sp+4Ch] [bp-43Ch]
  _DWORD *v94; // [sp+50h] [bp-438h]
  int v95; // [sp+5Ch] [bp-42Ch] BYREF
  _DWORD v96[16]; // [sp+31Ch] [bp-16Ch] BYREF
  _BYTE v97[64]; // [sp+35Ch] [bp-12Ch] BYREF
  _DWORD v98[16]; // [sp+39Ch] [bp-ECh] BYREF
  _DWORD v99[16]; // [sp+3DCh] [bp-ACh] BYREF
  int v100[4]; // [sp+41Ch] [bp-6Ch] BYREF
  _DWORD *v101; // [sp+42Ch] [bp-5Ch]
  int v102; // [sp+430h] [bp-58h]
  unsigned __int8 v103; // [sp+439h] [bp-4Fh]
  char *v104; // [sp+448h] [bp-40h]
  char *v105; // [sp+44Ch] [bp-3Ch]
  char *v106; // [sp+450h] [bp-38h]
  int v107; // [sp+454h] [bp-34h] BYREF
  int v108; // [sp+458h] [bp-30h] BYREF
  _BYTE v109[41]; // [sp+45Fh] [bp-29h] BYREF

  v2 = (_DWORD *)a1[93];
  if ( v2 )
    --v2;
  v4 = a1 + 92;
  if ( v2 != a1 + 92 )
  {
    do
    {
      v5 = v2[1];
      v109[0] = 0;
      v6 = (_DWORD *)(v5 - 4);
      if ( !v5 )
        v6 = 0;
      sub_227E4(v2, v109);
      if ( v109[0] )
        sub_253C8((int)v2, a2, 0);
      sub_227E4(v2, v109);
      if ( !v109[0] )
        sub_26EDC(v2, 127);
      v2 = v6;
    }
    while ( v6 != v4 );
  }
  v7 = a1[348];
  if ( !v7 )
    return 0;
  sub_2743C(*(_DWORD *)(v7 + 40), &v108);
  if ( !v108 )
    return 0;
  v8 = v109;
  v10 = (char *)(a1 + 336);
  v9 = (char *)a1[336];
  v91 = a1 + 5904;
  v93 = a1 + 5973;
  v94 = a1 + 6042;
  v104 = (char *)(a1 + 336);
  v105 = (char *)(a1 + 336);
  v106 = (char *)(a1 + 336);
  while ( 1 )
  {
LABEL_14:
    memset(v99, 0, sizeof(v99));
    v11 = 0;
    v109[0] = 0;
    while ( 1 )
    {
      v12 = *((_DWORD *)v9 + 2);
      if ( !v12 )
        break;
      v11 = sub_22990(*((_DWORD *)v9 + 2), v8);
      if ( v109[0] )
      {
        if ( (*(_DWORD *)(v12 + 140) & 0x40) == 0 )
          break;
      }
      v13 = *(char **)v9;
      v9 = *(char **)v9;
      if ( !v9 || v13 == byte_4 )
      {
        v9 = 0;
        if ( a1 == (_DWORD *)-1344 )
          return 0;
      }
      else if ( v9 == v10 )
      {
        return 0;
      }
    }
    v90 = (int *)v12;
    if ( v9 == v10 || v104 == v9 || v105 == v9 )
      return 0;
    v15 = v106 == v9;
    if ( v11 )
      v15 = 1;
    if ( v15 || sub_213E0(v12, v99, 0) )
      return 0;
    v16 = *(_DWORD *)(v99[0] + 28);
    v17 = *(_DWORD *)(v99[0] + 36);
    if ( v16 )
    {
      v18 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v16 + 8))(*(_DWORD *)(v99[0] + 28));
      v19 = *(_DWORD *)(v99[0] + 28);
      if ( v18 )
        v19 = *(_DWORD *)(v19 + 344);
      v20 = *(_DWORD *)(v19 + 168);
      if ( v20 < 1 )
        v20 = 1;
      v88 = v20;
    }
    else
    {
      if ( !*(_DWORD *)(v99[0] + 32) )
        return 33;
      v88 = 1;
    }
    v21 = v96;
    v107 = 0;
    memset(v96, 0, sizeof(v96));
    if ( (v17 & 0x20) != 0 )
    {
      v24 = *(_DWORD *)(v99[0] + 28);
      if ( !v24 )
        return 33;
      v25 = *(_DWORD *)(v24 + 68);
      v26 = a1[340];
      goto LABEL_39;
    }
    if ( (v17 & 0x200) != 0 )
      break;
    if ( (v17 & 0x10080) == 0 )
      goto LABEL_108;
    v65 = v99[0];
    v66 = *(_DWORD *)(v99[0] + 28);
    if ( !v66 )
      goto LABEL_109;
    if ( *(_DWORD *)(v66 + 276) != 7 )
    {
LABEL_113:
      v25 = *(_DWORD *)(v66 + 68);
      v26 = a1[349];
LABEL_39:
      (*(void (__fastcall **)(int, int, _DWORD *, int, int, int *, int))(*(_DWORD *)v26 + 4))(
        v26,
        v17,
        v96,
        v88,
        v25,
        &v107,
        1);
    }
LABEL_40:
    memset(v97, 0, sizeof(v97));
    v84 = v107;
    if ( v107 <= 0 )
    {
      memset(v98, 0, sizeof(v98));
      v84 = 0;
    }
    else
    {
      v27 = 0;
      v28 = 4 * v107;
      do
      {
        *(_DWORD *)&v97[v27] = v96[v27 / 4];
        v27 += 4;
      }
      while ( v27 != v28 );
      memset(v98, 0, sizeof(v98));
      if ( v88 <= v84 )
      {
        sub_235B4((int)v90, &v107);
        goto LABEL_120;
      }
    }
    v29 = &v97[60];
    v85 = 0;
    v89 = v17 & 0x200;
    v86 = v17 & 0x40;
    while ( 1 )
    {
      v30 = v86;
      if ( v86 )
        v31 = 2;
      else
        v31 = 0;
      if ( v86 )
        v30 = v31;
      v82 = v31;
      v32 = &v109[4 * v31 + 1];
      v33 = (char *)*((_DWORD *)v32 - 6);
      if ( v33 == v10 )
      {
        v33 = (char *)a1[337];
        *((_DWORD *)v32 - 6) = v33;
      }
      if ( v9 == v33 )
        break;
      v34 = *((_DWORD *)v33 + 2);
      *((_DWORD *)v29 + 1) = v34;
      if ( v10 == v33 )
        break;
      v87 = v21;
      v35 = v30;
      while ( 1 )
      {
        sub_22990(v34, v8);
        if ( v109[0] )
        {
          *(_DWORD *)(v34 + 140) &= ~4u;
          goto LABEL_56;
        }
        sub_235B4(v34, &v107);
        v36 = v107;
        v37 = v107 & 0x40;
        if ( (v107 & 0x40) != 0 )
          v37 = 2;
        if ( v35 != v37 )
          goto LABEL_56;
        if ( v35 != 2 || !v89 )
          break;
        v38 = *(_DWORD *)(v99[0] + 28);
        v39 = *(_DWORD *)(v38 + 24);
        switch ( v39 )
        {
          case 11:
            v79 = *(_DWORD *)(v99[0] + 28);
            v45 = sub_79360(v91, 11, v107, v38);
            v38 = v79;
            break;
          case 7:
            v80 = *(_DWORD *)(v99[0] + 28);
            v45 = sub_79360(v93, 7, v107, v38);
            v38 = v80;
            break;
          case 15:
            v81 = *(_DWORD *)(v99[0] + 28);
            v45 = sub_79360(v94, 15, v107, v38);
            v38 = v81;
            break;
          default:
            goto LABEL_67;
        }
        if ( !v45 )
          break;
        v36 = v107;
LABEL_67:
        if ( (v36 & 0x200) != 0 )
        {
          v78 = v38;
          memset(v87, 0, 0x40u);
          sub_213E0(v34, v87, 0);
          v40 = *(_DWORD *)(v96[0] + 28);
          if ( v40 )
          {
            if ( *(_DWORD *)(v40 + 24) == *(_DWORD *)(v78 + 24) )
              break;
          }
        }
LABEL_56:
        v33 = (char *)*((_DWORD *)v33 + 1);
        (&v104)[v82] = v33;
        if ( v9 != v33 )
        {
          v34 = *((_DWORD *)v33 + 2);
          *((_DWORD *)v29 + 1) = v34;
          if ( v33 != v10 )
            continue;
        }
        goto LABEL_76;
      }
      v21 = v87;
      v107 = 0;
      memset(v87, 0, 0x40u);
      v41 = *((_DWORD *)v29 + 1);
      v29 += 4;
      sub_213E0(v41, v87, &v107);
      v42 = v107;
      if ( v107 > 0 )
      {
        v43 = 4 * v107;
        v44 = 0;
        do
        {
          *(_DWORD *)&v97[4 * v84 + v44] = v87[v44 / 4];
          v44 += 4;
        }
        while ( v44 != v43 );
        v84 += v42;
      }
      ++v85;
      if ( v88 <= v84 )
      {
        sub_235B4((int)v90, &v107);
        goto LABEL_86;
      }
      (&v104)[v82] = (char *)*((_DWORD *)v33 + 1);
    }
LABEL_76:
    v98[v85] = 0;
    if ( v88 > v84 )
    {
      v90[35] &= ~4u;
      continue;
    }
    sub_235B4((int)v90, &v107);
    if ( v85 )
    {
LABEL_86:
      v46 = &v97[60];
      v47 = 0;
      do
      {
        v48 = (_DWORD *)*((_DWORD *)v46 + 1);
        v46 += 4;
        sub_24E00((int)v48, (int)(v96 + 11 * v47++ + 174));
        sub_26EDC(v48, 128);
      }
      while ( v47 < v85 );
      if ( v88 < v84 )
      {
        v49 = &v97[4 * v88];
        do
        {
          v50 = *(_DWORD *)v49;
          v49 += 4;
          *(_DWORD *)(v50 + 40) = *(_DWORD *)(v50 + 40) & 0xFFFFFE0F | 0x80;
        }
        while ( v49 != &v97[4 * v84] );
      }
      v51 = 0;
      v83 = v8;
      v52 = &v95;
      v53 = v9;
      v54 = &v97[60];
      while ( 1 )
      {
        (*(void (__fastcall **)(_DWORD, int, _DWORD *, int, int, _DWORD, _DWORD))(*(_DWORD *)a1[348] + 4))(
          a1[348],
          v107,
          v99,
          1,
          1,
          0,
          0);
        v58 = v52[4];
        v60 = (int *)*((_DWORD *)v54 + 1);
        v54 += 4;
        v59 = v60;
        v61 = v99[0];
        v62 = v60;
        v60[17] = 1;
        v60[18] = v61;
        if ( v58 )
          break;
        if ( v52[5] )
        {
          sub_26590(v59, v52[5], 1, 0, 0);
          v55 = (int)v59;
          v56 = v96 + 11 * v51 + 174;
          goto LABEL_93;
        }
LABEL_94:
        v57 = *(char **)v53;
        v53 = *(char **)v53;
        if ( !v53 || v57 == byte_4 )
        {
          ++v51;
          v53 = 0;
          v52 += 11;
          if ( v51 == v85 )
          {
LABEL_101:
            v9 = v53;
            v8 = v83;
            goto LABEL_14;
          }
        }
        else
        {
          ++v51;
          v52 += 11;
          if ( v51 == v85 )
            goto LABEL_101;
        }
      }
      sub_267A0(v62, *(_DWORD **)(v58 + 164), 1, 0, 0);
      v55 = (int)v59;
      v56 = v96 + 11 * v51 + 174;
LABEL_93:
      sub_269CC(v55, v56);
      sub_26ED0((int)v59, v59[42]);
      sub_25A00(v59, *((unsigned __int8 *)v52 + 29));
      goto LABEL_94;
    }
LABEL_120:
    sub_24E00((int)v90, (int)v100);
    sub_26EDC(v90, 128);
    v67 = v101;
    if ( v101 && (v101[7] & 0x80) != 0 )
    {
      v68 = v101[85];
      v69 = &v96[15];
      v70 = 0;
      v90[18] = v68;
      *(_DWORD *)(v68 + 128) = v88;
      v71 = v68 + 128;
      do
      {
        v72 = v69[1];
        ++v69;
        *(_DWORD *)(v72 + 12) = v70++;
        *(_DWORD *)(v71 + 4) = v72;
        v71 += 4;
      }
      while ( v88 > v70 );
      v73 = v67[39];
      if ( v73 && v67[40] )
        *(_DWORD *)(v67[86] + 64) = *(_DWORD *)(*(_DWORD *)(v67[33] + 4 * *(_DWORD *)(v73 + 8 * *(_DWORD *)(v68 + 80)))
                                              + 64);
    }
    else
    {
      v74 = &v96[15];
      v75 = 0;
      v90[35] &= ~4u;
      v90[17] = v88;
      v76 = v90 + 17;
      do
      {
        v77 = v74[1];
        ++v74;
        *(_DWORD *)(v77 + 12) = v75++;
        v76[1] = v77;
        ++v76;
      }
      while ( v88 > v75 );
    }
    if ( v102 )
      sub_26590(v90, v102, 1, 0, 0);
    else
      sub_267A0(v90, v101, 1, 0, 0);
    sub_269CC((int)v90, v100);
    sub_26ED0((int)v90, v90[42]);
    sub_25A00(v90, v103);
  }
  v63 = *(_DWORD *)(*(_DWORD *)(v99[0] + 28) + 24);
  switch ( v63 )
  {
    case 11:
      v64 = sub_79360(v91, v22, v23, 11);
      break;
    case 7:
      v64 = sub_79360(v93, v22, v23, 7);
      break;
    case 15:
      v64 = sub_79360(v94, v22, v23, 15);
      break;
    default:
      goto LABEL_40;
  }
  if ( v64 )
    goto LABEL_40;
LABEL_108:
  v65 = v99[0];
  v66 = *(_DWORD *)(v99[0] + 28);
  if ( v66 )
    goto LABEL_113;
LABEL_109:
  if ( *(_DWORD *)(v65 + 32) )
  {
    (*(void (__fastcall **)(_DWORD, int, _DWORD *, int, int, int *, int))(*(_DWORD *)a1[349] + 4))(
      a1[349],
      v17,
      v96,
      v88,
      1,
      &v107,
      1);
    goto LABEL_40;
  }
  return 33;
}
