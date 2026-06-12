/*
 * func-name: _ZN6Skybox4readER12rglIO_Stream
 * func-address: 0x252d60
 * export-type: decompile
 * callers: 0x2529c8
 * callees: none
 */

int __fastcall Skybox::read(Skybox *this, rglIO_Stream *a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v12; // [sp+0h] [bp-20h] BYREF
  int v13; // [sp+4h] [bp-1Ch] BYREF
  int v14; // [sp+8h] [bp-18h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, Skybox *))(*(_DWORD *)a2 + 56))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 148);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 152);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 156);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 160);
  v4 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 304);
  v5 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v4 + 84))(v4, (char *)this + 308);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v5 + 84))(v5, (char *)this + 312);
  v6 = (*(int (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 84))(a2, &v12);
  v7 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v6 + 84))(v6, &v13);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)v7 + 84))(v7, &v14);
  v8 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 320);
  v9 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v8 + 84))(v8, (char *)this + 324);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v9 + 84))(v9, (char *)this + 328);
  v10 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 336);
  return (*(int (__fastcall **)(int, char *))(*(_DWORD *)v10 + 76))(v10, (char *)this + 340);
}
