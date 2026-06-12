/*
 * func-name: sub_B8DAC
 * func-address: 0xb8dac
 * export-type: decompile
 * callers: 0x4d798
 * callees: 0x1262c, 0x127f4, 0x12a70, 0xb5540, 0xb74c0, 0xb8c64, 0xb8ce0
 */

int __fastcall sub_B8DAC(int a1, int a2, unsigned __int64 a3)
{
  __int64 v3; // r10
  int v5; // r6
  _DWORD *v6; // r2
  _DWORD *v7; // r3
  int v8; // r6
  int *v9; // r12
  int v10; // r3
  int v11; // r2
  int v12; // r1
  unsigned int v13; // r0
  int v14; // r4
  unsigned __int64 v15; // kr18_8
  int v16; // r1
  int v17; // r2
  int v18; // r3
  unsigned __int64 v19; // r8
  int v20; // r2
  int v21; // r3
  unsigned __int64 v22; // r4
  unsigned __int64 v23; // r10
  unsigned __int64 v24; // r2
  int result; // r0
  unsigned __int64 v26; // r8
  signed __int64 v27; // r4
  __int64 v28; // r10
  bool v29; // zf
  char v30; // r3
  int v31; // r3
  __int64 v32; // r0
  __int64 v33; // r2
  unsigned int v34; // r4
  unsigned int v35; // r5
  unsigned __int64 v36; // r0
  unsigned __int64 v37; // r0
  int v38; // r1
  int v39; // r2
  unsigned __int64 v40; // [sp+8h] [bp-88h]
  __int64 v41; // [sp+8h] [bp-88h]
  unsigned __int64 v42; // [sp+8h] [bp-88h]
  __int64 v44; // [sp+18h] [bp-78h]
  unsigned __int64 v45; // [sp+18h] [bp-78h]
  unsigned __int64 v46; // [sp+20h] [bp-70h]
  unsigned __int64 v47; // [sp+20h] [bp-70h]
  unsigned int v48; // [sp+28h] [bp-68h]
  unsigned int v49; // [sp+34h] [bp-5Ch]
  unsigned int v51; // [sp+3Ch] [bp-54h]
  int v52; // [sp+3Ch] [bp-54h]
  unsigned __int64 v53; // [sp+40h] [bp-50h]
  unsigned __int64 v54; // [sp+48h] [bp-48h] BYREF
  __int64 v55; // [sp+50h] [bp-40h] BYREF
  unsigned int v56; // [sp+58h] [bp-38h] BYREF
  unsigned int v57; // [sp+5Ch] [bp-34h]

  if ( **(_DWORD **)a2 > 4u )
    return 0;
  v5 = *(_DWORD *)(a2 + 4);
  if ( !*(_DWORD *)(v5 + 4) )
    return 0;
  if ( *(_DWORD *)(v5 + 248) )
  {
    v24 = *(_QWORD *)(v5 + 304);
    if ( v24 )
    {
      if ( v24 <= a3 )
        return 0;
    }
  }
  *(_DWORD *)(v5 + 3624) = 1;
  *(_DWORD *)(v5 + 3616) = 0;
  if ( (*(int (__fastcall **)(int, unsigned int *, _DWORD))(v5 + 12))(a2, &v56, *(_DWORD *)(v5 + 52)) )
  {
    result = 0;
    *(_DWORD *)(*(_DWORD *)(a2 + 4) + 3624) = 0;
    return result;
  }
  v6 = *(_DWORD **)a2;
  v7 = *(_DWORD **)a2;
  if ( **(_DWORD **)a2 <= 1u )
  {
    if ( !sub_B8C64(a1, (_DWORD **)a2) )
    {
      result = 0;
      *(_DWORD *)(*(_DWORD *)(a2 + 4) + 3624) = 0;
      return result;
    }
    v8 = *(_DWORD *)(a2 + 4);
    if ( *(_DWORD *)(v8 + 248) )
    {
      v40 = *(_QWORD *)(v8 + 304);
      if ( v40 )
      {
        if ( HIDWORD(v40) <= HIDWORD(a3) )
        {
          if ( HIDWORD(v40) != HIDWORD(a3)
            || (HIDWORD(v3) = *(_DWORD *)(v8 + 304), (unsigned int)v40 <= (unsigned int)a3) )
          {
            result = 0;
            *(_DWORD *)(v8 + 3624) = 0;
            return result;
          }
        }
      }
      v48 = v56;
      v51 = v57;
      v44 = *(_QWORD *)(v8 + 6128);
      v7 = *(_DWORD **)a2;
      goto LABEL_8;
    }
    v3 = *(_QWORD *)(v8 + 6128);
    v51 = v57;
    v48 = v56;
    v40 = 0;
    v44 = v3;
    v6 = *(_DWORD **)a2;
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 4);
    v48 = v56;
    v51 = v57;
    v44 = *(_QWORD *)(v8 + 6128);
    if ( *(_DWORD *)(v8 + 248) )
    {
      v40 = *(_QWORD *)(v8 + 304);
LABEL_8:
      v6 = v7;
      goto LABEL_9;
    }
    HIDWORD(v3) = 0;
    v40 = 0;
  }
LABEL_9:
  v9 = *(int **)(v8 + 252);
  v10 = v6[3];
  v11 = v6[1];
  if ( v9 )
    v9 = (int *)(v8 + 448);
  v12 = *(_DWORD *)(v8 + 284);
  v13 = *(_DWORD *)(v8 + 272);
  v14 = *(_DWORD *)(v8 + 276);
  if ( !v11 )
    v11 = *(_DWORD *)(v8 + 292);
  if ( !v10 )
    v10 = *(_DWORD *)(v8 + 296);
  if ( v12 )
  {
    v49 = ((unsigned int)(*(_DWORD *)(v8 + 280) + v12) >> 1) + 1;
  }
  else
  {
    v38 = *(_DWORD *)(v8 + 272);
    if ( v13 )
      v38 = 1;
    if ( v13 != v14 )
      v38 = 0;
    if ( v38 )
      v39 = v11 * v14;
    else
      v39 = v11 << 12;
    v49 = ((unsigned int)(v10 * v39) >> 3) + 64;
  }
  v15 = v40 | HIDWORD(v40);
  if ( v40 )
  {
    v15 = v40;
  }
  else
  {
    v13 = HIDWORD(a3);
    HIDWORD(v3) = a3;
  }
  v55 = v44;
  if ( v40 )
    v53 = v15;
  else
    v53 = __PAIR64__(v13, HIDWORD(v3));
  v54 = __PAIR64__(v51, v48);
  if ( !v9 )
    goto LABEL_86;
  v16 = *v9;
  if ( *v9 - 1 < 0 )
  {
LABEL_32:
    v19 = 0;
    v46 = v44;
  }
  else
  {
    v17 = 0;
    v18 = v9[1] + 24 * (*v9 - 1);
    while ( 1 )
    {
      while ( 1 )
      {
        v19 = *(_QWORD *)v18;
        if ( *(_QWORD *)v18 != -1 )
          break;
        ++v17;
        v18 -= 24;
        if ( v17 == v16 )
          goto LABEL_32;
      }
      if ( *(_DWORD *)(v18 + 16) && (!v40 || v40 > v19) && v19 <= a3 )
        break;
      ++v17;
      v18 -= 24;
      if ( v17 == v16 )
        goto LABEL_32;
    }
    v46 = v44 + *(_QWORD *)(v18 + 8);
  }
  if ( v16 <= 0 )
    goto LABEL_41;
  v20 = 0;
  v21 = v9[1];
  while ( 1 )
  {
    while ( 1 )
    {
      v22 = *(_QWORD *)v21;
      if ( *(_QWORD *)v21 != -1 )
        break;
      ++v20;
      v21 += 24;
      if ( v16 == v20 )
        goto LABEL_41;
    }
    if ( *(_DWORD *)(v21 + 16) && (!v40 || v40 > v22) && v22 > a3 )
      break;
    ++v20;
    v21 += 24;
    if ( v16 == v20 )
      goto LABEL_41;
  }
  if ( v16 <= v20 )
  {
LABEL_41:
    v22 = v53;
    v23 = __PAIR64__(v51, v48);
  }
  else
  {
    v23 = *(_QWORD *)(v21 + 8) + v44;
  }
  if ( v46 <= v23 )
  {
    v54 = v23;
    v55 = v46;
  }
  else
  {
LABEL_86:
    v19 = 0;
    v22 = v53;
    v23 = __PAIR64__(v51, v48);
    v46 = v44;
  }
  if ( v22 == v19 )
    ++v22;
  v45 = v19;
  v26 = v22;
  v27 = v23;
  v28 = v46;
  v29 = HIDWORD(v46) == HIDWORD(v27);
  v52 = 1;
  *(_QWORD *)(v8 + 6136) = a3;
  v30 = 0;
  if ( HIDWORD(v46) > HIDWORD(v27) )
    goto LABEL_74;
LABEL_57:
  if ( v29 && (unsigned int)v28 > (unsigned int)v27 )
    v30 = 1;
  while ( 1 )
  {
    if ( (unsigned __int8)v30 | (v26 <= v45) )
    {
LABEL_59:
      v31 = v8;
      result = 0;
      **(_DWORD **)a2 = 6;
      goto LABEL_60;
    }
    v41 = v28 - v49;
    v32 = (__int64)((double)(a3 - v45) / (double)(v26 - v45) * (double)(unsigned __int64)(v27 - v28));
    v33 = v41 + v32;
    if ( v27 <= v41 + v32 )
      v33 = v27 - 1;
    v34 = HIDWORD(v33);
    v35 = v33;
    if ( v28 > v33 )
    {
      v34 = HIDWORD(v28);
      v35 = v28;
    }
    v42 = __PAIR64__(v34, v35);
    if ( (*(int (__fastcall **)(int, _DWORD, unsigned int, unsigned int, _DWORD))(v8 + 4))(
           a2,
           *(_DWORD *)(v8 + 52),
           v35,
           v34,
           *(_DWORD *)(v8 + 52)) )
    {
      v31 = *(_DWORD *)(a2 + 4);
      result = 0;
      **(_DWORD **)a2 = 6;
      goto LABEL_60;
    }
    result = sub_B74C0(a2);
    if ( !result )
    {
      v31 = *(_DWORD *)(a2 + 4);
      goto LABEL_60;
    }
    *(_DWORD *)(*(_DWORD *)(a2 + 4) + 6144) = 0;
    result = sub_B8CE0(a1, (_DWORD *)a2);
    if ( !result )
      goto LABEL_115;
    v31 = *(_DWORD *)(a2 + 4);
    v8 = v31;
    if ( !*(_DWORD *)(v31 + 3624) )
      break;
    v36 = *(_QWORD *)(v31 + 3768);
    if ( !*(_QWORD *)(v31 + 240) || (v47 = v36 + *(unsigned int *)(v31 + 3744), ((v52 ^ 1) & (v26 <= v47)) != 0) )
    {
      if ( v55 == __PAIR64__(v34, v35) )
        goto LABEL_59;
      if ( v49 )
      {
        v47 = v26;
        v49 *= 2;
        v27 = v54;
        v28 = v55;
      }
      else
      {
        v28 = v55;
        v47 = v26;
        v27 = v54;
        v49 = 16;
      }
    }
    else
    {
      if ( v45 > v36 )
        goto LABEL_59;
      if ( v36 <= a3 )
      {
        result = sub_B5540(a1, a2, &v55);
        if ( !result )
          goto LABEL_115;
        v37 = v47;
        v28 = v55;
        v47 = v26;
        v45 = v37;
        v52 = 0;
        v8 = *(_DWORD *)(a2 + 4);
        v27 = v54;
        v49 = 2 * (v55 - v42) / 3 + 16;
      }
      else
      {
        result = sub_B5540(a1, a2, (__int64 *)&v54);
        if ( !result )
        {
LABEL_115:
          v31 = *(_DWORD *)(a2 + 4);
          **(_DWORD **)a2 = 6;
          goto LABEL_60;
        }
        v27 = v54;
        v52 = 0;
        v8 = *(_DWORD *)(a2 + 4);
        v28 = v55;
        v49 = 2 * (v54 - v42) / 3 + 16;
      }
    }
    v29 = HIDWORD(v28) == HIDWORD(v27);
    v26 = v47;
    v30 = 0;
    if ( HIDWORD(v28) <= HIDWORD(v27) )
      goto LABEL_57;
LABEL_74:
    v30 = 1;
  }
  result = 1;
LABEL_60:
  *(_DWORD *)(v31 + 3624) = 0;
  return result;
}
