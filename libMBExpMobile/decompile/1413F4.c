/*
 * func-name: _ZN14Network_bufferC2ERKS_RKjRKt
 * func-address: 0x1413f4
 * export-type: decompile
 * callers: 0xce6ac, 0xceb48, 0xced58, 0xcf268
 * callees: 0x51b44, 0xb4f7c, 0xf4208, 0x352714, 0x352e0c
 */

void __fastcall Network_buffer::Network_buffer(
        Network_buffer *this,
        const Network_buffer *a2,
        const unsigned int *a3,
        const unsigned __int16 *a4)
{
  int v8; // r1
  int v9; // r2
  int v10; // r0
  unsigned int v11; // r1
  int v12; // r7
  int v13; // r3
  int v14; // r0
  int v15; // r2
  unsigned int v16; // r0
  char *v17; // r0
  char *v18; // r6
  size_t v19; // r2
  void *v20; // r0
  size_t v21; // r2
  int v22; // [sp+0h] [bp-50h] BYREF
  int v23; // [sp+4h] [bp-4Ch] BYREF
  int v24; // [sp+8h] [bp-48h] BYREF
  int v25; // [sp+Ch] [bp-44h] BYREF
  int v26; // [sp+10h] [bp-40h] BYREF
  unsigned int v27; // [sp+14h] [bp-3Ch] BYREF
  int v28; // [sp+18h] [bp-38h] BYREF
  int v29; // [sp+1Ch] [bp-34h] BYREF
  unsigned int v30; // [sp+20h] [bp-30h] BYREF
  int v31; // [sp+24h] [bp-2Ch] BYREF
  int v32; // [sp+28h] [bp-28h] BYREF
  unsigned int v33; // [sp+2Ch] [bp-24h] BYREF

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 12000;
  *((_DWORD *)this + 383) = 0;
  *((_DWORD *)this + 377) = 0;
  *((_DWORD *)this + 378) = (char *)this + 8;
  *((_DWORD *)this + 379) = 0;
  *((_DWORD *)this + 380) = 0;
  *((_DWORD *)this + 382) = 0;
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_QWORD *)this + 191) = *((_QWORD *)a2 + 191);
  v8 = *((_DWORD *)a2 + 379);
  v9 = *a4;
  v31 = 0;
  v10 = (v8 >> 3) + 1;
  if ( (v8 & 7) == 0 )
    v10 = v8 >> 3;
  v11 = v10 + 4;
  if ( !v9 )
    v11 = v10 + 3;
  v33 = v11;
  v32 = 11;
  Network_buffer::append_uint(this, &v33, &v32, &v31);
  if ( *a4 )
  {
    v27 = 1;
    v26 = 1;
    v25 = 0;
    Network_buffer::append_uint(this, &v27, &v26, &v25);
    v24 = *a4;
    Network_buffer::append_int(this, &v24, &dword_3D9750, &dword_3A5FE8);
  }
  else
  {
    v30 = 0;
    v29 = 1;
    v28 = 0;
    Network_buffer::append_uint(this, &v30, &v29, &v28);
  }
  v23 = 12;
  v22 = 0;
  Network_buffer::append_uint(this, a3, &v23, &v22);
  v12 = *((_DWORD *)this + 379);
  v13 = *((_DWORD *)a2 + 379);
  v14 = *((_DWORD *)this + 1);
  if ( v14 >= v13 + v12 )
  {
    v18 = (char *)*((_DWORD *)this + 378);
  }
  else
  {
    do
    {
      v15 = v14;
      v14 *= 2;
    }
    while ( v14 < v13 + v12 );
    *((_DWORD *)this + 1) = v14;
    v16 = -1;
    if ( v15 >> 2 >= 0 )
      v16 = v15 >> 2;
    v17 = (char *)operator new[](v16);
    v18 = v17;
    v19 = (v12 >> 3) + 1;
    if ( (v12 & 7) == 0 )
      v19 = v12 >> 3;
    qmemcpy(v17, *((const void **)this + 378), v19);
    v20 = (void *)*((_DWORD *)this + 377);
    if ( v20 )
    {
      operator delete(v20);
      *((_DWORD *)this + 377) = 0;
      v12 = *((_DWORD *)this + 379);
    }
    *((_DWORD *)this + 377) = v18;
    *((_DWORD *)this + 378) = v18;
    v13 = *((_DWORD *)a2 + 379);
  }
  v21 = (v13 >> 3) + 1;
  if ( (v13 & 7) == 0 )
    v21 = v13 >> 3;
  qmemcpy(&v18[v12 >> 3], *((const void **)a2 + 378), v21);
  *((_DWORD *)this + 379) += *((_DWORD *)a2 + 379);
  *((_DWORD *)this + 380) += *((_DWORD *)a2 + 379);
}
