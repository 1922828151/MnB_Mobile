/*
 * func-name: _ZN5Party4readER12rglIO_Streami
 * func-address: 0x3133a4
 * export-type: decompile
 * callers: 0x31266c
 * callees: 0x1b1bec, 0x1be0e8, 0x20fe30, 0x25d718
 */

int __fastcall Party::read(Party *this, rglIO_Stream *a2, int a3)
{
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int *v10; // r11
  int v11; // r1
  _DWORD *v12; // r7
  int v13; // r0
  unsigned int v14; // r3
  unsigned int v15; // r2
  int v16; // r5
  int v17; // r6
  int v18; // r0
  int v19; // r0
  int v20; // r1
  int v21; // r0
  unsigned int v22; // r2
  int result; // r0
  void (__fastcall *v24)(rglIO_Stream *, int); // r2
  int v25; // r5
  signed int v26; // r7
  int v27; // r2
  int v28; // r0
  unsigned int v29; // r3
  int v30; // r5
  signed int v31; // r7
  char *v32; // r6
  int i; // r7
  _DWORD *v34; // r10
  int v35; // t1
  int v36; // r1
  unsigned int v37; // r2
  int v38; // r5
  signed int v39; // r7
  unsigned int v40; // [sp+0h] [bp-30h] BYREF
  unsigned int v41; // [sp+4h] [bp-2Ch] BYREF
  unsigned int v42; // [sp+8h] [bp-28h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 160);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 12);
  rglString::replace_underscores_with_spaces((int)this + 12);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 560);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 528);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 524);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 496);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 500);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 644);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 704);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 648);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 708);
  v6 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 652);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v6 + 84))(v6, (char *)this + 656);
  v7 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 716);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v7 + 84))(v7, (char *)this + 720);
  v8 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 304);
  v9 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v8 + 84))(v8, (char *)this + 308);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v9 + 84))(v9, (char *)this + 312);
  v10 = (int *)((char *)this + 580);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 580);
  v12 = (_DWORD *)((char *)this + 568);
  v11 = *((_DWORD *)this + 142);
  v13 = *((_DWORD *)this + 145);
  v14 = (*((_DWORD *)this + 143) - v11) >> 5;
  v15 = v13;
  if ( v13 <= 32 )
    v15 = 32;
  if ( v14 >= v15 )
  {
    if ( v14 > v15 )
      *((_DWORD *)this + 143) = v11 + 32 * v15;
  }
  else
  {
    std::vector<Party_stack>::_M_default_append((int)this + 568, v15 - v14);
    v13 = *v10;
  }
  if ( v13 >= 1 )
  {
    v16 = 0;
    v17 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, *v12 + v16 + 4);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, *v12 + v16);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, *v12 + v16 + 16);
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, *v12 + v16 + 8);
      v16 += 32;
      ++v17;
    }
    while ( v17 < *v10 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 336);
  if ( a3 < 1 )
  {
    result = (unsigned __int8)*((_WORD *)this + 283);
    *((float *)this + 126) = (float)result / 30.0;
  }
  else
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 80))(a2, (char *)this + 156);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 340);
    v18 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 508);
    v19 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v18 + 84))(v18, (char *)this + 512);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v19 + 84))(v19, (char *)this + 516);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 660);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 768);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 772);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 492);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 504);
    if ( (unsigned int)(file_version_no - 900) < 0x64 || file_version_no >= 1020 )
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 584);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 68))(a2, (char *)this + 23808);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 532);
    if ( file_version_no > 1136 )
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 536);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 540);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 544);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 548);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 552);
    }
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 612);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 80))(a2, (char *)this + 616);
    (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v41);
    v20 = *((_DWORD *)this + 150);
    v21 = v41;
    v22 = (*((_DWORD *)this + 151) - v20) >> 2;
    if ( v22 >= v41 )
    {
      if ( v22 > v41 )
        *((_DWORD *)this + 151) = v20 + 4 * v41;
    }
    else
    {
      std::vector<int>::_M_default_append((int)this + 600, v41 - v22);
      v21 = v41;
    }
    v24 = *(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64);
    if ( v21 >= 1 )
    {
      v25 = 0;
      v26 = 0;
      do
      {
        v24(a2, *((_DWORD *)this + 150) + v25);
        v25 += 4;
        ++v26;
        v24 = *(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64);
      }
      while ( v26 < (int)v41 );
    }
    v24(a2, (int)&v40);
    v27 = *((_DWORD *)this + 5351);
    v28 = v40;
    v29 = (*((_DWORD *)this + 5352) - v27) >> 2;
    if ( v29 >= v40 )
    {
      if ( v29 > v40 )
        *((_DWORD *)this + 5352) = v27 + 4 * v40;
    }
    else
    {
      std::vector<int>::_M_default_append((int)this + 21404, v40 - v29);
      v28 = v40;
    }
    if ( v28 >= 1 )
    {
      v30 = 0;
      v31 = 0;
      do
      {
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, *((_DWORD *)this + 5351) + v30);
        v30 += 4;
        ++v31;
      }
      while ( v31 < (int)v40 );
    }
    *((_BYTE *)this + 21416) = 1;
    v32 = (char *)this + 21484;
    for ( i = 0; i != 64; i += 4 )
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, v32);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + i + 21420);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 23788);
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 80))(a2, (char *)this + 23792);
      v32 += 144;
    }
    (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v42);
    v35 = *((_DWORD *)this + 5345);
    v34 = (_DWORD *)((char *)this + 21380);
    v36 = *(v34 - 1);
    result = v42;
    v37 = (v35 - v36) >> 3;
    if ( v37 >= v42 )
    {
      if ( v37 > v42 )
        *v34 = v36 + 8 * v42;
    }
    else
    {
      std::vector<long long>::_M_default_append((int)(v34 - 1), v42 - v37);
      result = v42;
    }
    if ( result >= 1 )
    {
      v38 = 0;
      v39 = 0;
      do
      {
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, *(v34 - 1) + v38);
        v38 += 8;
        ++v39;
        result = v42;
      }
      while ( v39 < (int)v42 );
    }
  }
  return result;
}
