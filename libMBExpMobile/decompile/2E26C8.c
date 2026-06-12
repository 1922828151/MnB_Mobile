/*
 * func-name: _ZN4Site17save_site_objectsER12rglIO_Streami
 * func-address: 0x2e26c8
 * export-type: decompile
 * callers: 0x2dd4ec
 * callees: none
 */

int __fastcall Site::save_site_objects(Site *this, rglIO_Stream *a2, int a3)
{
  void (__fastcall *v6)(rglIO_Stream *, int *); // r2
  void (__fastcall *v7)(rglIO_Stream *, int *); // r2
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int *v11; // r3
  unsigned int v12; // r6
  int v13; // r4
  int v14; // r0
  int v15; // r1
  unsigned int v16; // r6
  int v17; // r4
  int v18; // r7
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r0
  int result; // r0
  int v30; // [sp+4h] [bp-34h] BYREF
  int v31; // [sp+8h] [bp-30h] BYREF
  int v32; // [sp+Ch] [bp-2Ch] BYREF
  char v33; // [sp+10h] [bp-28h] BYREF

  v6 = *(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24);
  v32 = -717;
  v6(a2, &v32);
  v7 = *(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24);
  v31 = 4;
  v7(a2, &v31);
  v8 = 0;
  v30 = 0;
  v9 = *((_DWORD *)this + 229);
  v10 = *((_DWORD *)this + 230);
  if ( v10 != v9 )
  {
    v11 = (int *)(v9 + 16);
    v12 = 0;
    do
    {
      v13 = *v11;
      v11 += 166;
      ++v12;
      if ( v13 == a3 )
        v30 = ++v8;
    }
    while ( v12 < 724452315 * ((v10 - v9) >> 3) );
  }
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v30);
  v14 = *((_DWORD *)this + 229);
  v15 = *((_DWORD *)this + 230);
  if ( v15 != v14 )
  {
    v16 = 0;
    v17 = 584;
    do
    {
      v18 = v14 + v17;
      if ( *(_DWORD *)(v14 + v17 - 568) == a3 )
      {
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v18 - 156);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v18 - 152);
        (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, &v33);
        v19 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v18 - 432);
        v20 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v19 + 44))(v19, v18 - 428);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v20 + 44))(v20, v18 - 424);
        v21 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v18 - 416);
        v22 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v21 + 44))(v21, v18 - 412);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v22 + 44))(v22, v18 - 408);
        v23 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v18 - 400);
        v24 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v23 + 44))(v23, v18 - 396);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v24 + 44))(v24, v18 - 392);
        v25 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v18 - 384);
        v26 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v25 + 44))(v25, v18 - 380);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v26 + 44))(v26, v18 - 376);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 12))(a2, v18 - 148);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v18 - 4);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, v18);
        v27 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, v18 - 240);
        v28 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v27 + 44))(v27, v18 - 236);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v28 + 44))(v28, v18 - 232);
        v14 = *((_DWORD *)this + 229);
        v15 = *((_DWORD *)this + 230);
      }
      v17 += 664;
      ++v16;
    }
    while ( v16 < 724452315 * ((v15 - v14) >> 3) );
  }
  (*(void (__fastcall **)(char *))(*((_DWORD *)this + 4277) + 4))((char *)this + 17108);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 48))(a2, (char *)this + 17108);
  if ( !(*(int (__fastcall **)(char *))(*((_DWORD *)this + 4200) + 92))((char *)this + 16800) )
  {
    (*(void (__fastcall **)(rglIO_Stream *, void *))(*(_DWORD *)a2 + 24))(a2, &unk_3B2D14);
    (*(void (__fastcall **)(char *))(*((_DWORD *)this + 4200) + 4))((char *)this + 16800);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 48))(a2, (char *)this + 16800);
  }
  result = 1;
  *((_BYTE *)this + 776) = 1;
  return result;
}
