/*
 * func-name: _ZNK5Party5writeER12rglIO_Stream
 * func-address: 0x2629f0
 * export-type: decompile
 * callers: 0x2628cc
 * callees: none
 */

int __fastcall Party::write(Party *this, rglIO_Stream *a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r6
  int v9; // r7
  int v10; // r0
  int v11; // r0
  void (__fastcall *v12)(rglIO_Stream *, int *); // r2
  int v13; // r1
  int v14; // r0
  int v15; // r6
  unsigned int v16; // r7
  int *v17; // r9
  void (__fastcall *v18)(rglIO_Stream *, int *); // r2
  int v19; // r0
  int v20; // r7
  unsigned int v21; // r6
  char *v22; // r6
  int i; // r7
  int *v24; // r5
  int v25; // t1
  void (__fastcall *v26)(rglIO_Stream *, int *); // r2
  int result; // r0
  int v28; // r7
  unsigned int v29; // r6
  int v30; // [sp+4h] [bp-2Ch] BYREF
  int v31; // [sp+8h] [bp-28h] BYREF
  int v32; // [sp+Ch] [bp-24h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 160);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 12);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 36))(a2, (char *)this + 560);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 528);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 524);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 496);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 500);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 644);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 704);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 648);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 708);
  v4 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 652);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v4 + 44))(v4, (char *)this + 656);
  v5 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 716);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v5 + 44))(v5, (char *)this + 720);
  v6 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 304);
  v7 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v6 + 44))(v6, (char *)this + 308);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v7 + 44))(v7, (char *)this + 312);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 580);
  if ( *((int *)this + 145) >= 1 )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, *((_DWORD *)this + 142) + v8 + 4);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, *((_DWORD *)this + 142) + v8);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, *((_DWORD *)this + 142) + v8 + 16);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, *((_DWORD *)this + 142) + v8 + 8);
      v8 += 32;
      ++v9;
    }
    while ( v9 < *((_DWORD *)this + 145) );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 336);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 40))(a2, (char *)this + 156);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 340);
  v10 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 508);
  v11 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v10 + 44))(v10, (char *)this + 512);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v11 + 44))(v11, (char *)this + 516);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 660);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 768);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 772);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 492);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 504);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 584);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 32))(a2, (char *)this + 23808);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 532);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 536);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 540);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 544);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 548);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 552);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 612);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 40))(a2, (char *)this + 616);
  v12 = *(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 28);
  v31 = (*((_DWORD *)this + 151) - *((_DWORD *)this + 150)) >> 2;
  v12(a2, &v31);
  v13 = *((_DWORD *)this + 150);
  v14 = *(_DWORD *)a2;
  if ( *((_DWORD *)this + 151) != v13 )
  {
    v15 = 0;
    v16 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(v14 + 24))(a2, v13 + v15);
      v13 = *((_DWORD *)this + 150);
      v15 += 4;
      ++v16;
      v14 = *(_DWORD *)a2;
    }
    while ( v16 < (*((_DWORD *)this + 151) - v13) >> 2 );
  }
  v17 = (int *)((char *)this + 21404);
  v18 = *(void (__fastcall **)(rglIO_Stream *, int *))(v14 + 28);
  v30 = (*((_DWORD *)this + 5352) - *((_DWORD *)this + 5351)) >> 2;
  v18(a2, &v30);
  v19 = *((_DWORD *)this + 5351);
  if ( *((_DWORD *)this + 5352) != v19 )
  {
    v20 = 0;
    v21 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v19 + v20);
      v19 = *v17;
      v20 += 4;
      ++v21;
    }
    while ( v21 < (*((_DWORD *)this + 5352) - *v17) >> 2 );
  }
  v22 = (char *)this + 21484;
  for ( i = 0; i != 64; i += 4 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, v22);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + i + 21420);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 23788);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 40))(a2, (char *)this + 23792);
    v22 += 144;
  }
  v25 = *((_DWORD *)this + 5344);
  v24 = (int *)((char *)this + 21376);
  v26 = *(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 28);
  v32 = (v24[1] - v25) >> 3;
  v26(a2, &v32);
  result = *v24;
  if ( v24[1] != *v24 )
  {
    v28 = 0;
    v29 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, result + v28);
      result = *v24;
      v28 += 8;
      ++v29;
    }
    while ( v29 < (v24[1] - *v24) >> 3 );
  }
  return result;
}
