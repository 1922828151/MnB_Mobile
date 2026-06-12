/*
 * func-name: _ZN12rglMeta_mesh10merge_withESt6vectorIP11rglMesh_lodSaIS2_EEi
 * func-address: 0x1dec38
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0xacce0, 0x10d4fc, 0x20e0d8, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglMeta_mesh::merge_with(int a1, int *a2, int a3)
{
  int v4; // r0
  int v5; // r6
  unsigned int v6; // r9
  int *v7; // r7
  int v8; // r1
  int v9; // r4
  unsigned int v10; // r6
  int v11; // r0
  int v12; // r10
  _DWORD *v13; // r11
  _DWORD **v14; // r5
  _DWORD *v15; // r0
  _DWORD *v16; // r1
  _DWORD *v17; // r2
  int v18; // r1
  int v19; // r3
  int v20; // r0
  int v21; // r1
  unsigned int v22; // r11
  int v23; // r1
  char **v24; // r7
  void **v25; // r10
  int v26; // r4
  int v27; // r6
  int v28; // r0
  int v29; // r0
  __int64 v30; // d16
  __int64 v31; // d17
  __int64 v32; // d18
  __int64 v33; // d19
  __int64 v34; // d20
  __int64 v35; // d21
  __int64 v36; // d16
  __int64 v37; // d17
  __int64 v38; // d18
  __int64 v39; // d19
  __int64 v40; // d20
  __int64 v41; // d21
  __int64 v42; // d23
  char *v43; // r0
  void *v44; // r7
  char *v45; // r4
  int v46; // r1
  void **v47; // r8
  signed int v48; // r5
  int v49; // r0
  unsigned int v50; // r9
  char *v51; // r10
  char *v52; // r5
  char *v53; // r1
  int result; // r0
  int v55; // [sp+4h] [bp-3Ch]
  int v57; // [sp+Ch] [bp-34h]
  int *v58; // [sp+10h] [bp-30h]
  char **v59; // [sp+14h] [bp-2Ch]
  char **v60; // [sp+18h] [bp-28h]

  v4 = *a2;
  v5 = a2[1];
  if ( v5 != *a2 )
  {
    v6 = 0;
    v55 = a3;
    do
    {
      v7 = *(int **)(v4 + 4 * v6);
      v8 = *v7;
      if ( v7[1] != *v7 )
      {
        v9 = 0;
        v10 = 0;
        v11 = a1 + 12 * v6;
        v12 = v11 + 52;
        v13 = (_DWORD *)(v11 + 60);
        v14 = (_DWORD **)(v11 + 56);
        do
        {
          v15 = *v14;
          v16 = (_DWORD *)(v8 + v9);
          if ( *v14 == (_DWORD *)*v13 )
          {
            std::vector<rglMesh *>::_M_emplace_back_aux<rglMesh * const&>(v12, v16);
          }
          else
          {
            v17 = 0;
            if ( v15 )
            {
              *v15 = *v16;
              v17 = *v14;
            }
            *v14 = v17 + 1;
          }
          v8 = *v7;
          v9 += 4;
          ++v10;
        }
        while ( v10 < (v7[1] - *v7) >> 2 );
        v4 = *a2;
        v5 = a2[1];
      }
      v18 = v5 - v4;
      ++v6;
    }
    while ( v6 < (v5 - v4) >> 2 );
    a3 = v55;
    v19 = v18 >> 2;
    if ( v18 >> 2 && v19 < (unsigned int)v55 && v19 < v55 )
    {
      v58 = *(int **)(v4 + 4 * v19 - 4);
      v20 = *v58;
      v21 = v58[1];
      do
      {
        if ( v21 == v20 )
        {
          v57 = v19;
          v21 = v20;
        }
        else
        {
          v22 = 0;
          v57 = v19;
          v23 = a1 + 12 * v19;
          v24 = (char **)(v23 + 56);
          v25 = (void **)(v23 + 52);
          v60 = (char **)(v23 + 60);
          v59 = (char **)(v23 + 56);
          do
          {
            v26 = *(_DWORD *)(v20 + 4 * v22);
            v27 = operator new(0x310u);
            rglMesh::rglMesh((rglMesh *)v27);
            v28 = *(_DWORD *)(v26 + 160);
            if ( !v28 )
              v28 = v26;
            *(_DWORD *)(v27 + 160) = v28;
            v29 = *(_DWORD *)(v26 + 308);
            *(_DWORD *)(v27 + 308) = v29;
            if ( v29 )
              ++*(_DWORD *)(v29 + 364);
            *(_DWORD *)(v27 + 312) = *(_DWORD *)(v26 + 312);
            *(_DWORD *)(v27 + 324) = *(_DWORD *)(v26 + 324);
            *(_DWORD *)(v27 + 328) = *(_DWORD *)(v26 + 328);
            *(_BYTE *)(v27 + 401) = 0;
            *(_BYTE *)(v27 + 400) = 0;
            rglString::operator=(v27 + 4, v26 + 4);
            *(_DWORD *)(v27 + 724) = *(_DWORD *)(v26 + 724);
            v30 = *(_QWORD *)(v26 + 760);
            v31 = *(_QWORD *)(v26 + 768);
            v32 = *(_QWORD *)(v26 + 744);
            v33 = *(_QWORD *)(v26 + 752);
            v34 = *(_QWORD *)(v26 + 728);
            v35 = *(_QWORD *)(v26 + 736);
            *(_DWORD *)(v27 + 776) = *(_DWORD *)(v26 + 776);
            *(_QWORD *)(v27 + 760) = v30;
            *(_QWORD *)(v27 + 768) = v31;
            *(_QWORD *)(v27 + 744) = v32;
            *(_QWORD *)(v27 + 752) = v33;
            *(_QWORD *)(v27 + 728) = v34;
            *(_QWORD *)(v27 + 736) = v35;
            *(_BYTE *)(v27 + 780) = 0;
            *(_DWORD *)(v27 + 336) = *(_DWORD *)(v26 + 336);
            *(_DWORD *)(v27 + 508) = *(_DWORD *)(v26 + 508);
            v36 = *(_QWORD *)(v26 + 476);
            v37 = *(_QWORD *)(v26 + 484);
            v38 = *(_QWORD *)(v26 + 460);
            v39 = *(_QWORD *)(v26 + 468);
            v40 = *(_QWORD *)(v26 + 444);
            v41 = *(_QWORD *)(v26 + 452);
            v42 = *(_QWORD *)(v26 + 500);
            *(_QWORD *)(v27 + 492) = *(_QWORD *)(v26 + 492);
            *(_QWORD *)(v27 + 500) = v42;
            *(_QWORD *)(v27 + 476) = v36;
            *(_QWORD *)(v27 + 484) = v37;
            *(_QWORD *)(v27 + 460) = v38;
            *(_QWORD *)(v27 + 468) = v39;
            *(_QWORD *)(v27 + 444) = v40;
            *(_QWORD *)(v27 + 452) = v41;
            v43 = *v24;
            if ( *v24 == *v60 )
            {
              v44 = *v25;
              v45 = 0;
              v46 = 1;
              v47 = v25;
              v48 = v43 - (_BYTE *)*v25;
              v49 = 1;
              if ( v48 >> 2 )
                v49 = v48 >> 2;
              v50 = v49 + (v48 >> 2);
              if ( !(v50 >> 30) )
                v46 = v50 >> 30;
              if ( (v50 < v48 >> 2) | v46 )
                v50 = 0x3FFFFFFF;
              if ( v50 )
              {
                if ( v50 >= 0x40000000 )
                  sub_3890B0();
                v45 = (char *)operator new(4 * v50);
              }
              v51 = &v45[4 * (v48 >> 2)];
              if ( v51 )
                *(_DWORD *)v51 = v27;
              if ( v48 >> 2 )
                memmove(v45, v44, v48);
              v52 = v51 + 4;
              if ( v44 )
                operator delete(v44);
              v24 = v59;
              v25 = v47;
              *v47 = v45;
              *v59 = v52;
              *v60 = &v45[4 * v50];
            }
            else
            {
              v53 = 0;
              if ( v43 )
              {
                *(_DWORD *)v43 = v27;
                v53 = *v24;
              }
              *v24 = v53 + 4;
            }
            ++v22;
            v20 = *v58;
            v21 = v58[1];
          }
          while ( v22 < (v21 - *v58) >> 2 );
        }
        a3 = v55;
        v19 = v57 + 1;
      }
      while ( v57 + 1 < v55 );
    }
  }
  result = *(_DWORD *)(a1 + 112);
  if ( result < a3 )
    *(_DWORD *)(a1 + 112) = a3;
  return result;
}
