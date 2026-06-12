/*
 * func-name: __umoddi3
 * func-address: 0x3a1684
 * export-type: decompile
 * callers: 0xc4a14, 0xc4b84
 * callees: 0x50e18, 0x51a30
 */

unsigned int __fastcall _umoddi3(unsigned int result, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // r4
  unsigned int v5; // r10
  unsigned int v6; // r8
  unsigned int v7; // r6
  unsigned int v8; // r5
  unsigned int v9; // r9
  unsigned int v10; // r1
  unsigned int v11; // r9
  unsigned int v12; // r8
  unsigned int v13; // r1
  unsigned int v14; // r1
  unsigned int v15; // r5
  unsigned int v16; // r11
  unsigned int v17; // r7
  unsigned int v18; // r5
  unsigned int v19; // r9
  unsigned int v20; // r1
  unsigned int v21; // r9
  unsigned int v22; // r8
  unsigned int v23; // r1
  unsigned int v24; // r8
  unsigned int v25; // r9
  unsigned int v26; // r1
  unsigned int v27; // r9
  unsigned int v28; // r5
  unsigned int v29; // r1
  unsigned int v30; // r9
  bool v31; // cf
  unsigned int v32; // r11
  unsigned int v33; // r8
  unsigned int v34; // r5
  unsigned int v35; // r10
  unsigned int v36; // r7
  unsigned int v37; // r1
  int v38; // r3
  unsigned int v39; // r4
  unsigned int v40; // r1
  unsigned int v41; // r0
  unsigned int v42; // r1
  unsigned __int64 v43; // r2
  _BOOL4 v44; // r0
  unsigned int v45; // [sp+4h] [bp-34h]
  int v46; // [sp+8h] [bp-30h]
  unsigned int v47; // [sp+8h] [bp-30h]
  unsigned int v48; // [sp+Ch] [bp-2Ch]

  v4 = a3;
  v5 = result;
  v6 = a2;
  if ( a4 )
  {
    if ( a4 <= a2 )
    {
      v30 = __clz(a4);
      if ( v30 )
      {
        v32 = a3 << v30;
        v33 = (a3 >> (32 - v30)) | (a4 << v30);
        v34 = (result >> (32 - v30)) | (a2 << v30);
        v45 = a2 >> (32 - v30);
        v35 = HIWORD(v33);
        v36 = result << v30;
        v46 = v45 / HIWORD(v33);
        v48 = (unsigned __int16)v33 * v46;
        v37 = HIWORD(v34) | ((v45 % HIWORD(v33)) << 16);
        if ( v37 < v48 )
        {
          v31 = __CFADD__(v37, v33);
          v37 += v33;
          v38 = v46 - 1;
          if ( !v31 && v37 < v48 )
          {
            v38 = v46 - 2;
            v37 += v33;
          }
        }
        else
        {
          v38 = v45 / HIWORD(v33);
        }
        v47 = (v37 - v48) / v35;
        v39 = (unsigned __int16)v33 * v47;
        v40 = (unsigned __int16)v34 | (((v37 - v48) % v35) << 16);
        if ( v40 < v39 )
        {
          v31 = __CFADD__(v40, v33);
          v40 += v33;
          v41 = v47 - 1;
          if ( !v31 && v40 < v39 )
          {
            v41 = v47 - 2;
            v40 += v33;
          }
        }
        else
        {
          v41 = v47;
        }
        v42 = v40 - v39;
        v43 = (v41 | (v38 << 16)) * (unsigned __int64)v32;
        if ( HIDWORD(v43) > v42 || (v36 < (unsigned int)v43 ? (v44 = HIDWORD(v43) == v42) : (v44 = 0), v44) )
          v43 -= __PAIR64__(v33, v32);
        return ((__PAIR64__(v42, v36) - v43) >> 32 << (32 - (unsigned __int8)v30)) | ((v36 - (unsigned int)v43) >> v30);
      }
      else
      {
        v31 = a2 >= a4;
        if ( a2 <= a4 )
          v31 = result >= a3;
        if ( v31 )
          return result - a3;
        return v5;
      }
    }
  }
  else
  {
    if ( a3 <= a2 )
    {
      if ( !a3 )
        v4 = 1 / 0u;
      v7 = __clz(v4);
      if ( v7 )
      {
        v4 <<= v7;
        v16 = a2 >> (32 - v7);
        v5 = result << v7;
        v17 = HIWORD(v4);
        v18 = (result >> (32 - v7)) | (a2 << v7);
        v19 = (unsigned __int16)v4 * (v16 / HIWORD(v4));
        v20 = HIWORD(v18) | ((v16 % HIWORD(v4)) << 16);
        if ( v20 < v19 )
        {
          v31 = __CFADD__(v20, v4);
          v20 += v4;
          if ( !v31 && v20 < v19 )
            v20 += v4;
        }
        v21 = v20 - v19;
        v22 = (unsigned __int16)v4 * (v21 / v17);
        v23 = (unsigned __int16)v18 | ((v21 % v17) << 16);
        if ( v23 < v22 )
        {
          v31 = __CFADD__(v23, v4);
          v23 += v4;
          if ( !v31 && v23 < v22 )
            v23 += v4;
        }
        v15 = v23 - v22;
      }
      else
      {
        v15 = a2 - v4;
      }
      v24 = HIWORD(v4);
      v25 = (unsigned __int16)v4 * (v15 / HIWORD(v4));
      v26 = HIWORD(v5) | ((v15 % HIWORD(v4)) << 16);
      if ( v26 < v25 )
      {
        v31 = __CFADD__(v26, v4);
        v26 += v4;
        if ( !v31 && v26 < v25 )
          v26 += v4;
      }
      v27 = v26 - v25;
      v28 = (unsigned __int16)v4 * (v27 / v24);
      v29 = (unsigned __int16)v5 | ((v27 % v24) << 16);
      if ( v29 < v28 )
      {
        v31 = __CFADD__(v29, v4);
        v29 += v4;
        if ( !v31 && v29 < v28 )
          v29 += v4;
      }
      v14 = v29 - v28;
    }
    else
    {
      v7 = __clz(a3);
      if ( v7 )
      {
        v4 = a3 << v7;
        v5 = result << v7;
        v6 = (result >> (32 - v7)) | (a2 << v7);
      }
      v8 = HIWORD(v4);
      v9 = (unsigned __int16)v4 * (v6 / HIWORD(v4));
      v10 = HIWORD(v5) | ((v6 % HIWORD(v4)) << 16);
      if ( v10 < v9 )
      {
        v31 = __CFADD__(v10, v4);
        v10 += v4;
        if ( !v31 && v10 < v9 )
          v10 += v4;
      }
      v11 = v10 - v9;
      v12 = (unsigned __int16)v4 * (v11 / v8);
      v13 = (unsigned __int16)v5 | ((v11 % v8) << 16);
      if ( v13 < v12 )
      {
        v31 = __CFADD__(v13, v4);
        v13 += v4;
        if ( !v31 && v13 < v12 )
          v13 += v4;
      }
      v14 = v13 - v12;
    }
    return v14 >> v7;
  }
  return result;
}
