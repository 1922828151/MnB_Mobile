/*
 * func-name: sub_A6DCC
 * func-address: 0xa6dcc
 * export-type: decompile
 * callers: 0xa7150, 0xa7fec
 * callees: 0x12f14, 0xa9bac, 0xaa180, 0xaa1a8, 0xaa1c4, 0xaa3a4
 */

int __fastcall sub_A6DCC(int a1, _BYTE *a2, int a3, int a4, int a5, int a6, _WORD *a7, int a8, int a9, _BYTE *a10)
{
  _BYTE *v13; // r5
  int v14; // r0
  bool v15; // zf
  _BYTE *v16; // r1
  int v17; // r2
  bool v18; // zf
  unsigned __int8 *v19; // r4
  int v20; // r10
  bool v21; // zf
  unsigned __int8 *v22; // r3
  int v23; // r3
  bool v24; // zf
  int v26; // r3
  bool v27; // zf
  char *v28; // r3
  unsigned int v29; // r1
  int v30; // r3
  bool v31; // zf
  int v32; // r0
  unsigned __int8 *v33; // r5
  int v34; // r5
  unsigned __int8 *v35; // r2
  int v36; // r3
  bool v37; // zf
  _BYTE *v38; // r1
  _BYTE *v39; // r3
  int v40; // r11
  _BYTE v41[4096]; // [sp+0h] [bp-1428h] BYREF
  char v42[1024]; // [sp+1000h] [bp-428h] BYREF
  char v43; // [sp+1400h] [bp-28h] BYREF

  if ( a10 )
    *a10 = 0;
  if ( sub_AA3A4("http://", a2, 7) && sub_AA3A4("http:\\\\", a2, 7) )
  {
    if ( sub_AA3A4("https://", a2, 8) && sub_AA3A4("https:\\\\", a2, 8) )
    {
      if ( sub_AA3A4("mms://", a2, 6) && sub_AA3A4("mms:\\\\", a2, 6) )
        return 37;
      v13 = a2 + 6;
      if ( a10 )
        *a10 = 1;
    }
    else
    {
      v13 = a2 + 8;
    }
  }
  else
  {
    v13 = a2 + 7;
  }
  v14 = (unsigned __int8)*v13;
  v15 = v14 == 0;
  if ( *v13 )
    v15 = v14 == 47;
  if ( v15 )
    goto LABEL_16;
  if ( v14 != 64 )
  {
    v16 = v13;
    while ( 1 )
    {
      v39 = v16 + 1;
      v17 = (unsigned __int8)v16[1];
      v18 = v17 == 47;
      if ( v17 != 47 )
        v18 = v17 == 0;
      ++v16;
      if ( v18 )
        break;
      if ( v17 == 64 )
      {
        v40 = v39 - v13;
        goto LABEL_63;
      }
    }
LABEL_16:
    v19 = v13;
    v20 = 0;
    goto LABEL_17;
  }
  v39 = v13;
  v40 = 0;
LABEL_63:
  v38 = v13;
  v13 = v39 + 1;
  sub_AA1A8(v41, v38);
  v19 = v13;
  v20 = 1;
  v41[v40] = 0;
  v14 = (unsigned __int8)*v13;
LABEL_17:
  v21 = v14 == 58;
  if ( v14 != 58 )
    v21 = v14 == 0;
  if ( !v21 && v14 != 47 )
  {
    v22 = v13;
    do
    {
      v19 = v22 + 1;
      v23 = v22[1];
      v24 = v23 == 58;
      if ( v23 != 58 )
        v24 = v23 == 0;
      if ( v24 )
        break;
      v15 = v23 == 47;
      v22 = v19;
    }
    while ( !v15 );
  }
  if ( sub_AA180(v13) >= a4 )
    return 37;
  sub_AA1C4(a3, v13, a4);
  *(_BYTE *)(a3 + v19 - v13) = 0;
  v26 = *v19;
  v27 = v26 == 0;
  if ( *v19 )
    v27 = v26 == 47;
  if ( v27 )
  {
    *a7 = 80;
  }
  else
  {
    ++v19;
    v28 = v42;
    do
    {
      v29 = *v19;
      if ( !*v19 )
        break;
      if ( v29 <= 0x2F )
        break;
      if ( v29 > 0x39 )
        break;
      *v28++ = v29;
      ++v19;
    }
    while ( v28 != &v43 );
    *v28 = 0;
    *a7 = atoi(v42);
  }
  v30 = *v19;
  if ( *v19 )
  {
    v31 = v30 == 9;
    if ( v30 != 9 )
      v31 = v30 == 32;
    if ( !v31 && v30 != 10 )
    {
      if ( sub_AA180(v19) < a9 )
      {
        v32 = sub_AA180(v19) - 1;
        v33 = &v19[v32];
        if ( v19 < &v19[v32] )
        {
          while ( 1 )
          {
            v35 = v33 - 1;
            v36 = *v33;
            v37 = v36 == 32;
            if ( v36 != 32 )
              v37 = v36 == 9;
            if ( !v37 && v36 != 10 )
              break;
            --v33;
            if ( v35 == v19 )
            {
              v33 = v19;
              break;
            }
          }
        }
        v34 = v33 - v19;
        sub_AA1C4(a8, v19, v34 + 1);
        *(_BYTE *)(a8 + v34 + 1) = 0;
        goto LABEL_50;
      }
      return 37;
    }
  }
  sub_AA1A8(a8, "/");
LABEL_50:
  if ( v20 && a5 )
    return sub_A9BAC(v41, a5, a6);
  else
    return 0;
}
