/*
 * func-name: sub_C4388
 * func-address: 0xc4388
 * export-type: decompile
 * callers: 0xc4850
 * callees: 0x13010, 0xba7c0, 0xba840, 0xc1588, 0xc1cb0, 0xc3b14
 */

int __fastcall sub_C4388(
        void *a1,
        int a2,
        _BYTE *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _DWORD *a8,
        void (__fastcall *a9)(_DWORD, int, int, int),
        int a10)
{
  int v10; // r4
  int v13; // r1
  int result; // r0
  int v16; // r2
  int v17; // r7
  int v18; // r5
  int v19; // r0
  __int16 v20; // r11
  int v21; // r6
  _BYTE *v22; // r8
  int v23; // r10
  _BYTE *v24; // r9
  int v25; // r0
  int v26; // r3
  __int16 v27; // r3
  int v28; // r4
  int v29; // r8
  _WORD *v30; // r9
  int v31; // r10
  int v32; // r0
  int v33; // r3
  __int16 v34; // r3
  int v35; // r4
  int v36; // r8
  _WORD *v37; // r9
  int v38; // r10
  int v39; // r0
  int v40; // r3
  char v41; // r11
  int v42; // r6
  int i; // r8
  int v44; // r0
  int v45; // r3
  char v46; // r3
  int v47; // [sp+0h] [bp-50h]
  _WORD *v48; // [sp+0h] [bp-50h]
  _WORD *v49; // [sp+0h] [bp-50h]
  int v50; // [sp+4h] [bp-4Ch]
  int v51; // [sp+8h] [bp-48h]
  int v52; // [sp+8h] [bp-48h]
  int v53; // [sp+Ch] [bp-44h]
  _DWORD v54[13]; // [sp+1Ch] [bp-34h] BYREF

  v10 = a2;
  v13 = *(_DWORD *)(a2 + 88);
  if ( v13 <= 1 )
    return -131;
  while ( 1 )
  {
    if ( v13 == 4 )
    {
      result = sub_BA7C0((_DWORD *)(v10 + 472), v54);
      if ( result )
        break;
    }
    result = sub_C3B14(a1, v10, 1);
    if ( result == -2 )
      return 0;
    if ( result <= 0 )
      return result;
    v13 = *(_DWORD *)(v10 + 88);
  }
  v17 = result;
  if ( result <= 0 )
    return result;
  v18 = sub_C1588((_DWORD *)v10, -1, v16)[1];
  v19 = a4 / (v18 * a6);
  if ( v19 < v17 )
  {
    if ( v19 <= 0 )
      return -131;
    v17 = a4 / (v18 * a6);
  }
  if ( a9 )
    a9(v54[0], v18, v17, a10);
  if ( a6 == 1 )
  {
    if ( a7 )
      v41 = 0;
    else
      v41 = 0x80;
    v42 = 0;
    do
    {
      if ( v18 > 0 )
      {
        for ( i = 0; i != v18; ++i )
        {
          v44 = sub_C1CB0();
          if ( v44 < -128 )
            v45 = -128;
          else
            v45 = v44;
          if ( v45 > 127 )
            v46 = v41 + 127;
          else
            v46 = v41 + v45;
          a3[i] = v46;
        }
        a3 += v18;
      }
      ++v42;
    }
    while ( v42 < v17 );
    v21 = v10 + 472;
    goto LABEL_21;
  }
  if ( a7 )
    v20 = 0;
  else
    v20 = 0x8000;
  if ( a5 )
  {
    v51 = v10 + 472;
    v47 = 0;
    v53 = v10;
    do
    {
      if ( v18 > 0 )
      {
        v22 = a3;
        v23 = 0;
        v24 = &a3[2 * v18];
        do
        {
          v23 += 4;
          v25 = sub_C1CB0();
          if ( v25 < -32768 )
            v26 = -32768;
          else
            v26 = v25;
          if ( v26 > 0x7FFF )
            v27 = v20 + 0x7FFF;
          else
            v27 = v20 + v26;
          v22[1] = v27;
          *v22 = HIBYTE(v27);
          v22 += 2;
        }
        while ( v22 != v24 );
        a3 = v22;
      }
      ++v47;
    }
    while ( v47 < v17 );
  }
  else
  {
    if ( a7 )
    {
      v50 = v10 + 472;
      v52 = v10;
      v35 = 0;
      v49 = a3;
      while ( v35 < v18 )
      {
        v36 = 0;
        v37 = v49;
        v38 = *(_DWORD *)(v54[0] + 4 * v35);
        do
        {
          v38 += 4;
          ++v36;
          v39 = sub_C1CB0();
          if ( v39 < -32768 )
            v40 = -32768;
          else
            v40 = v39;
          if ( v40 >= 0x7FFF )
            LOWORD(v40) = 0x7FFF;
          *v37 = v40;
          v37 += v18;
        }
        while ( v36 < v17 );
        ++v35;
        ++v49;
      }
      v21 = v50;
      v10 = v52;
      goto LABEL_21;
    }
    v51 = v10 + 472;
    v53 = v10;
    v28 = 0;
    v48 = a3;
    while ( v28 < v18 )
    {
      v29 = 0;
      v30 = v48;
      v31 = *(_DWORD *)(v54[0] + 4 * v28);
      do
      {
        v31 += 4;
        ++v29;
        v32 = sub_C1CB0();
        if ( v32 < -32768 )
          v33 = -32768;
        else
          v33 = v32;
        if ( v33 > 0x7FFF )
          v34 = v20 + 0x7FFF;
        else
          v34 = v20 + v33;
        *v30 = v34;
        v30 += v18;
      }
      while ( v29 < v17 );
      ++v28;
      ++v48;
    }
  }
  v21 = v51;
  v10 = v53;
LABEL_21:
  sub_BA840(v21, v17);
  *(_QWORD *)(v10 + 80) += v17;
  result = v18 * a6 * v17;
  if ( a8 )
    *a8 = *(_DWORD *)(v10 + 96);
  return result;
}
