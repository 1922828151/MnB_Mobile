/*
 * func-name: _ZlsR12rglIO_StreamRK7rglMesh
 * func-address: 0x1fb6e0
 * export-type: decompile
 * callers: 0x1faf1c
 * callees: 0x1ff454
 */

int __fastcall operator<<(int a1, int *a2)
{
  int v4; // r0
  int *v5; // r1
  int v6; // r1
  int v7; // r5
  int v8; // r7
  int v9; // r6
  int v10; // r0
  int v11; // r0
  int i; // r10
  int v13; // r7
  _DWORD *v14; // r7
  int v15; // t1
  int v16; // r5
  int v17; // r9
  int v18; // r6
  int v19; // r5
  int v20; // r6
  int v21; // r7
  int v22; // r9
  int v23; // r7
  void (__fastcall *v24)(int, int *); // r2
  int v25; // r5
  int v26; // r0
  int v27; // r0
  int v28; // r5
  int v29; // r5
  int v30; // r0
  int v31; // r0
  int v32; // r0
  int v33; // r6
  int v34; // r0
  int v35; // r5
  int v36; // r0
  int v37; // r5
  int v38; // r7
  unsigned __int16 *v39; // r6
  void (__fastcall *v40)(int, _DWORD *); // r2
  void (__fastcall *v41)(int, _DWORD *); // r2
  void (__fastcall *v42)(int, _DWORD *); // r2
  int v44; // [sp+4h] [bp-44h] BYREF
  bool v45; // [sp+Bh] [bp-3Dh] BYREF
  int v46; // [sp+Ch] [bp-3Ch] BYREF
  int v47; // [sp+10h] [bp-38h] BYREF
  int v48; // [sp+14h] [bp-34h] BYREF
  int v49; // [sp+18h] [bp-30h] BYREF
  int v50; // [sp+1Ch] [bp-2Ch] BYREF
  _DWORD v51[10]; // [sp+20h] [bp-28h] BYREF

  v4 = a2[78];
  v5 = a2 + 1;
  if ( rgl_HLSL_mode )
    v4 |= 0x10000u;
  v50 = v4 | 0x20000;
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a1 + 12))(a1, v5);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a1 + 24))(a1, &v50);
  if ( a2[44] >= 2 )
    v6 = (int)(a2 + 41);
  else
    v6 = a2[77] + 4;
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 12))(a1, v6);
  v49 = -1431655765 * ((a2[92] - a2[91]) >> 3);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a1 + 24))(a1, &v49);
  if ( v49 >= 1 )
  {
    v7 = 0;
    v8 = 4;
    do
    {
      v9 = a2[91] + v8;
      v10 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 44))(a1, v9 - 4);
      v11 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v10 + 44))(v10, v9);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v11 + 44))(v11, v9 + 4);
      v8 += 24;
      ++v7;
    }
    while ( v7 < v49 );
  }
  v48 = (a2[95] - a2[94]) >> 4;
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a1 + 24))(a1, &v48);
  if ( v48 >= 1 )
  {
    for ( i = 0; i < v48; ++i )
    {
      v13 = a2[94] + 16 * i;
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 24))(a1, v13);
      v15 = *(_DWORD *)(v13 + 4);
      v14 = (_DWORD *)(v13 + 4);
      v51[0] = (v14[1] - v15) >> 3;
      (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 24))(a1, v51);
      v16 = 4;
      v17 = 0;
      if ( v51[0] >= 1 )
      {
        do
        {
          v18 = *v14 + v16;
          (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 24))(a1, v18 - 4);
          (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 44))(a1, v18);
          v16 += 8;
          ++v17;
        }
        while ( v17 < v51[0] );
      }
    }
  }
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a1 + 24))(a1, a2 + 110);
  if ( a2[110] >= 1 )
  {
    v19 = 0;
    v20 = 0;
    v21 = 0;
    do
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 24))(a1, a2[109] + v19);
      operator<<(a1, a2[108] + v20);
      v19 += 4;
      v20 += 24;
      ++v21;
    }
    while ( v21 < a2[110] );
  }
  v47 = 954437177 * ((a2[86] - a2[85]) >> 3);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a1 + 24))(a1, &v47);
  if ( v47 >= 1 )
  {
    v22 = 0;
    v23 = 60;
    do
    {
      v24 = *(void (__fastcall **)(int, int *))(*(_DWORD *)a1 + 24);
      v46 = *(unsigned __int16 *)(a2[85] + v23 - 4);
      v24(a1, &v46);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 28))(a1, a2[85] + v23);
      v25 = a2[85] + v23;
      v26 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 44))(a1, v25 - 60);
      v27 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v26 + 44))(v26, v25 - 56);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v27 + 44))(v27, v25 - 52);
      v28 = v50;
      if ( (v50 & 0x10000) != 0 )
      {
        v29 = a2[85] + v23;
        v30 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 44))(a1, v29 - 48);
        v31 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v30 + 44))(v30, v29 - 44);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v31 + 44))(v31, v29 - 40);
        v32 = a2[85] + v23;
        v45 = (float)((float)((float)((float)((float)(*(float *)(v32 - 56) * *(float *)(v32 - 40))
                                            - (float)(*(float *)(v32 - 52) * *(float *)(v32 - 44)))
                                    * *(float *)(v32 - 36))
                            + (float)((float)((float)(*(float *)(v32 - 52) * *(float *)(v32 - 48))
                                            - (float)(*(float *)(v32 - 40) * *(float *)(v32 - 60)))
                                    * *(float *)(v32 - 32)))
                    + (float)((float)((float)(*(float *)(v32 - 44) * *(float *)(v32 - 60))
                                    - (float)(*(float *)(v32 - 56) * *(float *)(v32 - 48)))
                            * *(float *)(v32 - 28))) < 0.0;
        (*(void (__fastcall **)(int, bool *))(*(_DWORD *)a1 + 40))(a1, &v45);
        v28 = v50;
      }
      v33 = a2[85] + v23;
      v34 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 44))(a1, v33 - 12);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v34 + 44))(v34, v33 - 8);
      if ( (v28 & 0x20000) == 0 )
      {
        v35 = a2[85] + v23;
        v36 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 44))(a1, v35 - 12);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v36 + 44))(v36, v35 - 8);
      }
      ++v22;
      v23 += 72;
    }
    while ( v22 < v47 );
  }
  v44 = -1431655765 * ((a2[98] - a2[97]) >> 1);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a1 + 24))(a1, &v44);
  if ( v44 >= 1 )
  {
    v37 = 0;
    v38 = 2;
    do
    {
      v39 = (unsigned __int16 *)(a2[97] + v38);
      v40 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 24);
      v51[0] = *(v39 - 1);
      v40(a1, v51);
      v41 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 24);
      v51[0] = *v39;
      v41(a1, v51);
      v42 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 24);
      v51[0] = v39[1];
      v42(a1, v51);
      v38 += 6;
      ++v37;
    }
    while ( v37 < v44 );
  }
  return a1;
}
