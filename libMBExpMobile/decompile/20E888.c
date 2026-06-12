/*
 * func-name: _ZN9rglString6appendERKi
 * func-address: 0x20e888
 * export-type: decompile
 * callers: 0xc6150, 0x122c38, 0x1390f4, 0x13c788, 0x13c9b4, 0x140e04, 0x1426f0, 0x143870, 0x14a0c8, 0x14a980, 0x151f74, 0x1555e0, 0x20e7d0, 0x2428d0
 * callees: 0x51058, 0x512bc, 0x51b44, 0x51bb0, 0x51c7c, 0x51dfc
 */

int __fastcall rglString::append(rglString *this, const int *a2)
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
  int v19; // [sp+4h] [bp-CCh]
  _BYTE *v20; // [sp+Ch] [bp-C4h]
  size_t v21; // [sp+14h] [bp-BCh]
  _BYTE v22[128]; // [sp+18h] [bp-B8h] BYREF
  char s[16]; // [sp+98h] [bp-38h] BYREF

  sprintf(s, "%d", *a2);
  v3 = 0;
  v20 = v22;
  v21 = 0;
  v22[0] = 0;
  v4 = strlen(s);
  v5 = v4;
  v6 = v22;
  if ( v4 )
  {
    v7 = v4 + 1;
    if ( v4 + 1 <= 0x80 )
    {
      qmemcpy(v22, s, v4 + 1);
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
      qmemcpy(v6, s, v5 + 1);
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
