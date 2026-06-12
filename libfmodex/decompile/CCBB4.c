/*
 * func-name: __udivdi3
 * func-address: 0xccbb4
 * export-type: decompile
 * callers: 0x11fe4
 * callees: 0x122fc, 0x12470
 */

int __fastcall _udivdi3(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // r6
  unsigned int v5; // r5
  unsigned int v6; // r7
  unsigned int v7; // r3
  unsigned int v8; // r8
  int v9; // r0
  unsigned int v10; // r9
  unsigned int v11; // r7
  int v12; // r4
  unsigned int v13; // r7
  int v14; // r0
  unsigned int v15; // r11
  unsigned int v16; // r11
  unsigned int v17; // r4
  unsigned int v18; // r3
  unsigned int v19; // r4
  unsigned int v20; // r8
  unsigned int v21; // r4
  unsigned int v22; // r11
  unsigned int v23; // r11
  unsigned int v24; // r4
  unsigned int v25; // r3
  unsigned int v26; // r7
  int v27; // r0
  unsigned int v28; // r11
  unsigned int v29; // r9
  int v30; // r4
  unsigned int v31; // r9
  int v32; // r0
  unsigned int v33; // r11
  unsigned int v34; // r11
  unsigned int v35; // r8
  bool v36; // cf
  unsigned int v37; // r7
  unsigned int v38; // r10
  unsigned int v39; // r4
  int v40; // r11
  int v41; // r0
  unsigned int v42; // r3
  unsigned int v43; // r2
  unsigned int v44; // r1
  int v45; // r9
  unsigned int v46; // r0
  unsigned int v47; // r3
  unsigned int v48; // r1
  unsigned int v49; // r3
  int v50; // r12
  int v51; // r5
  int v52; // r2
  int v53; // r5
  int v54; // r12
  int v55; // r1
  unsigned int v56; // r12
  unsigned __int64 v57; // kr08_8
  bool v58; // r3
  int v59; // r8
  unsigned int v61; // [sp+0h] [bp-30h]

  v4 = a1;
  v5 = a3;
  v6 = a2;
  if ( !a4 )
  {
    if ( a3 <= a2 )
    {
      if ( !a3 )
        v5 = 1 / 0u;
      v18 = __clz(v5);
      if ( v18 )
      {
        v5 <<= v18;
        v20 = HIWORD(v5);
        v4 = a1 << v18;
        v21 = (((a1 >> (32 - v18)) | (a2 << v18)) >> 16) | (((a2 >> (32 - v18)) % HIWORD(v5)) << 16);
        v22 = (unsigned __int16)v5 * ((a2 >> (32 - v18)) / HIWORD(v5));
        if ( v21 < v22 )
        {
          v36 = __CFADD__(v21, v5);
          v21 += v5;
          if ( !v36 && v21 < v22 )
            v21 += v5;
        }
        v23 = v21 - v22;
        v24 = (unsigned __int16)((a1 >> (32 - v18)) | ((_WORD)a2 << v18)) | ((v23 % v20) << 16);
        v25 = (unsigned __int16)v5 * (v23 / v20);
        if ( v24 < v25 )
        {
          v36 = __CFADD__(v24, v5);
          v24 += v5;
          if ( !v36 && v24 < v25 )
            v24 += v5;
        }
        v19 = v24 - v25;
      }
      else
      {
        v19 = a2 - v5;
      }
      v26 = HIWORD(v5);
      v27 = v19 / HIWORD(v5);
      v28 = HIWORD(v4) | ((v19 % HIWORD(v5)) << 16);
      v29 = (unsigned __int16)v5 * v27;
      v30 = v27;
      if ( v28 < v29 )
      {
        v36 = __CFADD__(v28, v5);
        v28 += v5;
        v30 = v27 - 1;
        if ( !v36 && v28 < v29 )
        {
          v30 = v27 - 2;
          v28 += v5;
        }
      }
      v31 = v28 - v29;
      v32 = v31 / v26;
      v33 = (unsigned __int16)v4 | ((v31 % v26) << 16);
      if ( v33 < (unsigned __int16)v5 * (v31 / v26) )
      {
        v36 = __CFADD__(v33, v5);
        v34 = v33 + v5;
        --v32;
        if ( !v36 && v34 < (unsigned __int16)v5 * (v31 / v26) )
          --v32;
      }
      return v32 | (v30 << 16);
    }
    else
    {
      v7 = __clz(a3);
      if ( v7 )
      {
        v5 = a3 << v7;
        v6 = (a1 >> (32 - v7)) | (a2 << v7);
      }
      v8 = HIWORD(v5);
      if ( v7 )
        v4 = a1 << v7;
      v9 = v6 / v8;
      v10 = HIWORD(v4) | ((v6 % v8) << 16);
      v11 = (unsigned __int16)v5 * (v6 / v8);
      v12 = v9;
      if ( v10 < (unsigned int)(unsigned __int16)v5 * v9 )
      {
        v36 = __CFADD__(v10, v5);
        v10 += v5;
        v12 = v9 - 1;
        if ( !v36 && v10 < v11 )
        {
          v12 = v9 - 2;
          v10 += v5;
        }
      }
      v13 = v10 - v11;
      v14 = v13 / v8;
      v15 = (unsigned __int16)v4 | ((v13 % v8) << 16);
      if ( v15 < (unsigned __int16)v5 * (v13 / v8) )
      {
        v36 = __CFADD__(v15, v5);
        v16 = v15 + v5;
        --v14;
        if ( !v36 && v16 < (unsigned __int16)v5 * (v13 / v8) )
          --v14;
      }
      return v14 | (v12 << 16);
    }
  }
  if ( a4 > a2 )
    return 0;
  v35 = __clz(a4);
  if ( !v35 )
  {
    v36 = a2 >= a4;
    if ( a2 <= a4 )
      return a1 >= a3;
    return v36;
  }
  v37 = (a3 >> (32 - v35)) | (a4 << v35);
  v38 = HIWORD(v37);
  v39 = (a1 >> (32 - v35)) | (a2 << v35);
  v40 = (unsigned __int16)((a3 >> (32 - v35)) | ((_WORD)a4 << v35));
  v41 = (a2 >> (32 - v35)) / HIWORD(v37);
  v42 = HIWORD(v39) | (((a2 >> (32 - v35)) % HIWORD(v37)) << 16);
  v43 = a3 << v35;
  v44 = v40 * v41;
  v45 = v41;
  if ( v42 < v40 * v41 )
  {
    v36 = __CFADD__(v42, v37);
    v42 += v37;
    v45 = v41 - 1;
    if ( !v36 && v42 < v44 )
    {
      v45 = v41 - 2;
      v42 += v37;
    }
  }
  v61 = v43;
  v46 = (v42 - v44) / v38;
  v47 = (unsigned __int16)v39 | (((v42 - v44) % v38) << 16);
  v48 = v40 * v46;
  if ( v47 < v40 * v46 )
  {
    v36 = __CFADD__(v47, v37);
    v47 += v37;
    --v46;
    if ( !v36 && v47 < v48 )
    {
      v47 += v37;
      --v46;
    }
  }
  v49 = v47 - v48;
  v17 = v46 | (v45 << 16);
  v50 = v17 & ~(HIWORD(v17) << 16);
  v51 = v43 & ~(HIWORD(v43) << 16);
  v52 = v50 * v51;
  v53 = HIWORD(v17) * v51;
  v54 = HIWORD(v61) * v50;
  v55 = HIWORD(v17) * HIWORD(v61);
  v36 = __CFADD__(v53, v54);
  v56 = v53 + v54;
  if ( v36 )
    v55 += 0x10000;
  v57 = __PAIR64__(v55, v52) + __PAIR64__(HIWORD(v56), v56 << 16);
  if ( (__PAIR64__(v55, v52) + __PAIR64__(HIWORD(v56), v56 << 16)) >> 32 > v49
    || ((v58 = HIDWORD(v57) == v49, (unsigned int)v57 > v4 << v35) ? (v59 = v58) : (v59 = 0), v59) )
  {
    --v17;
  }
  return v17;
}
