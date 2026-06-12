/*
 * func-name: _ZN11rglManifold13build_regionsERKiS1_S1_
 * func-address: 0x311c08
 * export-type: decompile
 * callers: 0x30d7e0
 * callees: 0x3120b8, 0x312258, 0x352714, 0x352dec
 */

void __fastcall rglManifold::build_regions(rglManifold *this, const int *a2, const int *a3, const int *a4)
{
  int v5; // r8
  int v6; // r7
  int v8; // r5
  unsigned int v9; // r3
  unsigned int v10; // r0
  int v11; // r1
  int v12; // r3
  __int64 v13; // r0
  _DWORD *v14; // r9
  __int64 v15; // r0
  int v16; // r2
  int v17; // r11
  int v18; // r12
  int v19; // r0
  int v20; // r1
  int v21; // r2
  _DWORD *v22; // r2
  int v23; // t1
  int v24; // r0
  int *v25; // r1
  int v26; // r2
  int v27; // r7
  int v28; // r3
  int v29; // r6
  int v30; // r7
  int v31; // r9
  int v32; // r0
  int v33; // r3
  int region_with_tag_for_joker_region; // r0
  int v35; // r5
  int v36; // r3
  int v37; // r2
  int v38; // r1
  unsigned int v39; // r3
  int v40; // r6
  int v41; // r0
  int *v42; // r5
  unsigned int v43; // r1
  int v44; // r7
  int v45; // [sp+18h] [bp-58h]
  int *v48; // [sp+24h] [bp-4Ch]
  _DWORD *v49; // [sp+28h] [bp-48h]
  int v50; // [sp+2Ch] [bp-44h]
  int v51; // [sp+30h] [bp-40h] BYREF
  int v52; // [sp+34h] [bp-3Ch] BYREF
  int v53; // [sp+38h] [bp-38h] BYREF
  int v54[13]; // [sp+3Ch] [bp-34h] BYREF

  v5 = *((_DWORD *)this + 4);
  v6 = *((_DWORD *)this + 3);
  v8 = v5;
  v9 = -252645135 * ((v5 - v6) >> 3);
  if ( v5 != v6 )
  {
    v10 = 0;
    v11 = 72;
    v5 = v6;
    do
    {
      *(_DWORD *)(v5 + v11) = -1;
      ++v10;
      *(_DWORD *)(*((_DWORD *)this + 3) + v11 + 4) = -1;
      v12 = *((_DWORD *)this + 3) + v11;
      v11 += 136;
      *(_DWORD *)(v12 + 8) = -1;
      v5 = *((_DWORD *)this + 3);
      v8 = *((_DWORD *)this + 4);
      v9 = -252645135 * ((v8 - v5) >> 3);
    }
    while ( v10 < v9 );
  }
  v13 = 4LL * v9;
  if ( !is_mul_ok(4u, v9) )
    HIDWORD(v13) = 1;
  if ( HIDWORD(v13) )
    LODWORD(v13) = -1;
  v14 = (_DWORD *)operator new[](v13);
  v49 = v14;
  v15 = 4LL * (unsigned int)(-252645135 * ((v8 - v5) >> 3));
  if ( !is_mul_ok(-252645135 * ((v8 - v5) >> 3), 4u) )
    HIDWORD(v15) = 1;
  if ( HIDWORD(v15) )
    LODWORD(v15) = -1;
  v48 = (int *)operator new[](v15);
  if ( v8 == v5 )
  {
    v42 = v48;
    v51 = 0;
  }
  else
  {
    v16 = 0;
    v17 = -1;
    v18 = -252645135;
    v50 = -1;
    do
    {
      v19 = v16;
      v53 = v16;
      if ( v17 < 0 )
      {
        v20 = v16;
      }
      else
      {
        v20 = v14[v17--];
        v19 = v16 - 1;
        v53 = v20;
      }
      v45 = v19;
      v21 = v5 + 136 * v20;
      v23 = *(_DWORD *)(v21 + 72);
      v22 = (_DWORD *)(v21 + 72);
      if ( v23 < 0 )
      {
        if ( *(_DWORD *)(v5 + 136 * v20 + 36) == *a4 )
        {
          *v22 = 99999999;
          v24 = *((_DWORD *)this + 3);
          v25 = (int *)(v24 + 136 * v53);
          v26 = *v25;
          if ( *v25 >= 1 )
          {
            v27 = 0;
            v28 = v24 + 136 * v53 + 40;
            do
            {
              v29 = *(_DWORD *)(v28 + 4 * v27);
              if ( v29 >= 0 && *(int *)(v24 + 136 * v29 + 72) < 0 )
              {
                v14[++v17] = v29;
                v26 = *v25;
              }
              ++v27;
            }
            while ( v27 < v26 );
          }
        }
        else
        {
          if ( *(int *)(v5 + 136 * v20) <= 0 )
            goto LABEL_59;
          v30 = 0;
          v31 = -1;
          do
          {
            v32 = *(_DWORD *)(v5 + 136 * v20 + 4 * v30 + 40);
            v52 = v32;
            if ( v32 >= 0 )
            {
              v33 = *(_DWORD *)(v5 + 136 * v32 + 36);
              region_with_tag_for_joker_region = -1;
              if ( v33 == *a4 )
              {
                v54[0] = 0;
                v35 = v18;
                *v48 = v20;
                region_with_tag_for_joker_region = rglManifold::find_region_with_tag_for_joker_region(
                                                     this,
                                                     &v52,
                                                     &v53,
                                                     v48,
                                                     v54,
                                                     a2,
                                                     a3,
                                                     a4);
                v5 = *((_DWORD *)this + 3);
                v18 = v35;
                v20 = v53;
              }
              if ( *(float *)(v5 + 136 * v20 + 4 * v30 + 56) < 1000000000.0 || *(_DWORD *)(v5 + 136 * v52 + 36) == *a4 )
              {
                if ( region_with_tag_for_joker_region < 0 )
                {
                  v36 = v5 + 136 * v52;
                  if ( *(_DWORD *)(v36 + 36) != *a4 )
                    region_with_tag_for_joker_region = *(_DWORD *)(v36 + 72);
                }
                if ( *(int *)(v5 + 136 * v52 + 72) < 0 )
                  v49[++v17] = v52;
                if ( v31 >= 0 )
                {
                  if ( region_with_tag_for_joker_region >= 0 && v31 != region_with_tag_for_joker_region )
                  {
                    v37 = region_with_tag_for_joker_region;
                    if ( v31 < region_with_tag_for_joker_region )
                      v37 = v31;
                    if ( v31 > region_with_tag_for_joker_region )
                      region_with_tag_for_joker_region = v31;
                    --v50;
                    if ( *((_DWORD *)this + 4) != v5 )
                    {
                      v38 = 72;
                      v39 = 0;
                      do
                      {
                        v40 = *(_DWORD *)(v5 + v38);
                        if ( v40 <= region_with_tag_for_joker_region || v40 == 99999999 )
                        {
                          if ( v40 == region_with_tag_for_joker_region )
                            *(_DWORD *)(v5 + v38) = v37;
                        }
                        else
                        {
                          *(_DWORD *)(v5 + v38) = v40 - 1;
                        }
                        v5 = *((_DWORD *)this + 3);
                        v38 += 136;
                        ++v39;
                      }
                      while ( v39 < ((*((_DWORD *)this + 4) - v5) >> 3) * v18 );
                      v20 = v53;
                    }
                    v31 = v37;
                  }
                }
                else
                {
                  v31 = region_with_tag_for_joker_region;
                }
              }
            }
            ++v30;
          }
          while ( v30 < *(_DWORD *)(v5 + 136 * v20) );
          if ( v31 < 0 )
LABEL_59:
            *(_DWORD *)(v5 + 136 * v20 + 72) = ++v50;
          else
            *(_DWORD *)(v5 + 136 * v20 + 72) = v31;
          v14 = v49;
        }
      }
      v5 = *((_DWORD *)this + 3);
      v41 = *((_DWORD *)this + 4);
      v16 = v45 + 1;
    }
    while ( v45 + 1 < (unsigned int)(((v41 - v5) >> 3) * v18) );
    v42 = v48;
    v43 = 0;
    v51 = 0;
    if ( v41 != v5 )
    {
      do
      {
        if ( *(_DWORD *)(v5 + 136 * v43 + 72) == 99999999 )
        {
          *v48 = v43;
          v54[0] = 0;
          v44 = v18;
          rglManifold::find_accessible_regions_for_joker_region(this, &v51, &v51, v48, v54);
          v5 = *((_DWORD *)this + 3);
          v18 = v44;
          v41 = *((_DWORD *)this + 4);
          v43 = v51;
        }
        v51 = ++v43;
      }
      while ( v43 < ((v41 - v5) >> 3) * v18 );
    }
  }
  if ( v14 )
    operator delete[](v14);
  if ( v42 )
    operator delete[](v42);
}
