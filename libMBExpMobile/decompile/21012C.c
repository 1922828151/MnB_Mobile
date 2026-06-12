/*
 * func-name: _ZN9rglString6insertEiRKS_
 * func-address: 0x21012c
 * export-type: decompile
 * callers: 0xb14cc, 0x1ae830, 0x29f534, 0x2a5000
 * callees: 0x51058, 0x512bc, 0x51b44, 0x51dfc, 0x210340
 */

int __fastcall rglString::insert(rglString *this, int a2, const rglString *a3)
{
  int *v5; // r9
  int v6; // r5
  const void *v7; // r1
  int v8; // r2
  int v9; // r11
  int v10; // r3
  unsigned int v11; // r1
  size_t v12; // r8
  char *v13; // r0
  char *v14; // r7
  void *v15; // r6
  void *v16; // r10
  void *v17; // r0
  int v18; // r9
  int v19; // r8
  unsigned int v20; // r1
  unsigned int v21; // r1
  size_t v22; // r5
  char *v23; // r0
  char *v24; // r7
  void *v25; // r6
  int *v27; // [sp+4h] [bp-C4h]
  char v28[4]; // [sp+8h] [bp-C0h] BYREF
  void *ptr; // [sp+Ch] [bp-BCh]
  int v30; // [sp+14h] [bp-B4h]
  int v31; // [sp+18h] [bp-B0h] BYREF
  int v32; // [sp+9Ch] [bp-2Ch] BYREF

  v5 = (int *)((char *)this + 12);
  v32 = a2;
  rglString::get_substring((rglString *)v28, (const int *)this, &v32);
  v6 = v32;
  *((_DWORD *)this + 3) = v32;
  v7 = (const void *)*((_DWORD *)a3 + 1);
  if ( v7 )
  {
    v8 = *((_DWORD *)a3 + 3);
    v9 = v8 + v6;
    if ( v8 + v6 )
    {
      v10 = *((_DWORD *)this + 2);
      if ( v10 < (unsigned int)(v9 + 1) )
      {
        v11 = v10 + 128;
        if ( (unsigned int)(float)((float)v10 + (float)v10) > v10 + 128 )
          v11 = (unsigned int)(float)((float)v10 + (float)v10);
        if ( v11 <= v9 + 1 )
          v11 = v9 + 1;
        v12 = 8 - (v11 & 7) + v11;
        v13 = (char *)malloc(v12);
        v14 = (char *)*((_DWORD *)this + 1);
        v15 = v13;
        qmemcpy(v13, v14, v6 + 1);
        if ( v14 != (char *)this + 16 )
        {
          free(v14);
          v6 = *v5;
        }
        *((_DWORD *)this + 1) = v15;
        *((_DWORD *)this + 2) = v12;
        v7 = (const void *)*((_DWORD *)a3 + 1);
        v8 = *((_DWORD *)a3 + 3);
      }
    }
    qmemcpy((void *)(*((_DWORD *)this + 1) + v6), v7, v8 + 1);
    *((_DWORD *)this + 3) = v9;
  }
  else
  {
    v9 = v6;
  }
  v16 = ptr;
  v17 = 0;
  v27 = v5;
  if ( !ptr )
    goto LABEL_24;
  v18 = v30;
  v19 = v30 + v9;
  if ( v30 + v9 )
  {
    v20 = *((_DWORD *)this + 2);
    if ( v20 < v19 + 1 )
    {
      v21 = v20 + 128;
      if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v21 )
        v21 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
      if ( v21 <= v19 + 1 )
        v21 = v19 + 1;
      v22 = 8 - (v21 & 7) + v21;
      v23 = (char *)malloc(v22);
      v24 = (char *)*((_DWORD *)this + 1);
      v25 = v23;
      qmemcpy(v23, v24, v9 + 1);
      if ( v24 != (char *)this + 16 )
      {
        free(v24);
        v16 = ptr;
        v18 = v30;
        v9 = *v27;
      }
      *((_DWORD *)this + 1) = v25;
      *((_DWORD *)this + 2) = v22;
    }
  }
  qmemcpy((void *)(*((_DWORD *)this + 1) + v9), v16, v18 + 1);
  *((_DWORD *)this + 3) = v19;
  v17 = ptr;
  if ( ptr != &v31 )
LABEL_24:
    free(v17);
  return _stack_chk_guard;
}
