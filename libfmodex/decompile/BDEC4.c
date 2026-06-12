/*
 * func-name: sub_BDEC4
 * func-address: 0xbdec4
 * export-type: decompile
 * callers: none
 * callees: 0x12938, 0xbf35c
 */

int __fastcall sub_BDEC4(int a1, int *a2, int *a3)
{
  size_t *v5; // r3
  int v6; // r2
  size_t v7; // r8
  int v8; // r2
  int v9; // r3
  _DWORD *v10; // r10
  _DWORD *v11; // r9
  int v12; // r5
  size_t v13; // r9
  size_t v14; // r8
  int v15; // r7
  int v16; // r2
  int v17; // r0
  size_t v18; // r2
  int v19; // r3
  int v20; // r0
  void *v21; // r0
  int v22; // r0
  int v23; // r2
  _DWORD *v24; // r3
  int v25; // r1
  int v26; // t1
  int v27; // r5
  int v28; // r2
  int v29; // r1
  _DWORD *v30; // r7
  int v31; // r0
  int v32; // r3
  int v33; // r12
  int v34; // lr
  int v35; // lr
  int v36; // r12
  int v37; // r7
  int v38; // lr
  int v39; // r10
  int *v40; // r7
  int v41; // r5
  int v42; // t1
  int v43; // r12
  int v44; // r0
  int v45; // r2
  int v46; // r1
  bool v47; // cc
  float v48; // s15
  float v49; // s14
  bool v50; // cc
  int v51; // r5
  int v52; // r7
  size_t v53; // r8
  int v54; // lr
  int *v55; // r2
  int v56; // r3
  int v57; // r3
  size_t v58; // r8
  size_t v59; // r5
  int v60; // r4
  int v61; // r1
  _DWORD *v63; // [sp+8h] [bp-4Ch] BYREF
  int v64; // [sp+Ch] [bp-48h]
  _DWORD *v65; // [sp+14h] [bp-40h]
  size_t v66; // [sp+18h] [bp-3Ch]
  _DWORD *v67; // [sp+1Ch] [bp-38h]
  _DWORD *v68; // [sp+20h] [bp-34h]
  int v69; // [sp+24h] [bp-30h]
  int v70; // [sp+28h] [bp-2Ch]
  size_t v71; // [sp+2Ch] [bp-28h]

  v5 = (size_t *)a2[16];
  v6 = a2[7];
  v69 = a1;
  v7 = *v5;
  v66 = v5[24];
  v8 = *(_DWORD *)(*(_DWORD *)(v7 + 28) + 4 * v6);
  v70 = *(_DWORD *)(v7 + 28);
  a2[9] = v8;
  v9 = *(_DWORD *)(v7 + 4);
  v64 = v8;
  v10 = &v63;
  v11 = &v63;
  v68 = &v63;
  if ( v9 > 0 )
  {
    v12 = 0;
    v63 = &v63;
    v13 = v7;
    v14 = v66;
    v65 = &v63;
    v15 = 0;
    v67 = dword_F336C;
    v71 = (unsigned int)(4 * v64) >> 1;
    do
    {
      ++v15;
      v16 = a3[a3[v12 + 1] + 257];
      v17 = (*(int (__fastcall **)(int, int *, _DWORD))(v67[*(_DWORD *)(v70 + 4 * v16 + 796)] + 20))(
              v69,
              a2,
              *(_DWORD *)(*(_DWORD *)(v14 + 20) + 4 * v16));
      v18 = v71;
      v19 = v17;
      v20 = *a2;
      v68[v12] = v19;
      (&v63)[v12] = (_DWORD *)(v19 != 0);
      v21 = *(void **)(v20 + v12 * 4);
      ++v12;
      memset(v21, 0, v18);
      v9 = *(_DWORD *)(v13 + 4);
    }
    while ( v9 > v15 );
    v7 = v13;
    v11 = v63;
    v10 = v65;
  }
  v22 = a3[289];
  if ( v22 > 0 )
  {
    v23 = 0;
    v24 = a3 + 289;
    do
    {
      v26 = v24[1];
      ++v24;
      v25 = v26;
      ++v23;
      if ( (&v63)[v26] || (&v63)[v24[256]] )
      {
        (&v63)[v25] = &dword_0 + 1;
        v22 = a3[289];
        (&v63)[v24[256]] = &dword_0 + 1;
      }
    }
    while ( v22 > v23 );
    v9 = *(_DWORD *)(v7 + 4);
  }
  if ( *a3 > 0 )
  {
    v27 = 0;
    v63 = &v63;
    v71 = (size_t)(a3 + 272);
    v65 = &off_F3374;
    while ( 1 )
    {
      if ( v9 > 0 )
      {
        v29 = 0;
        v30 = v63;
        v28 = 0;
        v31 = 0;
        do
        {
          while ( a3[v29 + 1] != v27 )
          {
            ++v31;
            ++v29;
            if ( v9 <= v31 )
              goto LABEL_24;
          }
          v32 = v30[v29];
          ++v31;
          v33 = v28;
          if ( v32 )
            v11[v28] = 1;
          v34 = *a2;
          if ( !v32 )
            v11[v28] = 0;
          ++v28;
          v9 = *(_DWORD *)(v7 + 4);
          v35 = *(_DWORD *)(v34 + v29 * 4);
          ++v29;
          v10[v33] = v35;
        }
        while ( v9 > v31 );
LABEL_24:
        v63 = v30;
      }
      else
      {
        v28 = 0;
      }
      ++v27;
      v36 = *(_DWORD *)(v71 + 4);
      v37 = *(_DWORD *)(v66 + 24);
      v67 = (_DWORD *)(v70 + 4 * v36);
      v38 = *(_DWORD *)(v37 + 4 * v36);
      v71 += 4;
      (*(void (__fastcall **)(int, int *, int, _DWORD *, _DWORD *, int))(v65[v67[327]] + 28))(
        v69,
        a2,
        v38,
        v10,
        v11,
        v28);
      if ( *a3 <= v27 )
        break;
      v9 = *(_DWORD *)(v7 + 4);
    }
    v9 = *(_DWORD *)(v7 + 4);
    v22 = a3[289];
  }
  if ( v22 > 0 )
  {
    v39 = *a2;
    v40 = &a3[v22 + 290];
    v41 = v64 / 2;
    do
    {
      v42 = *--v40;
      v43 = *(_DWORD *)(v39 + 4 * v42);
      v44 = *(_DWORD *)(v39 + 4 * v40[256]);
      if ( v41 > 0 )
      {
        v45 = 0;
        v71 = v9;
        v46 = 0;
        do
        {
          while ( 1 )
          {
            v48 = *(float *)(v43 + v45);
            v49 = *(float *)(v44 + v45);
            if ( v48 > 0.0 )
              break;
            ++v46;
            v50 = v49 <= 0.0;
            if ( v49 <= 0.0 )
            {
              *(float *)(v44 + v45) = v48;
              v49 = v48 - v49;
            }
            else
            {
              v48 = v49 + v48;
            }
            if ( v50 )
              *(float *)(v43 + v45) = v49;
            else
              *(float *)(v44 + v45) = v48;
            v45 += 4;
            if ( v46 == v41 )
              goto LABEL_47;
          }
          ++v46;
          v47 = v49 <= 0.0;
          if ( v49 <= 0.0 )
          {
            *(float *)(v44 + v45) = v48;
            v49 = v49 + v48;
          }
          else
          {
            v48 = v48 - v49;
          }
          if ( v47 )
            *(float *)(v43 + v45) = v49;
          else
            *(float *)(v44 + v45) = v48;
          v45 += 4;
        }
        while ( v46 != v41 );
LABEL_47:
        v9 = v71;
      }
    }
    while ( v40 != a3 + 290 );
  }
  if ( v9 > 0 )
  {
    v51 = 0;
    v52 = 0;
    v71 = v7;
    v53 = v66;
    do
    {
      ++v52;
      v54 = *(_DWORD *)(*a2 + v51 * 4);
      v55 = &a3[a3[v51 + 1]];
      v56 = v68[v51++];
      (*(void (__fastcall **)(int, int *, _DWORD, int, int))(dword_F336C[*(_DWORD *)(v70 + 4 * v55[257] + 796)] + 24))(
        v69,
        a2,
        *(_DWORD *)(*(_DWORD *)(v53 + 20) + 4 * v55[257]),
        v56,
        v54);
      v57 = *(_DWORD *)(v71 + 4);
    }
    while ( v57 > v52 );
    v58 = v71;
    if ( v57 > 0 )
    {
      v59 = v66;
      v60 = 0;
      do
      {
        v61 = *(_DWORD *)(*a2 + 4 * v60++);
        sub_BF35C(**(_DWORD **)(v59 + 4 * (a2[7] + 2)), v61, v61);
      }
      while ( *(_DWORD *)(v58 + 4) > v60 );
    }
  }
  return 0;
}
