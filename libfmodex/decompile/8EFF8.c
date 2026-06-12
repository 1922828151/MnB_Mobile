/*
 * func-name: sub_8EFF8
 * func-address: 0x8eff8
 * export-type: decompile
 * callers: none
 * callees: 0x11c9c, 0x127f4, 0x12938, 0x13010, 0x80324, 0x8d778, 0x8f65c, 0x900b0, 0x952c0, 0x99ee0, 0xadea0
 */

int __fastcall sub_8EFF8(int a1, _DWORD *a2, _DWORD *a3, int *a4, int a5, int a6, unsigned int a7)
{
  int v7; // r9
  int v9; // r1
  int v10; // r1
  int v11; // r5
  int v12; // r3
  int v13; // r0
  bool v14; // zf
  bool v15; // zf
  __int64 v16; // r2
  int v17; // r3
  int v18; // r5
  int v19; // r2
  unsigned int v20; // r6
  unsigned int v21; // r12
  void *v22; // r5
  int v23; // r9
  int v24; // r3
  void *v25; // r1
  unsigned int v26; // r2
  unsigned int v27; // r0
  unsigned int v28; // r3
  unsigned int v29; // r1
  int v30; // r0
  int *v31; // r2
  int v32; // r12
  int v33; // s15
  int v34; // r2
  unsigned int v35; // r6
  int v36; // r7
  bool v37; // zf
  unsigned int v38; // r12
  unsigned __int64 v39; // r8
  int v40; // r10
  int v41; // r6
  int v42; // r2
  int v43; // r3
  int v45; // r3
  int v46; // r3
  unsigned int v47; // r2
  int v48; // r3
  int v49; // r3
  __int16 v50; // r3
  __int16 v51; // r2
  int v52; // [sp+14h] [bp-A4h]
  unsigned __int64 v53; // [sp+28h] [bp-90h]
  int v54; // [sp+30h] [bp-88h]
  int v55; // [sp+34h] [bp-84h]
  unsigned __int64 v56; // [sp+40h] [bp-78h]
  int v57; // [sp+4Ch] [bp-6Ch]
  unsigned int *v58; // [sp+54h] [bp-64h]
  __int64 v61; // [sp+68h] [bp-50h]
  unsigned __int64 v62; // [sp+68h] [bp-50h]
  __int64 v63; // [sp+70h] [bp-48h] BYREF
  int v64; // [sp+7Ch] [bp-3Ch] BYREF
  void *src; // [sp+80h] [bp-38h] BYREF
  unsigned int v66; // [sp+84h] [bp-34h] BYREF
  int v67; // [sp+88h] [bp-30h] BYREF
  _DWORD v68[11]; // [sp+8Ch] [bp-2Ch] BYREF

  if ( (*(unsigned __int8 *)(*(_DWORD *)(a1 + 384) + 36)
      | (*(unsigned __int8 *)(*(_DWORD *)(a1 + 384) + 37) << 8)
      | (*(unsigned __int8 *)(*(_DWORD *)(a1 + 384) + 38) << 16)
      | (*(unsigned __int8 *)(*(_DWORD *)(a1 + 384) + 39) << 24)) <= a7 )
    return 0;
  v9 = *(_DWORD *)(a1 + 272);
  *(_DWORD *)(a1 + 276) |= 0x10u;
  if ( v9 == a7 )
  {
    v7 = 0;
    v42 = *(_DWORD *)(a1 + 264);
    *a3 = *(_DWORD *)(a1 + 336);
    v43 = *(_DWORD *)(a1 + 276);
    *a2 = v42;
    *(_DWORD *)(a1 + 276) = v43 & 0xFFFFFFEF;
    return v7;
  }
  v10 = *(_DWORD *)(a1 + 20);
  v67 = 0;
  v11 = *a4;
  v12 = *(_DWORD *)(v10 + 24);
  v13 = *(_DWORD *)(a1 + 264);
  v14 = (v12 & 0x20) == 0;
  v68[0] = 0;
  if ( (v12 & 0x20) == 0 )
    v12 = v13;
  v57 = v13;
  if ( v14 )
  {
    v15 = v12 == 0;
    if ( !v12 )
      v7 = 33;
    v16 = *(_QWORD *)(a1 + 304);
    if ( v15 )
      return v7;
  }
  else
  {
    sub_ADEA0(v68);
    if ( !*(_DWORD *)(a1 + 264) )
      v7 = 33;
    v16 = *(_QWORD *)(a1 + 304);
    if ( !*(_DWORD *)(a1 + 264) )
      return v7;
  }
  v63 = v16;
  v58 = (unsigned int *)(a1 + 320);
  v55 = 0;
  v54 = v11;
  v52 = 0;
  if ( !*(_DWORD *)(a1 + 364) )
    goto LABEL_44;
LABEL_12:
  v17 = *(_DWORD *)(a1 + 336);
  v18 = *(_DWORD *)(a1 + 332);
  do
  {
    while ( 1 )
    {
      v20 = *(_DWORD *)(a1 + 348);
      v21 = *(_DWORD *)(a1 + 340);
      src = 0;
      v66 = v21;
      v22 = (void *)(v18 + v17 * 4 * v20);
      sub_952C0(a1, a7 - 1);
      if ( (*(_DWORD *)(*(_DWORD *)(a1 + 20) + 24) & 0x20) != 0 )
      {
        sub_ADEA0(&v67);
        *(_WORD *)(a1 + 92) = v67 + *(_WORD *)(a1 + 92) - LOWORD(v68[0]);
      }
      v23 = sub_80324((_DWORD *)a1, (int *)&src, &v64, &v66, a5, a6, a7);
      if ( v23 )
      {
        v45 = *(_DWORD *)(a1 + 336);
        src = v22;
        memset(v22, 0, 4 * v66 * v45);
        *(_DWORD *)(a1 + 352) = *(_DWORD *)(a1 + 348);
        if ( (*(_DWORD *)(*(_DWORD *)(a1 + 20) + 24) & 0x20) == 0 )
          goto LABEL_19;
      }
      else if ( (*(_DWORD *)(*(_DWORD *)(a1 + 20) + 24) & 0x20) == 0 )
      {
        goto LABEL_19;
      }
      sub_ADEA0(v68);
LABEL_19:
      v24 = v64;
      v25 = src;
      v26 = 4 * v66;
      *(_DWORD *)(a1 + 336) = v64;
      memcpy(v22, v25, v24 * v26);
      v27 = *(_DWORD *)(a1 + 344);
      v28 = v66 + *(_DWORD *)(a1 + 348);
      *(_DWORD *)(a1 + 348) = v28;
      if ( v28 >= v27 )
        *(_DWORD *)(a1 + 348) = 0;
      if ( !v20 )
        break;
      v17 = *(_DWORD *)(a1 + 336);
      v18 = *(_DWORD *)(a1 + 332);
LABEL_14:
      v19 = *(_DWORD *)(a1 + 364) - 1;
      *(_DWORD *)(a1 + 364) = v19;
      if ( !v19 )
        goto LABEL_27;
    }
    v17 = *(_DWORD *)(a1 + 336);
    v29 = v17 * 2 * *(_DWORD *)(a1 + 356);
    if ( !v29 )
    {
      v18 = *(_DWORD *)(a1 + 332);
      goto LABEL_14;
    }
    v30 = v17 * v27;
    v18 = *(_DWORD *)(a1 + 332);
    v31 = (int *)v18;
    do
    {
      v32 = v30 + v20++;
      v33 = *v31++;
      *(_DWORD *)(v18 + 4 * v32) = v33;
    }
    while ( v20 < v29 );
    v34 = *(_DWORD *)(a1 + 364) - 1;
    *(_DWORD *)(a1 + 364) = v34;
  }
  while ( v34 );
LABEL_27:
  v35 = HIDWORD(v63);
  v36 = v17;
  v52 = v23;
  v37 = HIDWORD(v63) == 0;
  v38 = v63;
  if ( v63 > 0 )
  {
LABEL_28:
    LODWORD(v61) = 0;
    HIDWORD(v61) = *(_DWORD *)(a1 + 340)
                 + (*(_DWORD *)(a1 + 324) - *(_DWORD *)(a1 + 356)) / *(_DWORD *)(a1 + 340) * *(_DWORD *)(a1 + 340)
                 + *(_DWORD *)(a1 + 356);
    v56 = v61 - *(_QWORD *)(a1 + 320);
    v53 = v56 / __PAIR64__(v35, v38);
    v39 = v56 / __PAIR64__(v35, v38);
    v62 = v56 / __PAIR64__(v35, v38);
    if ( v56 % __PAIR64__(v35, v38) )
    {
      v53 = v39 + 1;
      LODWORD(v62) = v39 + 1;
    }
    if ( v53 > (unsigned int)v54 )
      goto LABEL_48;
    v40 = 1;
    v41 = v62;
    v54 -= v62;
    if ( HIDWORD(v63) == 1 )
      goto LABEL_49;
LABEL_32:
    switch ( *(_DWORD *)(*(_DWORD *)(a1 + 20) + 22288) )
    {
      case 0:
        sub_8F65C(v57 + 4 * v36 * v55, v41, v18, 5, v58, &v63, v36);
        break;
      case 2:
        sub_8D778(v57 + 4 * v36 * v55, v41, v18, 5, v58, &v63, v36);
        break;
      case 3:
        sub_900B0(v57 + 4 * v36 * v55, v41, v18, 5, v58, &v63, v36);
        break;
      default:
        sub_99EE0(v57 + 4 * v36 * v55, v41, v18, 5, v58, &v63, v36);
        break;
    }
    goto LABEL_38;
  }
  while ( 1 )
  {
    if ( v37 && v38 > 0x100 )
      goto LABEL_28;
LABEL_48:
    v41 = v54;
    v40 = 0;
    v54 = 0;
    if ( HIDWORD(v63) != 1 )
      goto LABEL_32;
LABEL_49:
    if ( (_DWORD)v63 )
      goto LABEL_32;
    memcpy((void *)(v57 + 4 * v36 * v55), (const void *)(v18 + v36 * 4 * *(_DWORD *)(a1 + 324)), v41 * 4 * v36);
    *(_QWORD *)(a1 + 320) += v63 * (unsigned int)v41;
LABEL_38:
    v46 = *(_DWORD *)(a1 + 344);
    v47 = *(_DWORD *)(a1 + 324);
    if ( v47 >= v46 + *(_DWORD *)(a1 + 356) )
      *(_DWORD *)(a1 + 324) = v47 - v46;
    *(_DWORD *)(a1 + 276) &= ~0x10u;
    if ( v40 == 1 )
      ++*(_DWORD *)(a1 + 364);
    if ( v54 <= 0 )
      break;
    v55 += v41;
    if ( *(_DWORD *)(a1 + 364) )
      goto LABEL_12;
LABEL_44:
    v35 = HIDWORD(v63);
    v36 = *(_DWORD *)(a1 + 336);
    v37 = HIDWORD(v63) == 0;
    v18 = *(_DWORD *)(a1 + 332);
    v38 = v63;
    if ( SHIDWORD(v63) > 0 )
      goto LABEL_28;
  }
  v48 = *(_DWORD *)(a1 + 20);
  *a3 = *(_DWORD *)(a1 + 336);
  v49 = *(_DWORD *)(v48 + 24);
  v7 = v52;
  *a2 = v57;
  if ( (v49 & 0x20) != 0 )
  {
    sub_ADEA0(&v67);
    v50 = *(_WORD *)(a1 + 92);
    v51 = v67;
    *(_WORD *)(a1 + 92) = 0;
    *(_WORD *)(a1 + 90) = v51 + v50 - LOWORD(v68[0]);
  }
  return v7;
}
