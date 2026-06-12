/*
 * func-name: _ZN14Network_buffer12append_bytesEPKhRKi
 * func-address: 0x150458
 * export-type: decompile
 * callers: 0x150324
 * callees: 0x51b44, 0xb5184, 0x352714, 0x352e0c
 */

char *__fastcall Network_buffer::append_bytes(const void **this, const unsigned __int8 *a2, const int *a3)
{
  int v6; // r7
  int v7; // r0
  int v8; // r1
  int v9; // r2
  unsigned int v10; // r0
  char *v11; // r0
  char *v12; // r11
  size_t v13; // r2
  void *v14; // r0
  int v15; // r0
  int v16; // r1
  int v17; // r7
  char v18; // r2
  int v19; // r5
  unsigned int v20; // r8
  char *result; // r0
  int v22; // [sp+4h] [bp-34h]
  int v23; // [sp+8h] [bp-30h] BYREF
  int v24; // [sp+Ch] [bp-2Ch] BYREF
  unsigned __int16 v25; // [sp+12h] [bp-26h] BYREF

  v25 = *a3;
  v24 = 10;
  v23 = 0;
  Network_buffer::append_uint16((Network_buffer *)this, &v25, &v24, &v23);
  v6 = (int)this[379];
  v7 = (int)this[1];
  v8 = v6 + 8 * *a3;
  v22 = 8 * *a3;
  if ( v7 >= v8 )
  {
    v12 = (char *)this[378];
  }
  else
  {
    do
    {
      v9 = v7;
      v7 *= 2;
    }
    while ( v7 < v8 );
    this[1] = (const void *)v7;
    v10 = -1;
    if ( v9 >> 2 >= 0 )
      v10 = v9 >> 2;
    v11 = (char *)operator new[](v10);
    v12 = v11;
    v13 = (v6 >> 3) + 1;
    if ( (v6 & 7) == 0 )
      v13 = v6 >> 3;
    qmemcpy(v11, this[378], v13);
    v14 = (void *)this[377];
    if ( v14 )
    {
      operator delete(v14);
      this[377] = 0;
    }
    this[377] = v12;
    this[378] = v12;
  }
  v15 = (int)this[380];
  if ( (v15 & 7) != 0 )
  {
    if ( v22 > 0 )
    {
      v16 = 0;
      v17 = v22;
      do
      {
        v18 = v16 & 7;
        v19 = 8 - (v15 & 7);
        if ( v17 < v19 )
          v19 = v17;
        v20 = a2[v16 >> 3];
        if ( v19 > 8 - (v16 & 7u) )
          v19 = 8 - (v16 & 7);
        v17 -= v19;
        v16 += v19;
        v12[v15 >> 3] = v12[v15 >> 3] & ~(*((_BYTE *)&basic_game + 4 * v19 + 30424) << (v15 & 7))
                      | ((v20 & (*((_DWORD *)&basic_game + v19 + 7606) << v18)) >> v18 << (v15 & 7));
        v15 = (int)this[380] + v19;
        this[380] = (const void *)v15;
      }
      while ( v17 > 0 );
    }
  }
  else
  {
    qmemcpy(&v12[v15 >> 3], a2, v22 >> 3);
    this[380] = (char *)this[380] + v22;
  }
  result = (char *)this[379] + v22;
  this[379] = result;
  return result;
}
