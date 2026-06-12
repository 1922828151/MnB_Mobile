/*
 * func-name: _ZNSt6vectorI15rglVertex_groupSaIS0_EEaSERKS2_
 * func-address: 0xaa86c
 * export-type: decompile
 * callers: 0x85124, 0xa08fc, 0xab2b4, 0xf16b8, 0xf17c4, 0x102f90, 0x103968, 0x103af4, 0x104014, 0x104668, 0x1050a4, 0x10d5c0, 0x10d6a8, 0x111750, 0x1125ac, 0x114b14, 0x11e954, 0x11f068, 0x11f2d0, 0x12f06c, 0x1b01bc, 0x1b0280, 0x1b03ec, 0x1d12d4, 0x1ddd80, 0x1de428, 0x1df0a4, 0x1e03a8, 0x1e0560, 0x1e10a4, 0x20139c, 0x20539c, 0x20a438, 0x21b7a8, 0x21bb58, 0x2e3144, 0x308d3c
 * callees: 0x50dac, 0xab058, 0x352b90, 0x352e0c, 0x3890b0
 */

int *__fastcall std::vector<rglVertex_group>::operator=(int *result, char **a2)
{
  char *v3; // r8
  char *v4; // r4
  int v5; // r11
  signed int v6; // r3
  int v7; // r5
  int v8; // r9
  int v9; // r7
  char *v10; // r4
  char *v11; // r5
  int v12; // r6
  signed int v13; // r0
  unsigned int v14; // r10
  const void *v15; // r1
  signed int v16; // r2
  int v17; // r4
  int v18; // r0
  int v19; // r4
  int v20; // r5
  void *v21; // r0
  int v22; // r10
  int v23; // r7
  int v24; // r4
  _DWORD *v25; // r0
  _DWORD *v26; // r7
  int v27; // r0
  int v28; // r0
  char *v29; // r9
  int v30; // r11
  unsigned int v31; // r4
  char *v32; // r7
  char *v33; // r5
  _DWORD *v34; // r6
  signed int v35; // r0
  unsigned int v36; // r8
  const void *v37; // r1
  signed int v38; // r2
  int v39; // r7
  int v40; // r4
  void *v41; // r0
  int *v42; // [sp+4h] [bp-3Ch]
  unsigned int v43; // [sp+8h] [bp-38h]
  unsigned int v44; // [sp+Ch] [bp-34h]

  if ( a2 != (char **)result )
  {
    v3 = *a2;
    v4 = a2[1];
    v5 = *result;
    v6 = v4 - *a2;
    v44 = v6;
    v7 = v6 >> 4;
    if ( v6 >> 4 <= (unsigned int)((result[2] - *result) >> 4) )
    {
      v22 = result[1];
      v42 = result;
      v23 = (v22 - v5) >> 4;
      if ( v23 >= (unsigned int)v7 )
      {
        if ( v6 < 1 )
        {
          v43 = v6 >> 4;
        }
        else
        {
          v24 = v6 >> 4;
          v25 = (_DWORD *)*result;
          do
          {
            v26 = v25;
            *v25 = *(_DWORD *)v3;
            std::vector<rglVertex_group_couple>::operator=(v25 + 1, v3 + 4);
            --v24;
            v25 = v26 + 4;
            v3 += 16;
          }
          while ( v24 > 0 );
          v43 = v7;
          v22 = v42[1];
          v27 = -v7;
          if ( v7 > 0 )
            v27 = -1;
          v5 += 16 * (v7 + v27) + 16;
        }
        if ( v5 != v22 )
        {
          v40 = -v5;
          do
          {
            v41 = *(void **)(4 - v40);
            if ( v41 )
              operator delete(v41);
            v40 -= 16;
          }
          while ( -v22 != v40 );
        }
      }
      else
      {
        if ( v22 - v5 < 1 )
        {
          v43 = v6 >> 4;
        }
        else
        {
          v43 = v6 >> 4;
          do
          {
            *(_DWORD *)v5 = *(_DWORD *)v3;
            std::vector<rglVertex_group_couple>::operator=(v5 + 4, v3 + 4);
            --v23;
            v5 += 16;
            v3 += 16;
          }
          while ( v23 > 0 );
          v3 = *a2;
          v4 = a2[1];
          v5 = *v42;
          v22 = v42[1];
        }
        if ( &v3[(v22 - v5) & 0xFFFFFFF0] != v4 )
        {
          v28 = (v22 - v5) >> 4;
          v29 = &v3[16 * v28];
          v30 = &v4[-16 * v28] - v3;
          v31 = 0;
          do
          {
            if ( v22 + v31 )
            {
              v32 = &v29[v31];
              v33 = 0;
              *(_DWORD *)(v22 + v31) = *(_DWORD *)&v29[v31];
              v34 = (_DWORD *)(v22 + v31);
              v35 = *(_DWORD *)&v29[v31 + 8] - *(_DWORD *)&v29[v31 + 4];
              *(_QWORD *)(v34 + 1) = 0;
              v34[3] = 0;
              v36 = v35 >> 3;
              if ( v35 >> 3 )
              {
                if ( v36 >= 0x20000000 )
                  goto LABEL_57;
                v33 = (char *)operator new(v35);
              }
              v34[1] = v33;
              v34[2] = v33;
              v34[3] = &v33[8 * v36];
              v37 = (const void *)*((_DWORD *)v32 + 1);
              v38 = *((_DWORD *)v32 + 2) - (_DWORD)v37;
              v39 = v38 >> 3;
              if ( v38 >> 3 )
                memmove(v33, v37, v38);
              v34[2] = &v33[8 * v39];
              *(_DWORD *)(v22 + v31) = *(_DWORD *)&v29[v31];
            }
            v31 += 16;
          }
          while ( v30 != v31 );
        }
      }
    }
    else
    {
      v8 = 0;
      v42 = result;
      v43 = v6 >> 4;
      if ( v7 )
      {
        if ( v43 >= 0x10000000 )
LABEL_57:
          sub_3890B0();
        v8 = operator new(v6);
      }
      if ( v3 != v4 )
      {
        v9 = 0;
        do
        {
          if ( v8 + v9 )
          {
            v10 = &v3[v9];
            v11 = 0;
            *(_DWORD *)(v8 + v9) = *(_DWORD *)&v3[v9];
            v12 = v8 + v9;
            v13 = *(_DWORD *)&v3[v9 + 8] - *(_DWORD *)&v3[v9 + 4];
            *(_QWORD *)(v12 + 4) = 0;
            *(_DWORD *)(v12 + 12) = 0;
            v14 = v13 >> 3;
            if ( v13 >> 3 )
            {
              if ( v14 >= 0x20000000 )
                goto LABEL_57;
              v11 = (char *)operator new(v13);
            }
            *(_DWORD *)(v12 + 4) = v11;
            *(_DWORD *)(v12 + 8) = v11;
            *(_DWORD *)(v12 + 12) = &v11[8 * v14];
            v15 = (const void *)*((_DWORD *)v10 + 1);
            v16 = *((_DWORD *)v10 + 2) - (_DWORD)v15;
            v17 = v16 >> 3;
            if ( v16 >> 3 )
              memmove(v11, v15, v16);
            *(_DWORD *)(v12 + 8) = &v11[8 * v17];
            *(_DWORD *)(v8 + v9) = *(_DWORD *)&v3[v9];
          }
          v9 += 16;
        }
        while ( v44 != v9 );
        v5 = *v42;
      }
      v18 = v42[1];
      if ( v5 != v18 )
      {
        v19 = -v5;
        v20 = -v18;
        do
        {
          v21 = *(void **)(4 - v19);
          if ( v21 )
            operator delete(v21);
          v19 -= 16;
        }
        while ( v20 != v19 );
        v5 = *v42;
      }
      if ( v5 )
        operator delete((void *)v5);
      *v42 = v8;
      v42[2] = v8 + 16 * v43;
    }
    result = v42;
    v42[1] = *v42 + 16 * v43;
  }
  return result;
}
