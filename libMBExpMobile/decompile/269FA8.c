/*
 * func-name: _ZN15Particle_system4readER12rglIO_Stream
 * func-address: 0x269fa8
 * export-type: decompile
 * callers: 0x24c678
 * callees: 0x1f7274
 */

int __fastcall Particle_system::read(Particle_system *this, rglIO_Stream *a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int result; // r0

  (*(void (__fastcall **)(rglIO_Stream *, Particle_system *))(*(_DWORD *)a2 + 56))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 148);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 296);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 308);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 312);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 316);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 320);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 324);
  v4 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 328);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v4 + 84))(v4, (char *)this + 332);
  v5 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 336);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v5 + 84))(v5, (char *)this + 340);
  v6 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 344);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v6 + 84))(v6, (char *)this + 348);
  v7 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 352);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v7 + 84))(v7, (char *)this + 356);
  v8 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 360);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v8 + 84))(v8, (char *)this + 364);
  v9 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 368);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v9 + 84))(v9, (char *)this + 372);
  v10 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 376);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v10 + 84))(v10, (char *)this + 380);
  v11 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 384);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v11 + 84))(v11, (char *)this + 388);
  v12 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 392);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v12 + 84))(v12, (char *)this + 396);
  v13 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 400);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v13 + 84))(v13, (char *)this + 404);
  v14 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 408);
  v15 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v14 + 84))(v14, (char *)this + 412);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v15 + 84))(v15, (char *)this + 416);
  v16 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 424);
  v17 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v16 + 84))(v16, (char *)this + 428);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v17 + 84))(v17, (char *)this + 432);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 440);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 444);
  *((float *)this + 111) = *((float *)this + 111) * 0.017453;
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 448);
  result = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (Particle_system *)((char *)this + 148));
  *((_DWORD *)this + 73) = result;
  return result;
}
