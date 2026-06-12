/*
 * func-name: _ZNSt6vectorI14Network_bufferSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0xc3b0c
 * export-type: decompile
 * callers: 0xb6ac4
 * callees: 0x51b44, 0x352714, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall std::vector<Network_buffer>::_M_emplace_back_aux<Network_buffer const&>(void **a1, int a2)
{
  char *v2; // r10
  char *v3; // r6
  char *v5; // r5
  int v6; // r0
  unsigned int v7; // r4
  int v8; // r1
  unsigned int v9; // r7
  char *v10; // r4
  int v11; // r1
  int v12; // r0
  const void *v13; // r9
  size_t v14; // r11
  unsigned int v15; // r0
  void *v16; // r0
  void *v17; // r7
  const void *v18; // r1
  int v19; // r11
  char *v20; // r9
  char *v21; // r2
  int v22; // r1
  int v23; // r0
  size_t v24; // r4
  char *v25; // r6
  char *v26; // r1
  unsigned int v27; // r0
  char *v28; // r7
  unsigned int v29; // r8
  void *v30; // r0
  char *result; // r0
  char *v32; // [sp+4h] [bp-3Ch]
  unsigned int v33; // [sp+Ch] [bp-34h]
  int v35; // [sp+14h] [bp-2Ch]

  v2 = (char *)*a1;
  v3 = (char *)a1[1];
  v5 = 0;
  v6 = (v3 - (_BYTE *)*a1) >> 9;
  v7 = -1431655765 * v6;
  v8 = -1431655765 * v6;
  if ( v3 == v2 )
    v8 = 1;
  v9 = v8 - 1431655765 * v6;
  if ( v9 < v7 || v9 > (unsigned int)&loc_2AAAA8 + 2 )
    v9 = (unsigned int)&loc_2AAAA8 + 2;
  if ( v9 )
  {
    if ( v9 >= 0x2AAAAB )
      sub_3890B0();
    v5 = (char *)operator new(1536 * v9);
  }
  v33 = v9;
  v10 = &v5[1536 * v7];
  if ( v10 )
  {
    *(_DWORD *)v10 = *(_DWORD *)a2;
    v11 = *(_DWORD *)(a2 + 4);
    *((_DWORD *)v10 + 1) = v11;
    *((_DWORD *)v10 + 380) = *(_DWORD *)(a2 + 1520);
    v12 = *(_DWORD *)(a2 + 1516);
    *((_DWORD *)v10 + 379) = v12;
    *((_QWORD *)v10 + 191) = *(_QWORD *)(a2 + 1528);
    v13 = *(const void **)(a2 + 1508);
    v14 = (v12 >> 3) + 1;
    if ( (v12 & 7) == 0 )
      v14 = v12 >> 3;
    if ( v13 )
    {
      v15 = -1;
      if ( v11 >> 3 >= 0 )
        v15 = v11 >> 3;
      v16 = (void *)operator new[](v15);
      v17 = v16;
      v18 = v13;
      *((_DWORD *)v10 + 377) = v16;
    }
    else
    {
      v17 = v10 + 8;
      v18 = (const void *)(a2 + 8);
      *((_DWORD *)v10 + 377) = 0;
      v16 = v10 + 8;
    }
    qmemcpy(v16, v18, v14);
    *((_DWORD *)v10 + 378) = v17;
  }
  if ( v3 == v2 )
  {
    v29 = (unsigned int)(v5 + 1536);
  }
  else
  {
    v19 = 0;
    v35 = v2 - v3;
    v32 = v3 - 1536;
    do
    {
      v20 = &v5[v19];
      if ( &v5[v19] )
      {
        *(_DWORD *)&v5[v19] = *(_DWORD *)&v2[v19];
        v21 = &v5[v19];
        v22 = *(_DWORD *)&v2[v19 + 4];
        *((_DWORD *)v21 + 1) = v22;
        *((_DWORD *)v21 + 380) = *(_DWORD *)&v2[v19 + 1520];
        v23 = *(_DWORD *)&v2[v19 + 1516];
        *((_DWORD *)v21 + 379) = v23;
        *(_QWORD *)&v5[v19 + 1528] = *(_QWORD *)&v2[v19 + 1528];
        v24 = (v23 >> 3) + 1;
        if ( (v23 & 7) == 0 )
          v24 = v23 >> 3;
        if ( *(_DWORD *)&v2[v19 + 1508] )
        {
          v27 = -1;
          if ( v22 >> 3 >= 0 )
            v27 = v22 >> 3;
          v25 = (char *)operator new[](v27);
          *((_DWORD *)v20 + 377) = v25;
          v26 = *(char **)&v2[v19 + 1508];
        }
        else
        {
          v25 = v20 + 8;
          *((_DWORD *)v20 + 377) = 0;
          v26 = &v2[v19 + 8];
        }
        qmemcpy(v25, v26, v24);
        *((_DWORD *)v20 + 378) = v25;
      }
      v19 += 1536;
    }
    while ( v35 + v19 );
    v28 = (char *)*a1;
    v3 = (char *)a1[1];
    v29 = (unsigned int)&v5[1536 * ((v32 - v2) / 0x600u) + 3072];
    if ( *a1 != v3 )
    {
      do
      {
        v30 = (void *)*((_DWORD *)v28 + 377);
        if ( v30 )
        {
          operator delete(v30);
          *((_DWORD *)v28 + 377) = 0;
        }
        v28 += 1536;
      }
      while ( v3 != v28 );
      v3 = (char *)*a1;
    }
  }
  if ( v3 )
    operator delete(v3);
  result = &v5[1536 * v33];
  *a1 = v5;
  a1[1] = (void *)v29;
  a1[2] = result;
  return result;
}
