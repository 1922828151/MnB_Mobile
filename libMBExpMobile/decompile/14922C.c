/*
 * func-name: _ZN14Network_buffer13append_stringERK9rglStringRKi
 * func-address: 0x14922c
 * export-type: decompile
 * callers: 0x148a94, 0x1495d0, 0x14af2c, 0x14d838, 0x14d930, 0x14dfbc, 0x14fcb4, 0x14ffb4, 0x1512f4, 0x1513f4, 0x1514c4, 0x151880
 * callees: 0x512bc, 0x51b44, 0xb5184, 0x20df1c, 0x20dff4, 0x210340, 0x352714, 0x352e0c
 */

int __fastcall Network_buffer::append_string(const void **this, const rglString *a2, int *a3)
{
  int v5; // r1
  int v6; // r2
  int v7; // r7
  int v8; // r0
  int v9; // r1
  int v10; // r8
  int v11; // r2
  unsigned int v12; // r0
  char *v13; // r0
  char *v14; // r10
  size_t v15; // r2
  void *v16; // r0
  int v17; // r6
  int v18; // r0
  int v19; // r1
  int v20; // r8
  int v21; // r2
  unsigned int v22; // r0
  char *v23; // r0
  char *v24; // r10
  size_t v25; // r2
  void *v26; // r0
  unsigned __int8 *v27; // lr
  int v28; // r0
  int v29; // r2
  int v30; // r7
  int v31; // r5
  char v32; // r1
  unsigned int v33; // r6
  unsigned __int8 *v34; // lr
  int v35; // r0
  int v36; // r2
  int v37; // r6
  int v38; // r7
  char v39; // r1
  unsigned int v40; // r5
  int v42; // [sp+4h] [bp-DCh] BYREF
  int v43; // [sp+8h] [bp-D8h] BYREF
  unsigned __int16 v44; // [sp+Eh] [bp-D2h] BYREF
  int v45; // [sp+10h] [bp-D0h]
  int v46; // [sp+14h] [bp-CCh] BYREF
  _BYTE v47[12]; // [sp+18h] [bp-C8h] BYREF
  int v48; // [sp+24h] [bp-BCh]
  int v49; // [sp+A8h] [bp-38h] BYREF
  int v50; // [sp+ACh] [bp-34h] BYREF
  unsigned __int16 v51; // [sp+B2h] [bp-2Eh] BYREF

  v5 = *((_DWORD *)a2 + 3);
  if ( v5 >= *a3 )
  {
    v45 = *a3 - 1;
    v46 = 0;
    rglString::get_substring((rglString *)v47, (const int *)a2, &v46);
    v44 = v48;
    v43 = 16;
    v42 = 0;
    Network_buffer::append_uint16((Network_buffer *)this, &v44, &v43, &v42);
    v17 = (int)this[379];
    v18 = (int)this[1];
    v19 = v17 + 8 * v48;
    v20 = 8 * v48;
    if ( v18 >= v19 )
    {
      v24 = (char *)this[378];
    }
    else
    {
      do
      {
        v21 = v18;
        v18 *= 2;
      }
      while ( v18 < v19 );
      this[1] = (const void *)v18;
      v22 = -1;
      if ( v21 >> 2 >= 0 )
        v22 = v21 >> 2;
      v23 = (char *)operator new[](v22);
      v24 = v23;
      v25 = (v17 >> 3) + 1;
      if ( (v17 & 7) == 0 )
        v25 = v17 >> 3;
      qmemcpy(v23, this[378], v25);
      v26 = (void *)this[377];
      if ( v26 )
      {
        operator delete(v26);
        this[377] = 0;
      }
      this[377] = v24;
      this[378] = v24;
    }
    v34 = (unsigned __int8 *)rglString::char_p((rglString *)v47);
    v35 = (int)this[380];
    if ( (v35 & 7) != 0 )
    {
      if ( v20 > 0 )
      {
        v36 = 0;
        v37 = v20;
        do
        {
          v38 = 8 - (v35 & 7);
          v39 = v36 & 7;
          if ( v37 < v38 )
            v38 = v37;
          if ( v38 > 8 - (v36 & 7u) )
            v38 = 8 - (v36 & 7);
          v37 -= v38;
          v40 = v34[v36 >> 3];
          v36 += v38;
          v24[v35 >> 3] = v24[v35 >> 3] & ~(*((_BYTE *)&basic_game + 4 * v38 + 30424) << (v35 & 7))
                        | ((v40 & (*((_DWORD *)&basic_game + v38 + 7606) << v39)) >> v39 << (v35 & 7));
          v35 = (int)this[380] + v38;
          this[380] = (const void *)v35;
        }
        while ( v37 > 0 );
      }
    }
    else
    {
      qmemcpy(&v24[v35 >> 3], v34, v20 >> 3);
      this[380] = (char *)this[380] + v20;
    }
    this[379] = (char *)this[379] + v20;
    rglString::~rglString((rglString *)v47);
  }
  else
  {
    v51 = v5;
    v50 = 16;
    v49 = 0;
    Network_buffer::append_uint16((Network_buffer *)this, &v51, &v50, &v49);
    v6 = *((_DWORD *)a2 + 3);
    v7 = (int)this[379];
    v8 = (int)this[1];
    v9 = v7 + 8 * v6;
    v10 = 8 * v6;
    if ( v8 >= v9 )
    {
      v14 = (char *)this[378];
    }
    else
    {
      do
      {
        v11 = v8;
        v8 *= 2;
      }
      while ( v8 < v9 );
      this[1] = (const void *)v8;
      v12 = -1;
      if ( v11 >> 2 >= 0 )
        v12 = v11 >> 2;
      v13 = (char *)operator new[](v12);
      v14 = v13;
      v15 = (v7 >> 3) + 1;
      if ( (v7 & 7) == 0 )
        v15 = v7 >> 3;
      qmemcpy(v13, this[378], v15);
      v16 = (void *)this[377];
      if ( v16 )
      {
        operator delete(v16);
        this[377] = 0;
      }
      this[377] = v14;
      this[378] = v14;
    }
    v27 = (unsigned __int8 *)rglString::char_p(a2);
    v28 = (int)this[380];
    if ( (v28 & 7) != 0 )
    {
      if ( v10 > 0 )
      {
        v29 = 0;
        v30 = v10;
        do
        {
          v31 = 8 - (v28 & 7);
          v32 = v29 & 7;
          if ( v30 < v31 )
            v31 = v30;
          if ( v31 > 8 - (v29 & 7u) )
            v31 = 8 - (v29 & 7);
          v30 -= v31;
          v33 = v27[v29 >> 3];
          v29 += v31;
          v14[v28 >> 3] = v14[v28 >> 3] & ~(*((_BYTE *)&basic_game + 4 * v31 + 30424) << (v28 & 7))
                        | ((v33 & (*((_DWORD *)&basic_game + v31 + 7606) << v32)) >> v32 << (v28 & 7));
          v28 = (int)this[380] + v31;
          this[380] = (const void *)v28;
        }
        while ( v30 > 0 );
      }
    }
    else
    {
      qmemcpy(&v14[v28 >> 3], v27, v10 >> 3);
      this[380] = (char *)this[380] + v10;
    }
    this[379] = (char *)this[379] + v10;
  }
  return _stack_chk_guard;
}
