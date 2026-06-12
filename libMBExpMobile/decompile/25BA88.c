/*
 * func-name: _ZNSt6vectorI12rglBone_bodySaIS0_EEaSERKS2_
 * func-address: 0x25ba88
 * export-type: decompile
 * callers: 0x259cfc
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<rglBone_body>::operator=(int a1, __int64 **a2)
{
  __int64 *v3; // r7
  __int64 *v4; // r6
  __int64 *v5; // r0
  int v6; // r2
  unsigned int v7; // r8
  __int64 *v8; // r5
  __int64 *v9; // r0
  __int64 v10; // d17
  __int64 v11; // d18
  __int64 v12; // d19
  __int64 v13; // d20
  __int64 v14; // d21
  _DWORD *v15; // r12
  char *v16; // r5
  int v17; // r3
  __int64 v18; // d16
  __int64 v19; // d17
  __int64 v20; // d18
  __int64 v21; // d19
  __int64 *v22; // r2
  __int64 v23; // d20
  __int64 v24; // d21
  _QWORD *v25; // r2
  __int64 *i; // r0
  __int64 v27; // d17
  __int64 v28; // d18
  __int64 v29; // d19
  __int64 v30; // d20
  __int64 v31; // d21
  int v32; // r1
  __int64 v33; // d16
  __int64 v34; // d17
  __int64 v35; // d18
  __int64 v36; // d19
  __int64 *v37; // r2
  __int64 v38; // d20
  __int64 v39; // d21
  _QWORD *v40; // r2

  if ( a2 != (__int64 **)a1 )
  {
    v3 = *a2;
    v4 = a2[1];
    v5 = *(__int64 **)a1;
    v6 = (char *)v4 - (char *)*a2;
    v7 = -1431655765 * (v6 >> 4);
    if ( v7 <= -1431655765 * ((*(_DWORD *)(a1 + 8) - *(_DWORD *)a1) >> 4) )
    {
      v15 = (_DWORD *)(a1 + 4);
      v16 = *(char **)(a1 + 4);
      v17 = -1431655765 * ((v16 - (char *)v5) >> 4);
      if ( v17 >= v7 )
      {
        if ( v6 >= 1 )
        {
          v32 = -1431655765 * (v6 >> 4);
          do
          {
            v33 = *v3;
            v34 = v3[1];
            --v32;
            v35 = v3[4];
            v36 = v3[5];
            v37 = v3 + 2;
            v3 += 6;
            v38 = *v37;
            v39 = v37[1];
            *v5 = v33;
            v5[1] = v34;
            v5[4] = v35;
            v5[5] = v36;
            v40 = v5 + 2;
            v5 += 6;
            *v40 = v38;
            v40[1] = v39;
          }
          while ( v32 > 0 );
        }
      }
      else
      {
        if ( v16 - (char *)v5 >= 1 )
        {
          do
          {
            v18 = *v3;
            v19 = v3[1];
            --v17;
            v20 = v3[4];
            v21 = v3[5];
            v22 = v3 + 2;
            v3 += 6;
            v23 = *v22;
            v24 = v22[1];
            *v5 = v18;
            v5[1] = v19;
            v5[4] = v20;
            v5[5] = v21;
            v25 = v5 + 2;
            v5 += 6;
            *v25 = v23;
            v25[1] = v24;
          }
          while ( v17 > 0 );
          v3 = *a2;
          v4 = a2[1];
          v5 = *(__int64 **)a1;
          v16 = *(char **)(a1 + 4);
        }
        for ( i = (__int64 *)((char *)v3 + ((v16 - (char *)v5) & 0xFFFFFFF0)); v4 != i; v16 += 48 )
        {
          if ( v16 )
          {
            v27 = i[1];
            v28 = i[4];
            v29 = i[5];
            v30 = i[2];
            v31 = i[3];
            *(_QWORD *)v16 = *i;
            *((_QWORD *)v16 + 1) = v27;
            *((_QWORD *)v16 + 4) = v28;
            *((_QWORD *)v16 + 5) = v29;
            *((_QWORD *)v16 + 2) = v30;
            *((_QWORD *)v16 + 3) = v31;
          }
          i += 6;
        }
      }
    }
    else
    {
      v8 = 0;
      if ( v4 != v3 )
      {
        if ( v7 >= 0x5555556 )
          sub_3890B0();
        v9 = (__int64 *)operator new((char *)v4 - (char *)*a2);
        v8 = v9;
        do
        {
          if ( v9 )
          {
            v10 = v3[1];
            v11 = v3[4];
            v12 = v3[5];
            v13 = v3[2];
            v14 = v3[3];
            *v9 = *v3;
            v9[1] = v10;
            v9[4] = v11;
            v9[5] = v12;
            v9[2] = v13;
            v9[3] = v14;
          }
          v3 += 6;
          v9 += 6;
        }
        while ( v4 != v3 );
        v5 = *(__int64 **)a1;
      }
      if ( v5 )
        operator delete(v5);
      *(_DWORD *)a1 = v8;
      v15 = (_DWORD *)(a1 + 4);
      *(_DWORD *)(a1 + 8) = &v8[6 * v7];
    }
    *v15 = *(_DWORD *)a1 + 48 * v7;
  }
  return a1;
}
