/*
 * func-name: _ZN9rglString6insertEiRKc
 * func-address: 0x210470
 * export-type: decompile
 * callers: none
 * callees: 0x51058, 0x512bc, 0x51b44, 0x51dfc, 0x210340
 */

int __fastcall rglString::insert(rglString *this, int a2, char *a3)
{
  int *v5; // r10
  int v6; // r5
  int v7; // r0
  char v8; // r8
  unsigned int v9; // r1
  unsigned int v10; // r1
  size_t v11; // r9
  char *v12; // r0
  char *v13; // r7
  void *v14; // r6
  void *v15; // r0
  int v16; // r11
  int v17; // r8
  void *v18; // r10
  int v19; // r9
  int v20; // r5
  unsigned int v21; // r1
  unsigned int v22; // r1
  size_t v23; // r5
  char *v24; // r0
  char *v25; // r7
  void *v26; // r6
  int v28; // [sp+0h] [bp-C8h]
  int *v29; // [sp+4h] [bp-C4h]
  char v30[4]; // [sp+8h] [bp-C0h] BYREF
  void *ptr; // [sp+Ch] [bp-BCh]
  int v32; // [sp+14h] [bp-B4h]
  int v33; // [sp+18h] [bp-B0h] BYREF
  int v34; // [sp+9Ch] [bp-2Ch] BYREF

  v5 = (int *)((char *)this + 12);
  v34 = a2;
  rglString::get_substring((rglString *)v30, (const int *)this, &v34, (int *)this + 3);
  v6 = v34;
  v7 = -1;
  *((_DWORD *)this + 3) = v34;
  v8 = *a3;
  if ( v6 != -1 )
  {
    v9 = *((_DWORD *)this + 2);
    if ( v9 < v6 + 2 )
    {
      v10 = v9 + 128;
      if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v10 )
        v10 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
      if ( v10 <= v6 + 2 )
        v10 = v6 + 2;
      v11 = 8 - (v10 & 7) + v10;
      v12 = (char *)malloc(v11);
      v13 = (char *)*((_DWORD *)this + 1);
      v14 = v12;
      qmemcpy(v12, v13, v6 + 1);
      if ( v13 != (char *)this + 16 )
      {
        free(v13);
        v6 = *v5;
      }
      *((_DWORD *)this + 1) = v14;
      *((_DWORD *)this + 2) = v11;
    }
    v7 = v6;
  }
  v29 = v5;
  *(_BYTE *)(*((_DWORD *)this + 1) + v7) = v8;
  v15 = 0;
  *(_BYTE *)(*((_DWORD *)this + 3) + *((_DWORD *)this + 1) + 1) = 0;
  v16 = *((_DWORD *)this + 3);
  v17 = v16 + 1;
  *((_DWORD *)this + 3) = v16 + 1;
  v18 = ptr;
  if ( !ptr )
    goto LABEL_22;
  v19 = v32;
  v20 = v32 + v17;
  if ( v32 + v17 )
  {
    v21 = *((_DWORD *)this + 2);
    if ( v21 < v20 + 1 )
    {
      v22 = v21 + 128;
      v28 = v32 + v17;
      if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v22 )
        v22 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
      if ( v22 <= v20 + 1 )
        v22 = v20 + 1;
      v23 = 8 - (v22 & 7) + v22;
      v24 = (char *)malloc(v23);
      v25 = (char *)*((_DWORD *)this + 1);
      v26 = v24;
      qmemcpy(v24, v25, v16 + 2);
      if ( v25 != (char *)this + 16 )
      {
        free(v25);
        v18 = ptr;
        v19 = v32;
        v17 = *v29;
      }
      *((_DWORD *)this + 1) = v26;
      *((_DWORD *)this + 2) = v23;
      v20 = v28;
    }
  }
  qmemcpy((void *)(*((_DWORD *)this + 1) + v17), v18, v19 + 1);
  *((_DWORD *)this + 3) = v20;
  v15 = ptr;
  if ( ptr != &v33 )
LABEL_22:
    free(v15);
  return _stack_chk_guard;
}
