/*
 * func-name: _ZN9rglString6appendERKj
 * func-address: 0x20eb5c
 * export-type: decompile
 * callers: none
 * callees: 0x51058, 0x512bc, 0x51b44, 0x51c7c, 0x51dfc, 0x76c44
 */

int __fastcall rglString::append(rglString *this, const unsigned int *a2)
{
  size_t v3; // r5
  size_t v4; // r0
  size_t v5; // r7
  _BYTE *v6; // r6
  unsigned int v7; // r5
  int v8; // r0
  void *v9; // r4
  int v10; // r10
  int v11; // r4
  unsigned int v12; // r1
  unsigned int v13; // r1
  size_t v14; // r11
  char *v15; // r0
  char *v16; // r4
  void *v17; // r7
  int v19; // [sp+Ch] [bp-DCh]
  _BYTE *v20; // [sp+14h] [bp-D4h]
  size_t v21; // [sp+1Ch] [bp-CCh]
  _BYTE v22[128]; // [sp+20h] [bp-C8h] BYREF
  char v23[32]; // [sp+A0h] [bp-48h] BYREF

  v3 = 0;
  rgl_snprintf(v23, 0x20u, "%lld", (unsigned __int64)*a2);
  v20 = v22;
  v21 = 0;
  v22[0] = 0;
  v4 = strlen(v23);
  v5 = v4;
  v6 = v22;
  if ( v4 )
  {
    v7 = v4 + 1;
    if ( v4 + 1 <= 0x80 )
    {
      qmemcpy(v22, v23, v4 + 1);
      v21 = v5;
      v6 = v22;
      v3 = v5;
    }
    else
    {
      v8 = v4 + 1;
      if ( v7 < 0x100 )
        v8 = 256;
      v6 = malloc((-v8 & 7) + v8);
      v20 = v6;
      v9 = 0;
      *v6 = 0;
      qmemcpy(v6, v23, v5 + 1);
      v3 = v5;
      v21 = v5;
      if ( !v6 )
        goto LABEL_18;
    }
  }
  v10 = *((_DWORD *)this + 3);
  v11 = v3 + v10;
  if ( v3 + v10 )
  {
    v12 = *((_DWORD *)this + 2);
    if ( v12 < v11 + 1 )
    {
      v13 = v12 + 128;
      v19 = v3 + v10;
      if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v13 )
        v13 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
      if ( v13 <= v11 + 1 )
        v13 = v11 + 1;
      v14 = 8 - (v13 & 7) + v13;
      v15 = (char *)malloc(v14);
      v16 = (char *)*((_DWORD *)this + 1);
      v17 = v15;
      qmemcpy(v15, v16, v10 + 1);
      if ( v16 != (char *)this + 16 )
      {
        free(v16);
        v6 = v20;
        v3 = v21;
        v10 = *((_DWORD *)this + 3);
      }
      *((_DWORD *)this + 1) = v17;
      *((_DWORD *)this + 2) = v14;
      v11 = v19;
    }
  }
  qmemcpy((void *)(*((_DWORD *)this + 1) + v10), v6, v3 + 1);
  *((_DWORD *)this + 3) = v11;
  v9 = v20;
  if ( v20 != v22 )
LABEL_18:
    free(v9);
  return _stack_chk_guard;
}
