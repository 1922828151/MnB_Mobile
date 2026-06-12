/*
 * func-name: _ZNK9rglString30remove_capped_parts_except_imgEv
 * func-address: 0x210f3c
 * export-type: decompile
 * callers: 0x21ada0
 * callees: 0x51058, 0x512bc, 0x51b44, 0x51dfc, 0x51e20, 0x210340
 */

int __fastcall rglString::remove_capped_parts_except_img(rglString *this, int a2)
{
  rglString *v2; // r5
  int v3; // r8
  int v4; // r0
  int i; // r11
  int v6; // r5
  int v7; // r0
  void *v8; // r10
  _DWORD *v9; // r0
  int v10; // r4
  int v11; // r7
  int v12; // r6
  unsigned int v13; // r1
  unsigned int v14; // r1
  size_t v15; // r8
  char *v16; // r0
  char *v17; // r6
  void *v18; // r9
  rglString *v19; // r4
  void *v20; // r8
  int *v21; // r0
  rglString *v22; // r5
  int v23; // r10
  int v24; // r4
  int v25; // r9
  unsigned int v26; // r1
  unsigned int v27; // r1
  size_t v28; // r11
  char *v29; // r0
  char *v30; // r7
  void *v31; // r6
  char *v34; // [sp+1Ch] [bp-284h]
  int v35; // [sp+20h] [bp-280h]
  int *v36; // [sp+24h] [bp-27Ch]
  char v37[4]; // [sp+28h] [bp-278h] BYREF
  void *v38; // [sp+2Ch] [bp-274h]
  int v39; // [sp+34h] [bp-26Ch]
  int v40; // [sp+38h] [bp-268h] BYREF
  char v41[4]; // [sp+B8h] [bp-1E8h] BYREF
  void *ptr; // [sp+BCh] [bp-1E4h]
  int v43; // [sp+C4h] [bp-1DCh]
  _DWORD v44[36]; // [sp+C8h] [bp-1D8h] BYREF
  char v45[132]; // [sp+158h] [bp-148h] BYREF
  int v46; // [sp+1DCh] [bp-C4h] BYREF
  char v47[4]; // [sp+1E0h] [bp-C0h] BYREF
  char *s1; // [sp+1E4h] [bp-BCh]
  int v49; // [sp+1ECh] [bp-B4h]
  int v50; // [sp+1F0h] [bp-B0h] BYREF
  int v51; // [sp+270h] [bp-30h] BYREF
  int v52; // [sp+274h] [bp-2Ch] BYREF

  v2 = this;
  v3 = a2;
  v34 = (char *)this + 16;
  *((_DWORD *)this + 1) = (char *)this + 16;
  *((_DWORD *)this + 2) = 128;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 16) = 0;
  *(_DWORD *)this = 0;
  v52 = 0;
  v4 = *(_DWORD *)(a2 + 12);
  v36 = (int *)(a2 + 12);
  if ( v4 >= 1 )
  {
    for ( i = 0; i < v4; ++i )
    {
      while ( *(_BYTE *)(*(_DWORD *)(v3 + 4) + i) == 60 )
      {
        v19 = v2;
        v51 = i;
        if ( i < 0 )
          goto LABEL_33;
        if ( v4 >= i + 4 )
        {
          v46 = i + 4;
          rglString::get_substring((rglString *)v47, (const int *)v3, &v51, &v46);
          v44[33] = v45;
          v44[34] = 128;
          v44[32] = 0;
          strcpy(v45, "<img");
          v44[35] = 4;
          if ( v49 == 4 )
            v6 = strcmp(s1, v45);
          else
            v6 = v49 | 4;
          if ( s1 != (char *)&v50 )
            free(s1);
          if ( !v6 )
            goto LABEL_33;
        }
        v7 = v51 + 1;
        if ( *v36 <= v51 + 1 )
          goto LABEL_33;
        while ( *(_BYTE *)(*(_DWORD *)(v3 + 4) + v7) != 62 )
        {
          if ( ++v7 >= *v36 )
            goto LABEL_33;
        }
        if ( v7 < 0 )
          goto LABEL_33;
        i = v7 + 1;
        rglString::get_substring((rglString *)v41, (const int *)v3, &v52, &v51);
        v8 = ptr;
        v9 = 0;
        v2 = v19;
        if ( !ptr )
          goto LABEL_30;
        v10 = v43;
        v11 = *((_DWORD *)v2 + 3);
        v12 = v43 + v11;
        if ( v43 + v11 )
        {
          v13 = *((_DWORD *)v2 + 2);
          if ( v13 < v12 + 1 )
          {
            v14 = v13 + 128;
            v35 = v43 + v11;
            if ( (unsigned int)(float)((float)*((int *)v2 + 2) + (float)*((int *)v2 + 2)) > v14 )
              v14 = (unsigned int)(float)((float)*((int *)v2 + 2) + (float)*((int *)v2 + 2));
            if ( v14 <= v12 + 1 )
              v14 = v12 + 1;
            v15 = 8 - (v14 & 7) + v14;
            v16 = (char *)malloc(v15);
            v17 = (char *)*((_DWORD *)v2 + 1);
            v18 = v16;
            qmemcpy(v16, v17, v11 + 1);
            if ( v17 != v34 )
            {
              free(v17);
              v8 = ptr;
              v10 = v43;
              v11 = *((_DWORD *)v2 + 3);
            }
            *((_DWORD *)v2 + 1) = v18;
            *((_DWORD *)v2 + 2) = v15;
            v3 = a2;
            v12 = v35;
          }
        }
        qmemcpy((void *)(*((_DWORD *)v2 + 1) + v11), v8, v10 + 1);
        v9 = ptr;
        *((_DWORD *)v2 + 3) = v12;
        if ( v9 != v44 )
LABEL_30:
          free(v9);
        v4 = *v36;
        v52 = i;
        if ( i >= v4 )
          return _stack_chk_guard;
      }
    }
    v19 = v2;
    v51 = -1;
LABEL_33:
    rglString::get_substring((rglString *)v37, (const int *)v3, &v52, v36);
    v20 = v38;
    v21 = 0;
    if ( !v38 )
      goto LABEL_44;
    v22 = v19;
    v23 = v39;
    v24 = *((_DWORD *)v19 + 3);
    v25 = v39 + v24;
    if ( v39 + v24 )
    {
      v26 = *((_DWORD *)v22 + 2);
      if ( v26 < v25 + 1 )
      {
        v27 = v26 + 128;
        if ( (unsigned int)(float)((float)*((int *)v22 + 2) + (float)*((int *)v22 + 2)) > v27 )
          v27 = (unsigned int)(float)((float)*((int *)v22 + 2) + (float)*((int *)v22 + 2));
        if ( v27 <= v25 + 1 )
          v27 = v25 + 1;
        v28 = 8 - (v27 & 7) + v27;
        v29 = (char *)malloc(v28);
        v30 = (char *)*((_DWORD *)v22 + 1);
        v31 = v29;
        qmemcpy(v29, v30, v24 + 1);
        if ( v30 != v34 )
        {
          free(v30);
          v20 = v38;
          v23 = v39;
          v24 = *((_DWORD *)v22 + 3);
        }
        *((_DWORD *)v22 + 1) = v31;
        *((_DWORD *)v22 + 2) = v28;
      }
    }
    qmemcpy((void *)(*((_DWORD *)v22 + 1) + v24), v20, v23 + 1);
    v21 = (int *)v38;
    *((_DWORD *)v22 + 3) = v25;
    if ( v21 != &v40 )
LABEL_44:
      free(v21);
    v52 = *v36;
  }
  return _stack_chk_guard;
}
