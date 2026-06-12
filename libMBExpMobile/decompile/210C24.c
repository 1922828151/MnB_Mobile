/*
 * func-name: _ZNK9rglString19remove_capped_partsEv
 * func-address: 0x210c24
 * export-type: decompile
 * callers: 0x2230f0, 0x2816d0, 0x2892cc, 0x292d90, 0x2b2a90, 0x2caed8
 * callees: 0x51058, 0x512bc, 0x51b44, 0x51dfc, 0x210340
 */

int __fastcall rglString::remove_capped_parts(rglString *this, int a2)
{
  int v3; // r8
  int v4; // r10
  int v5; // r0
  int v6; // r1
  int v7; // r2
  void *v8; // r7
  int *v9; // r0
  int v10; // r6
  int v11; // r11
  int v12; // r5
  unsigned int v13; // r1
  unsigned int v14; // r1
  size_t v15; // r5
  char *v16; // r0
  char *v17; // r9
  void *v18; // r8
  void *v19; // r8
  int *v20; // r0
  int v21; // r10
  int v22; // r5
  int v23; // r9
  unsigned int v24; // r1
  unsigned int v25; // r1
  size_t v26; // r11
  char *v27; // r0
  char *v28; // r6
  void *v29; // r7
  char *v32; // [sp+14h] [bp-15Ch]
  int *v33; // [sp+18h] [bp-158h]
  int v34; // [sp+1Ch] [bp-154h]
  char v35[4]; // [sp+20h] [bp-150h] BYREF
  void *v36; // [sp+24h] [bp-14Ch]
  int v37; // [sp+2Ch] [bp-144h]
  int v38; // [sp+30h] [bp-140h] BYREF
  char v39[4]; // [sp+B0h] [bp-C0h] BYREF
  void *ptr; // [sp+B4h] [bp-BCh]
  int v41; // [sp+BCh] [bp-B4h]
  int v42; // [sp+C0h] [bp-B0h] BYREF
  int v43; // [sp+140h] [bp-30h] BYREF
  int v44; // [sp+144h] [bp-2Ch] BYREF

  v3 = a2;
  v4 = 0;
  v32 = (char *)this + 16;
  *((_DWORD *)this + 1) = (char *)this + 16;
  *((_DWORD *)this + 2) = 128;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 16) = 0;
  *(_DWORD *)this = 0;
  v44 = 0;
  v5 = *(_DWORD *)(a2 + 12);
  v33 = (int *)(a2 + 12);
  if ( v5 >= 1 )
  {
    do
    {
      v6 = *(_DWORD *)(v3 + 4);
      while ( *(_BYTE *)(v6 + v4) != 60 )
      {
        if ( ++v4 >= v5 )
        {
          v43 = -1;
LABEL_26:
          rglString::get_substring((rglString *)v35, (const int *)v3, &v44, v33);
          v19 = v36;
          v20 = 0;
          if ( !v36 )
            goto LABEL_37;
          v21 = v37;
          v22 = *((_DWORD *)this + 3);
          v23 = v37 + v22;
          if ( v37 + v22 )
          {
            v24 = *((_DWORD *)this + 2);
            if ( v24 < v23 + 1 )
            {
              v25 = v24 + 128;
              if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v25 )
                v25 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
              if ( v25 <= v23 + 1 )
                v25 = v23 + 1;
              v26 = 8 - (v25 & 7) + v25;
              v27 = (char *)malloc(v26);
              v28 = (char *)*((_DWORD *)this + 1);
              v29 = v27;
              qmemcpy(v27, v28, v22 + 1);
              if ( v28 != v32 )
              {
                free(v28);
                v19 = v36;
                v21 = v37;
                v22 = *((_DWORD *)this + 3);
              }
              *((_DWORD *)this + 1) = v29;
              *((_DWORD *)this + 2) = v26;
            }
          }
          qmemcpy((void *)(*((_DWORD *)this + 1) + v22), v19, v21 + 1);
          v20 = (int *)v36;
          *((_DWORD *)this + 3) = v23;
          if ( v20 != &v38 )
LABEL_37:
            free(v20);
          v44 = *v33;
          return _stack_chk_guard;
        }
      }
      v43 = v4;
      if ( v4 < 0 )
        goto LABEL_26;
      v7 = v4 + 1;
      if ( v5 <= v4 + 1 )
        goto LABEL_26;
      while ( *(_BYTE *)(v6 + v7) != 62 )
      {
        if ( ++v7 >= v5 )
          goto LABEL_26;
      }
      if ( v7 < 0 )
        goto LABEL_26;
      v4 = v7 + 1;
      rglString::get_substring((rglString *)v39, (const int *)v3, &v44, &v43);
      v8 = ptr;
      v9 = 0;
      if ( !ptr )
        goto LABEL_23;
      v10 = v41;
      v11 = *((_DWORD *)this + 3);
      v12 = v41 + v11;
      if ( v41 + v11 )
      {
        v13 = *((_DWORD *)this + 2);
        if ( v13 < v12 + 1 )
        {
          v14 = v13 + 128;
          v34 = v41 + v11;
          if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v14 )
            v14 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
          if ( v14 <= v12 + 1 )
            v14 = v12 + 1;
          v15 = 8 - (v14 & 7) + v14;
          v16 = (char *)malloc(v15);
          v17 = (char *)*((_DWORD *)this + 1);
          v18 = v16;
          qmemcpy(v16, v17, v11 + 1);
          if ( v17 != v32 )
          {
            free(v17);
            v8 = ptr;
            v10 = v41;
            v11 = *((_DWORD *)this + 3);
          }
          *((_DWORD *)this + 1) = v18;
          *((_DWORD *)this + 2) = v15;
          v3 = a2;
          v12 = v34;
        }
      }
      qmemcpy((void *)(*((_DWORD *)this + 1) + v11), v8, v10 + 1);
      v9 = (int *)ptr;
      *((_DWORD *)this + 3) = v12;
      if ( v9 != &v42 )
LABEL_23:
        free(v9);
      v5 = *v33;
      v44 = v4;
    }
    while ( v4 < v5 );
  }
  return _stack_chk_guard;
}
