/*
 * func-name: __divdi3
 * func-address: 0xcc738
 * export-type: decompile
 * callers: 0x12ca4
 * callees: 0x122fc, 0x12470
 */

__int64 __fastcall _divdi3(__int64 a1, __int64 a2)
{
  __int64 v2; // r4
  int v3; // r10
  bool v4; // zf
  unsigned int v5; // r12
  unsigned int v6; // r8
  unsigned int v7; // r3
  unsigned int v8; // r7
  int v9; // r0
  unsigned int v10; // r11
  unsigned int v11; // r8
  int v12; // r6
  unsigned int v13; // r8
  int v14; // r0
  unsigned int v15; // r11
  unsigned int v16; // r11
  unsigned int v17; // r8
  unsigned int v18; // r3
  unsigned int v19; // r8
  unsigned int v20; // r7
  unsigned int v21; // r7
  unsigned int v22; // r8
  unsigned int v23; // r11
  unsigned int v24; // r3
  int v25; // r6
  unsigned int v26; // r11
  int v27; // r0
  unsigned int v28; // r3
  unsigned int v29; // r2
  unsigned int v30; // r6
  unsigned int v31; // r0
  unsigned int v32; // r11
  unsigned int v33; // r3
  unsigned int v34; // r8
  unsigned int v35; // r11
  int v36; // r0
  unsigned int v37; // r3
  unsigned int v38; // r3
  bool v39; // cf
  unsigned int v40; // r8
  unsigned int v41; // r6
  unsigned int v42; // r9
  int v43; // r11
  unsigned int v44; // r1
  int v45; // r8
  unsigned int v46; // r3
  unsigned int v47; // r0
  unsigned int v48; // r3
  unsigned int v49; // r1
  unsigned int v50; // r3
  int v51; // r12
  int v52; // r4
  int v53; // r2
  int v54; // r4
  int v55; // r12
  int v56; // r1
  unsigned int v57; // r12
  unsigned __int64 v58; // kr08_8
  unsigned __int64 v59; // r2
  int v61; // [sp+4h] [bp-34h]
  unsigned int v62; // [sp+8h] [bp-30h]
  unsigned int v63; // [sp+Ch] [bp-2Ch]

  v2 = a2;
  if ( a1 < 0 )
  {
    a1 = -a1;
    v3 = -1;
  }
  else
  {
    v3 = 0;
  }
  if ( a2 < 0 )
  {
    v2 = -a2;
    v3 = ~v3;
  }
  v5 = HIDWORD(v2);
  v4 = HIDWORD(v2) == 0;
  v6 = HIDWORD(a1);
  HIDWORD(v2) = a1;
  if ( v4 )
  {
    if ( (unsigned int)v2 > HIDWORD(a1) )
    {
      v7 = __clz(v2);
      if ( v7 )
      {
        LODWORD(v2) = (_DWORD)v2 << v7;
        v6 = ((unsigned int)a1 >> (32 - v7)) | (HIDWORD(a1) << v7);
      }
      v8 = WORD1(v2);
      if ( v7 )
        HIDWORD(v2) = (_DWORD)a1 << v7;
      v9 = v6 / v8;
      v10 = HIWORD(HIDWORD(v2)) | ((v6 % v8) << 16);
      v11 = (unsigned __int16)v2 * (v6 / v8);
      v12 = v9;
      if ( v10 < (unsigned int)(unsigned __int16)v2 * v9 )
      {
        v39 = __CFADD__(v10, (_DWORD)v2);
        v10 += v2;
        v12 = v9 - 1;
        if ( !v39 && v10 < v11 )
        {
          v12 = v9 - 2;
          v10 += v2;
        }
      }
      v13 = v10 - v11;
      v14 = v13 / v8;
      v15 = WORD2(v2) | ((v13 % v8) << 16);
      if ( v15 < (unsigned __int16)v2 * (v13 / v8) )
      {
        v39 = __CFADD__(v15, (_DWORD)v2);
        v16 = v15 + v2;
        --v14;
        if ( !v39 && v16 < (unsigned __int16)v2 * (v13 / v8) )
          --v14;
      }
      v17 = v14 | (v12 << 16);
      goto LABEL_67;
    }
    if ( !(_DWORD)v2 )
      LODWORD(v2) = 1 / 0u;
    v18 = __clz(v2);
    if ( v18 )
    {
      LODWORD(v2) = (_DWORD)v2 << v18;
      v21 = WORD1(v2);
      v22 = ((unsigned int)a1 >> (32 - v18)) | (HIDWORD(a1) << v18);
      HIDWORD(v2) = (_DWORD)a1 << v18;
      LODWORD(a1) = (HIDWORD(a1) >> (32 - v18)) / WORD1(v2);
      v23 = HIWORD(v22) | (((HIDWORD(a1) >> (32 - v18)) % WORD1(v2)) << 16);
      v24 = (unsigned __int16)v2 * (_DWORD)a1;
      v25 = a1;
      if ( v23 < v24 )
      {
        v39 = __CFADD__(v23, (_DWORD)v2);
        v23 += v2;
        v25 = a1 - 1;
        if ( !v39 && v23 < v24 )
        {
          v25 = a1 - 2;
          v23 += v2;
        }
      }
      v26 = v23 - v24;
      v27 = v26 / v21;
      v28 = (unsigned __int16)v22 | ((v26 % v21) << 16);
      v29 = (unsigned __int16)v2 * (v26 / v21);
      if ( v28 < v29 )
      {
        v39 = __CFADD__(v28, (_DWORD)v2);
        v28 += v2;
        --v27;
        if ( !v39 && v28 < v29 )
        {
          --v27;
          v28 += v2;
        }
      }
      v19 = v28 - v29;
      v20 = v27 | (v25 << 16);
    }
    else
    {
      v19 = HIDWORD(a1) - v2;
      v20 = 1;
    }
    v30 = WORD1(v2);
    v31 = v19 / WORD1(v2);
    v32 = HIWORD(HIDWORD(v2)) | ((v19 % WORD1(v2)) << 16);
    v33 = (unsigned __int16)v2 * v31;
    v34 = v31;
    if ( v32 < v33 )
    {
      v39 = __CFADD__(v32, (_DWORD)v2);
      v32 += v2;
      v34 = v31 - 1;
      if ( !v39 && v32 < v33 )
      {
        v34 = v31 - 2;
        v32 += v2;
      }
    }
    v35 = v32 - v33;
    v36 = v35 / v30;
    v37 = WORD2(v2) | ((v35 % v30) << 16);
    if ( v37 < (unsigned __int16)v2 * (v35 / v30) )
    {
      v39 = __CFADD__(v37, (_DWORD)v2);
      v38 = v37 + v2;
      --v36;
      if ( !v39 && v38 < (unsigned __int16)v2 * (v35 / v30) )
        --v36;
    }
    v17 = v36 | (v34 << 16);
  }
  else
  {
    if ( v5 > HIDWORD(a1) )
    {
LABEL_68:
      v20 = 0;
      v17 = 0;
      goto LABEL_69;
    }
    v20 = __clz(v5);
    if ( !v20 )
    {
      v39 = HIDWORD(a1) >= v5;
      if ( HIDWORD(a1) <= v5 )
        v39 = (unsigned int)a1 >= (unsigned int)v2;
      if ( v39 )
      {
        v17 = 1;
        goto LABEL_69;
      }
      goto LABEL_68;
    }
    v40 = HIDWORD(a1) >> (32 - v20);
    v41 = ((unsigned int)v2 >> (32 - v20)) | (v5 << v20);
    v42 = HIWORD(v41);
    v63 = ((unsigned int)a1 >> (32 - v20)) | (HIDWORD(a1) << v20);
    v43 = (unsigned __int16)(((unsigned int)v2 >> (32 - v20)) | ((_WORD)v5 << v20));
    v61 = v40 % HIWORD(v41);
    v44 = v43 * (v40 / HIWORD(v41));
    v45 = v40 / HIWORD(v41);
    v46 = HIWORD(v63) | (v61 << 16);
    if ( v46 < v44 )
    {
      v39 = __CFADD__(v46, v41);
      v46 += v41;
      --v45;
      if ( !v39 && v46 < v44 )
      {
        --v45;
        v46 += v41;
      }
    }
    v62 = (_DWORD)v2 << v20;
    v47 = (v46 - v44) / v42;
    v48 = (unsigned __int16)v63 | (((v46 - v44) % v42) << 16);
    v49 = v43 * v47;
    if ( v48 < v43 * v47 )
    {
      v39 = __CFADD__(v48, v41);
      v48 += v41;
      --v47;
      if ( !v39 && v48 < v49 )
      {
        v48 += v41;
        --v47;
      }
    }
    v50 = v48 - v49;
    v17 = v47 | (v45 << 16);
    v51 = v17 & ~(HIWORD(v17) << 16);
    v52 = ((_DWORD)v2 << v20) & ~((_DWORD)v2 << v20 >> 16 << 16);
    v53 = v51 * v52;
    v54 = HIWORD(v17) * v52;
    v55 = HIWORD(v62) * v51;
    v56 = HIWORD(v17) * HIWORD(v62);
    v39 = __CFADD__(v54, v55);
    v57 = v54 + v55;
    if ( v39 )
      v56 += 0x10000;
    v58 = __PAIR64__(v56, v53) + __PAIR64__(HIWORD(v57), v57 << 16);
    if ( (__PAIR64__(v56, v53) + __PAIR64__(HIWORD(v57), v57 << 16)) >> 32 > v50
      || ((unsigned int)v58 > HIDWORD(v2) << v20 ? (v20 = HIDWORD(v58) == v50) : (v20 = 0), v20) )
    {
      --v17;
LABEL_67:
      v20 = 0;
    }
  }
LABEL_69:
  v59 = __PAIR64__(v20, v17);
  if ( v3 )
    return -__SPAIR64__(v20, v17);
  return v59;
}
