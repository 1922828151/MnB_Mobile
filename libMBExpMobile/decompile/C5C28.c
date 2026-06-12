/*
 * func-name: _ZN4Site4readER12rglIO_Stream
 * func-address: 0xc5c28
 * export-type: decompile
 * callers: 0xc12f0, 0x30ace8
 * callees: 0xc5ee0, 0x1d38e0, 0x20dff4, 0x2131cc, 0x352e0c
 */

void __fastcall Site::read(Site *this, rglIO_Stream *a2)
{
  int i; // r10
  _DWORD *v5; // r7
  char *v6; // r1
  char **v7; // r4
  char *v8; // r2
  char *v9; // r0
  char **v10; // r7
  char *v11; // t1
  void ***v12; // r6
  void **v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  const char *v17; // r0
  void (__fastcall *v18)(rglIO_Stream *, char *); // r2
  char *v19; // r6
  int v20; // r4
  int v21; // r0
  char *v22; // r7
  int j; // r4
  int v24; // [sp+0h] [bp-A8h] BYREF
  void *v25; // [sp+4h] [bp-A4h]
  void *v26; // [sp+14h] [bp-94h]

  for ( i = 0; i != 128; ++i )
  {
    v5 = (_DWORD *)((char *)this + 124 * i);
    v7 = (char **)(v5 + 234);
    v6 = (char *)v5[234];
    v8 = (char *)v5[238];
    if ( v8 != v6 )
    {
      v11 = (char *)v5[239];
      v10 = (char **)(v5 + 239);
      v9 = v11;
      v12 = (void ***)(v10 + 2);
      do
      {
        if ( v8 == v9 )
        {
          operator delete(v9);
          v13 = *v12 - 1;
          *v12 = v13;
          v9 = (char *)*v13;
          *v10 = v9;
          v10[1] = v9 + 512;
          v6 = *v7;
          v8 = v9 + 508;
        }
        else
        {
          v8 -= 4;
        }
        v7[4] = v8;
      }
      while ( v8 != v6 );
    }
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 32);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 176);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 320);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 324);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 468);
  v14 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 612);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v14 + 84))(v14, (char *)this + 616);
  v15 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 620);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v15 + 84))(v15, (char *)this + 624);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 628);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 632);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 844);
  v16 = *((_DWORD *)this + 211);
  if ( v16 >= 17 )
  {
    v17 = (const char *)rglString::char_p((Site *)((char *)this + 32));
    rgl_error("Number of passages for site %s exceeds %d.", v17, 16);
  }
  v18 = *(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64);
  if ( v16 >= 1 )
  {
    v19 = (char *)this + 780;
    v20 = 0;
    do
    {
      v18(a2, v19);
      v19 += 4;
      ++v20;
      v18 = *(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64);
    }
    while ( v20 < *((_DWORD *)this + 211) );
  }
  v18(a2, (char *)this + 912);
  v21 = *((_DWORD *)this + 228);
  if ( v21 >= 1 )
  {
    v22 = (char *)this + 848;
    for ( j = 0; j < v21; ++j )
    {
      if ( j <= 15 )
      {
        (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v22);
        v21 = *((_DWORD *)this + 228);
      }
      v22 += 4;
    }
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 17428);
  rglAI_mesh::rglAI_mesh((rglAI_mesh *)&v24);
  rglAI_mesh::dump_to_stream((rglAI_mesh *)&v24, (Site *)((char *)this + 17108));
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  if ( v26 )
    operator delete(v26);
  if ( v25 )
    operator delete(v25);
}
