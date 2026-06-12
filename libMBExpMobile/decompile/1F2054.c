/*
 * func-name: _ZSt16__merge_adaptiveIN9__gnu_cxx17__normal_iteratorIPP13rglRender_recSt6vectorIS3_SaIS3_EEEEiS4_PFbPKS2_SA_EEvT_SD_SD_T0_SE_T1_SE_T2_
 * func-address: 0x1f2054
 * export-type: decompile
 * callers: 0x1f1eb0, 0x1f2054
 * callees: 0x50dac, 0x1f2054, 0x1f2370
 */

void __fastcall std::__merge_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,rglRender_rec **,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
        char *a1,
        char *a2,
        char *a3,
        int a4,
        int a5,
        char *a6,
        int a7,
        int (__fastcall *a8)(int, int))
{
  int v8; // r4
  int v10; // r7
  bool v11; // r2
  char *v12; // r11
  char *v13; // r9
  char *v14; // r6
  int v15; // r5
  char *v16; // r4
  int v17; // kr00_4
  int v18; // r5
  int v19; // r7
  int v20; // r0
  char *v21; // r11
  int v22; // r1
  int v23; // r0
  int v24; // r7
  int v25; // r6
  int v26; // r9
  char *v27; // r5
  int v28; // r11
  char *v29; // r5
  signed int v30; // r2
  int v31; // r4
  char *v32; // r4
  int v33; // r0
  int v34; // t1
  int v35; // t1
  int v36; // r0
  char *v37; // r4
  int v38; // t1
  int v39; // t1
  signed int v40; // r2
  char *v41; // r1
  char *v42; // r0
  int v43; // [sp+10h] [bp-38h]
  char *v44; // [sp+14h] [bp-34h]
  char *v45; // [sp+18h] [bp-30h]
  int v46; // [sp+1Ch] [bp-2Ch]
  int v47; // [sp+20h] [bp-28h]

  v8 = a5;
  v10 = a7;
  v11 = a4 > a5;
  v12 = a2;
  v13 = a1;
  if ( a4 > a5 || a4 > a7 )
  {
    while ( 1 )
    {
      v44 = a2;
      v45 = a1;
      if ( v8 <= v10 )
        break;
      v47 = a4;
      if ( v11 )
      {
        v46 = v8;
        v14 = v12;
        v15 = (a3 - v12) >> 2;
        v16 = &v13[4 * (a4 / 2)];
        while ( 1 )
        {
          v19 = v15;
          if ( v15 < 1 )
            break;
          v15 >>= 1;
          if ( a8(*(_DWORD *)&v14[4 * (v19 >> 1)], *(_DWORD *)v16) == 1 )
          {
            v14 += 4 * v15 + 4;
            v15 = v19 - 1 - v15;
          }
        }
        v20 = v14 - v12;
        v21 = v14;
        v22 = v47 / 2;
        v23 = v20 >> 2;
      }
      else
      {
        v17 = v8;
        v46 = v8;
        v16 = v13;
        v18 = (v12 - v13) >> 2;
        while ( 1 )
        {
          v24 = v18;
          if ( v18 < 1 )
            break;
          v18 >>= 1;
          if ( !a8(*(_DWORD *)&v12[4 * (v17 / 2)], *(_DWORD *)&v16[4 * (v24 >> 1)]) )
          {
            v16 += 4 * v18 + 4;
            v18 = v24 - 1 - v18;
          }
        }
        v21 = &v12[4 * (v17 / 2)];
        v22 = (v16 - v13) >> 2;
        v23 = v17 / 2;
      }
      v25 = v23;
      v43 = v22;
      v26 = v47 - v22;
      v10 = a7;
      v27 = v21;
      v28 = std::__rotate_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,rglRender_rec **,int>(
              v16,
              v44,
              v21,
              v47 - v22,
              v23,
              a6,
              a7);
      std::__merge_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,rglRender_rec **,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
        v45,
        v16,
        v28,
        v43,
        v25,
        a6,
        a7,
        a8);
      a4 = v26;
      v13 = (char *)v28;
      v12 = v27;
      v8 = v46 - v25;
      a2 = v27;
      v11 = a4 > v46 - v25;
      a1 = v13;
      if ( a4 <= v46 - v25 )
      {
        a2 = v27;
        a1 = v13;
        if ( a4 <= a7 )
          goto LABEL_17;
      }
    }
    if ( (a3 - v12) >> 2 )
      memmove(a6, v12, a3 - v12);
    v36 = (a3 - v12) >> 2;
    if ( v13 == v12 )
    {
      if ( !v36 )
        return;
      v42 = &a3[-4 * v36];
      v41 = a6;
      v40 = a3 - v12;
    }
    else
    {
      if ( !v36 )
        return;
      v37 = &a6[4 * v36 - 4];
      while ( 1 )
      {
        v38 = *((_DWORD *)v12 - 1);
        v12 -= 4;
        if ( a8(*(_DWORD *)v37, v38) != 1 )
        {
          do
          {
            *((_DWORD *)a3 - 1) = *(_DWORD *)v37;
            a3 -= 4;
            if ( a6 == v37 )
              return;
            v39 = *((_DWORD *)v37 - 1);
            v37 -= 4;
          }
          while ( !a8(v39, *(_DWORD *)v12) );
        }
        *((_DWORD *)a3 - 1) = *(_DWORD *)v12;
        if ( v13 == v12 )
          break;
        a3 -= 4;
      }
      v40 = v37 + 4 - a6;
      if ( !(v40 >> 2) )
        return;
      v41 = a6;
      v42 = &a3[4 * ~(v40 >> 2)];
    }
    goto LABEL_39;
  }
LABEL_17:
  v29 = a6;
  v30 = v12 - v13;
  if ( (v12 - v13) >> 2 )
  {
    v31 = v30 >> 2;
    memmove(a6, v13, v30);
    v32 = &a6[4 * v31];
    while ( v12 != a3 )
    {
      if ( a8(*(_DWORD *)v12, *(_DWORD *)v29) == 1 )
      {
        v35 = *(_DWORD *)v12;
        v12 += 4;
        v33 = v35;
      }
      else
      {
        v34 = *(_DWORD *)v29;
        v29 += 4;
        v33 = v34;
      }
      *(_DWORD *)v13 = v33;
      v13 += 4;
      if ( v29 == v32 )
        return;
    }
    if ( v29 != v32 )
    {
      v40 = v32 - v29;
      v42 = v13;
      v41 = v29;
LABEL_39:
      memmove(v42, v41, v40);
    }
  }
}
