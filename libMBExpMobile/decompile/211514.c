/*
 * func-name: _ZN9rglString7replaceERKcRKS_
 * func-address: 0x211514
 * export-type: decompile
 * callers: none
 * callees: 0x51058, 0x51b44, 0x51dfc
 */

int __fastcall rglString::replace(rglString *this, const char *a2, const rglString *a3, int a4)
{
  int result; // r0
  int v7; // r11
  int i; // r8
  int v9; // r9
  const void *v10; // r1
  int v11; // r2
  int v12; // r9
  int v13; // r3
  unsigned int v14; // r1
  int v15; // r10
  size_t v16; // r5
  char *v17; // r0
  char *v18; // r4
  void *v19; // r6
  int v20; // r0
  unsigned int v21; // r1
  unsigned int v22; // r1
  int v23; // r10
  size_t v24; // r5
  char *v25; // r0
  char *v26; // r4
  void *v27; // r6
  char *v29; // [sp+4h] [bp-2Ch]
  const char *v30; // [sp+8h] [bp-28h]

  v29 = (char *)this + 16;
  *((_DWORD *)this + 1) = (char *)this + 16;
  *((_DWORD *)this + 2) = 128;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 16) = 0;
  *(_DWORD *)this = 0;
  result = *((_DWORD *)a2 + 3);
  v30 = a2;
  if ( result >= 1 )
  {
    v7 = 0;
    for ( i = 0; i < result; ++i )
    {
      v9 = *(unsigned __int8 *)(*((_DWORD *)a2 + 1) + i);
      if ( v9 == *(unsigned __int8 *)a3 )
      {
        v10 = *(const void **)(a4 + 4);
        if ( v10 )
        {
          v11 = *(_DWORD *)(a4 + 12);
          v12 = v11 + v7;
          if ( v11 + v7 )
          {
            v13 = *((_DWORD *)this + 2);
            if ( v13 < (unsigned int)(v12 + 1) )
            {
              v14 = v13 + 128;
              v15 = a4;
              if ( (unsigned int)(float)((float)v13 + (float)v13) > v13 + 128 )
                v14 = (unsigned int)(float)((float)v13 + (float)v13);
              if ( v14 <= v12 + 1 )
                v14 = v12 + 1;
              v16 = 8 - (v14 & 7) + v14;
              v17 = (char *)malloc(v16);
              v18 = (char *)*((_DWORD *)this + 1);
              v19 = v17;
              qmemcpy(v17, v18, v7 + 1);
              if ( v18 != v29 )
              {
                free(v18);
                v7 = *((_DWORD *)this + 3);
              }
              *((_DWORD *)this + 1) = v19;
              a4 = v15;
              *((_DWORD *)this + 2) = v16;
              v10 = *(const void **)(v15 + 4);
              v11 = *(_DWORD *)(v15 + 12);
            }
          }
          qmemcpy((void *)(*((_DWORD *)this + 1) + v7), v10, v11 + 1);
          *((_DWORD *)this + 3) = v12;
          v7 = v12;
        }
      }
      else
      {
        v20 = -1;
        if ( v7 != -1 )
        {
          v21 = *((_DWORD *)this + 2);
          if ( v21 >= v7 + 2 )
          {
            v20 = v7;
          }
          else
          {
            v22 = v21 + 128;
            v23 = a4;
            if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v22 )
              v22 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
            if ( v22 <= v7 + 2 )
              v22 = v7 + 2;
            v24 = 8 - (v22 & 7) + v22;
            v25 = (char *)malloc(v24);
            v26 = (char *)*((_DWORD *)this + 1);
            v27 = v25;
            qmemcpy(v25, v26, v7 + 1);
            if ( v26 != v29 )
            {
              free(v26);
              v7 = *((_DWORD *)this + 3);
            }
            v20 = v7;
            a4 = v23;
            *((_DWORD *)this + 1) = v27;
            *((_DWORD *)this + 2) = v24;
          }
        }
        *(_BYTE *)(*((_DWORD *)this + 1) + v20) = v9;
        *(_BYTE *)(*((_DWORD *)this + 3) + *((_DWORD *)this + 1) + 1) = 0;
        v7 = *((_DWORD *)this + 3) + 1;
        *((_DWORD *)this + 3) = v7;
      }
      a2 = v30;
      result = *((_DWORD *)v30 + 3);
    }
  }
  return result;
}
