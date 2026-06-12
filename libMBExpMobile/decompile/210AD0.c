/*
 * func-name: _ZN9rglString6removeERKiS1_
 * func-address: 0x210ad0
 * export-type: decompile
 * callers: 0xb14cc, 0x1426f0
 * callees: 0x51058, 0x512bc, 0x51b44, 0x51dfc, 0x210340
 */

int __fastcall rglString::remove(rglString *this, int *a2, int *a3)
{
  int *v5; // r9
  int v6; // r8
  void *v7; // r0
  void *v8; // r10
  int v9; // r11
  int v10; // r5
  unsigned int v11; // r1
  unsigned int v12; // r1
  size_t v13; // r5
  char *v14; // r0
  char *v15; // r6
  void *v16; // r7
  int v18; // [sp+4h] [bp-BCh]
  char v19[4]; // [sp+8h] [bp-B8h] BYREF
  void *ptr; // [sp+Ch] [bp-B4h]
  int v21; // [sp+14h] [bp-ACh]
  int v22; // [sp+18h] [bp-A8h] BYREF

  v5 = (int *)((char *)this + 12);
  rglString::get_substring((rglString *)v19, (const int *)this, a3, (int *)this + 3);
  v6 = *a2;
  v7 = 0;
  *((_DWORD *)this + 3) = *a2;
  v8 = ptr;
  if ( !ptr )
    goto LABEL_12;
  v9 = v21;
  v10 = v21 + v6;
  if ( v21 + v6 )
  {
    v11 = *((_DWORD *)this + 2);
    if ( v11 < v10 + 1 )
    {
      v12 = v11 + 128;
      v18 = v21 + v6;
      if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v12 )
        v12 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
      if ( v12 <= v10 + 1 )
        v12 = v10 + 1;
      v13 = 8 - (v12 & 7) + v12;
      v14 = (char *)malloc(v13);
      v15 = (char *)*((_DWORD *)this + 1);
      v16 = v14;
      qmemcpy(v14, v15, v6 + 1);
      if ( v15 != (char *)this + 16 )
      {
        free(v15);
        v8 = ptr;
        v9 = v21;
        v6 = *v5;
      }
      *((_DWORD *)this + 1) = v16;
      *((_DWORD *)this + 2) = v13;
      v10 = v18;
    }
  }
  qmemcpy((void *)(*((_DWORD *)this + 1) + v6), v8, v9 + 1);
  *((_DWORD *)this + 3) = v10;
  v7 = ptr;
  if ( ptr != &v22 )
LABEL_12:
    free(v7);
  return _stack_chk_guard;
}
