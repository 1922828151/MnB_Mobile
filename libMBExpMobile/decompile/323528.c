/*
 * func-name: _ZNK10Map_window10save_stateER12rglIO_Stream
 * func-address: 0x323528
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Map_window::save_state(Map_window *this, rglIO_Stream *a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0

  v4 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 1108);
  v5 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v4 + 44))(v4, (char *)this + 1112);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v5 + 44))(v5, (char *)this + 1116);
  v6 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 1124);
  v7 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v6 + 44))(v6, (char *)this + 1128);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v7 + 44))(v7, (char *)this + 1132);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 1140);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 1144);
  return (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 1148);
}
