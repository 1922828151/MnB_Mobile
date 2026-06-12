/*
 * func-name: __moddi3
 * func-address: 0x3a126c
 * export-type: decompile
 * callers: 0xe4d28, 0x1555e0, 0x1d899c, 0x1edfec, 0x32f288
 * callees: 0x50e18, 0x51a30
 */

unsigned __int64 __fastcall _moddi3(__int64 a1, __int64 a2)
{
  unsigned int v2; // r10
  unsigned int v3; // r8
  int v4; // r1
  __int64 v5; // kr00_8
  __int64 v6; // r0
  unsigned int v7; // r4
  unsigned __int64 v8; // r6
  unsigned int v9; // r5
  unsigned int v10; // r8
  unsigned int v11; // r10
  unsigned int v12; // r1
  unsigned int v13; // r10
  unsigned int v14; // r7
  unsigned int v15; // r1
  unsigned int v16; // r1
  unsigned int v17; // r10
  unsigned int v18; // r9
  unsigned int v19; // r8
  unsigned int v20; // r1
  unsigned int v21; // r8
  unsigned int v22; // r10
  unsigned int v23; // r1
  unsigned int v24; // r9
  unsigned int v25; // r1
  unsigned int v26; // r9
  unsigned int v27; // r8
  unsigned int v28; // r1
  unsigned __int64 v29; // r2
  unsigned int v30; // r5
  bool v31; // cf
  unsigned int v32; // r2
  unsigned int v33; // r4
  unsigned int v34; // r10
  unsigned int v35; // r6
  unsigned int v36; // r9
  unsigned int v37; // r8
  unsigned int v38; // r1
  int v39; // r2
  unsigned int v40; // r11
  unsigned int v41; // r1
  unsigned int v42; // r0
  unsigned int v43; // r11
  unsigned __int64 v44; // r0
  _BOOL4 v45; // r12
  int v47; // [sp+4h] [bp-34h]
  unsigned int v48; // [sp+4h] [bp-34h]
  unsigned int v49; // [sp+8h] [bp-30h]
  int v50; // [sp+Ch] [bp-2Ch]

  v2 = HIDWORD(a1);
  v3 = a1;
  v5 = a2;
  if ( a1 < 0 )
  {
    v6 = -a1;
    v2 = HIDWORD(v6);
    v3 = v6;
    v4 = -1;
  }
  else
  {
    v4 = 0;
  }
  v50 = v4;
  if ( a2 < 0 )
    v5 = -a2;
  v7 = v5;
  v8 = __PAIR64__(v2, v3);
  if ( HIDWORD(v5) )
  {
    if ( HIDWORD(v5) <= v2 )
    {
      v30 = __clz(HIDWORD(v5));
      if ( v30 )
      {
        v32 = v2 >> (32 - v30);
        v33 = ((unsigned int)v5 >> (32 - v30)) | (HIDWORD(v5) << v30);
        v34 = (v3 >> (32 - v30)) | (v2 << v30);
        v35 = HIWORD(v33);
        v36 = (_DWORD)v5 << v30;
        v37 = v3 << v30;
        v47 = v32 / HIWORD(v33);
        v49 = (unsigned __int16)v33 * v47;
        v38 = HIWORD(v34) | ((v32 % HIWORD(v33)) << 16);
        if ( v38 < v49 )
        {
          v31 = __CFADD__(v38, v33);
          v38 += v33;
          v39 = v47 - 1;
          if ( !v31 && v38 < v49 )
          {
            v39 = v47 - 2;
            v38 += v33;
          }
        }
        else
        {
          v39 = v32 / HIWORD(v33);
        }
        v48 = (v38 - v49) / v35;
        v40 = (unsigned __int16)v33 * v48;
        v41 = (unsigned __int16)v34 | (((v38 - v49) % v35) << 16);
        if ( v41 < v40 )
        {
          v31 = __CFADD__(v41, v33);
          v41 += v33;
          v42 = v48 - 1;
          if ( !v31 && v41 < v40 )
          {
            v42 = v48 - 2;
            v41 += v33;
          }
        }
        else
        {
          v42 = v48;
        }
        v43 = v41 - v40;
        v44 = (v42 | (v39 << 16)) * (unsigned __int64)v36;
        if ( HIDWORD(v44) > v43 || (v37 < (unsigned int)v44 ? (v45 = HIDWORD(v44) == v43) : (v45 = 0), v45) )
          v44 -= __PAIR64__(v33, v36);
        HIDWORD(v29) = (unsigned int)((__PAIR64__(v43, v37) - v44) >> 32) >> v30;
        LODWORD(v29) = ((__PAIR64__(v43, v37) - v44) >> 32 << (32 - (unsigned __int8)v30))
                     | ((v37 - (unsigned int)v44) >> v30);
      }
      else
      {
        v31 = v2 >= HIDWORD(v5);
        if ( v2 <= HIDWORD(v5) )
          v31 = v3 >= (unsigned int)v5;
        if ( v31 )
          v8 = __PAIR64__(v2, v3) - v5;
        v29 = v8;
      }
    }
    else
    {
      v29 = __PAIR64__(v2, v3);
    }
  }
  else
  {
    if ( (unsigned int)v5 <= v2 )
    {
      if ( !(_DWORD)v5 )
        v7 = 1 / 0u;
      v9 = __clz(v7);
      if ( v9 )
      {
        v7 <<= v9;
        HIDWORD(v8) = HIWORD(v7);
        v18 = (v3 >> (32 - v9)) | (v2 << v9);
        LODWORD(v8) = v3 << v9;
        v19 = (unsigned __int16)v7 * ((v2 >> (32 - v9)) / HIWORD(v7));
        v20 = HIWORD(v18) | (((v2 >> (32 - v9)) % HIWORD(v7)) << 16);
        if ( v20 < v19 )
        {
          v31 = __CFADD__(v20, v7);
          v20 += v7;
          if ( !v31 && v20 < v19 )
            v20 += v7;
        }
        v21 = v20 - v19;
        v22 = (unsigned __int16)v7 * (v21 / HIDWORD(v8));
        v23 = (unsigned __int16)v18 | ((v21 % HIDWORD(v8)) << 16);
        if ( v23 < v22 )
        {
          v31 = __CFADD__(v23, v7);
          v23 += v7;
          if ( !v31 && v23 < v22 )
            v23 += v7;
        }
        v17 = v23 - v22;
      }
      else
      {
        v17 = v2 - v7;
      }
      HIDWORD(v8) = HIWORD(v7);
      v24 = (unsigned __int16)v7 * (v17 / HIWORD(v7));
      v25 = WORD1(v8) | ((v17 % HIWORD(v7)) << 16);
      if ( v25 < v24 )
      {
        v31 = __CFADD__(v25, v7);
        v25 += v7;
        if ( !v31 && v25 < v24 )
          v25 += v7;
      }
      v26 = v25 - v24;
      v27 = (unsigned __int16)v7 * (v26 / HIDWORD(v8));
      v28 = (unsigned __int16)v8 | ((v26 % HIDWORD(v8)) << 16);
      if ( v28 < v27 )
      {
        v31 = __CFADD__(v28, v7);
        v28 += v7;
        if ( !v31 && v28 < v27 )
          v28 += v7;
      }
      v16 = v28 - v27;
    }
    else
    {
      v9 = __clz(v5);
      if ( v9 )
      {
        v7 = (_DWORD)v5 << v9;
        LODWORD(v8) = v3 << v9;
        HIDWORD(v8) = (v3 >> (32 - v9)) | (v2 << v9);
      }
      v10 = HIWORD(v7);
      v11 = (unsigned __int16)v7 * (HIDWORD(v8) / HIWORD(v7));
      v12 = WORD1(v8) | ((HIDWORD(v8) % HIWORD(v7)) << 16);
      if ( v12 < v11 )
      {
        v31 = __CFADD__(v12, v7);
        v12 += v7;
        if ( !v31 && v12 < v11 )
          v12 += v7;
      }
      v13 = v12 - v11;
      v14 = (unsigned __int16)v7 * (v13 / v10);
      v15 = (unsigned __int16)v8 | ((v13 % v10) << 16);
      if ( v15 < v14 )
      {
        v31 = __CFADD__(v15, v7);
        v15 += v7;
        if ( !v31 && v15 < v14 )
          v15 += v7;
      }
      v16 = v15 - v14;
    }
    v29 = v16 >> v9;
  }
  if ( v50 )
    return -(__int64)v29;
  return v29;
}
