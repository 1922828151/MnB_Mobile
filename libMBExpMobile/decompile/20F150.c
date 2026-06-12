/*
 * func-name: _ZN9rglString6appendERKy
 * func-address: 0x20f150
 * export-type: decompile
 * callers: 0x13c958
 * callees: 0x51058, 0x512bc, 0x51b44, 0x51c7c, 0x51dfc, 0x76c44
 */

int __fastcall rglString::append(rglString *this, const unsigned __int64 *a2, int a3, int a4)
{
  size_t v5; // r5
  size_t v6; // r0
  size_t v7; // r7
  _BYTE *v8; // r6
  unsigned int v9; // r5
  int v10; // r0
  void *v11; // r4
  int v12; // r10
  int v13; // r4
  unsigned int v14; // r1
  unsigned int v15; // r1
  size_t v16; // r11
  char *v17; // r0
  char *v18; // r4
  void *v19; // r7
  int v21; // [sp+Ch] [bp-DCh]
  _BYTE *v22; // [sp+14h] [bp-D4h]
  size_t v23; // [sp+1Ch] [bp-CCh]
  _BYTE v24[128]; // [sp+20h] [bp-C8h] BYREF
  char v25[32]; // [sp+A0h] [bp-48h] BYREF

  rgl_snprintf(v25, 0x20u, "%lu", a4);
  v5 = 0;
  v22 = v24;
  v23 = 0;
  v24[0] = 0;
  v6 = strlen(v25);
  v7 = v6;
  v8 = v24;
  if ( v6 )
  {
    v9 = v6 + 1;
    if ( v6 + 1 <= 0x80 )
    {
      qmemcpy(v24, v25, v6 + 1);
      v23 = v7;
      v8 = v24;
      v5 = v7;
    }
    else
    {
      v10 = v6 + 1;
      if ( v9 < 0x100 )
        v10 = 256;
      v8 = malloc((-v10 & 7) + v10);
      v22 = v8;
      v11 = 0;
      *v8 = 0;
      qmemcpy(v8, v25, v7 + 1);
      v5 = v7;
      v23 = v7;
      if ( !v8 )
        goto LABEL_18;
    }
  }
  v12 = *((_DWORD *)this + 3);
  v13 = v5 + v12;
  if ( v5 + v12 )
  {
    v14 = *((_DWORD *)this + 2);
    if ( v14 < v13 + 1 )
    {
      v15 = v14 + 128;
      v21 = v5 + v12;
      if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v15 )
        v15 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
      if ( v15 <= v13 + 1 )
        v15 = v13 + 1;
      v16 = 8 - (v15 & 7) + v15;
      v17 = (char *)malloc(v16);
      v18 = (char *)*((_DWORD *)this + 1);
      v19 = v17;
      qmemcpy(v17, v18, v12 + 1);
      if ( v18 != (char *)this + 16 )
      {
        free(v18);
        v8 = v22;
        v5 = v23;
        v12 = *((_DWORD *)this + 3);
      }
      *((_DWORD *)this + 1) = v19;
      *((_DWORD *)this + 2) = v16;
      v13 = v21;
    }
  }
  qmemcpy((void *)(*((_DWORD *)this + 1) + v12), v8, v5 + 1);
  *((_DWORD *)this + 3) = v13;
  v11 = v22;
  if ( v22 != v24 )
LABEL_18:
    free(v11);
  return _stack_chk_guard;
}
