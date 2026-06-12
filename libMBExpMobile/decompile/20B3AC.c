/*
 * func-name: _ZN16rglSound_managerC2Ev
 * func-address: 0x20b3ac
 * export-type: decompile
 * callers: 0x54060
 * callees: none
 */

void __fastcall rglSound_manager::rglSound_manager(rglSound_manager *this)
{
  char *v1; // r3
  int v2; // r3
  int v3; // r2
  char *v4; // r4

  v1 = (char *)this + 44;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)((char *)this + 4) = 0;
  *(_QWORD *)((char *)this + 12) = 0;
  do
  {
    *(_DWORD *)v1 = 0;
    *((_DWORD *)v1 + 1) = -1;
    *((_QWORD *)v1 + 1) = 0;
    *((_QWORD *)v1 + 2) = 0;
    *((_DWORD *)v1 + 7) = 1065353216;
    *((_DWORD *)v1 + 8) = 0;
    *((_DWORD *)v1 + 2) = 0;
    v1 += 36;
  }
  while ( v1 != (char *)this + 3644 );
  *((_DWORD *)this + 911) = 0;
  *((_DWORD *)this + 912) = 0;
  *((_DWORD *)this + 913) = 0;
  *((_DWORD *)this + 1036) = 0;
  *((_QWORD *)this + 519) = rgl_cur_msec[0];
  *((_DWORD *)this + 1044) = 0;
  *((_QWORD *)this + 523) = rgl_cur_msec[0];
  *((_DWORD *)this + 1048) = 0;
  *((_QWORD *)this + 525) = rgl_cur_msec[0];
  v2 = 914;
  *((_DWORD *)this + 1018) = 0;
  *((_DWORD *)this + 1014) = 0;
  *((_BYTE *)this + 4140) = 0;
  *((_DWORD *)this + 1016) = 0;
  *((_DWORD *)this + 1040) = -1;
  *((_BYTE *)this + 4168) = 0;
  *((_DWORD *)this + 1015) = 0;
  *((_BYTE *)this + 4141) = 0;
  *((_DWORD *)this + 1017) = 0;
  *((_DWORD *)this + 1041) = -1;
  *((_BYTE *)this + 4169) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 1043) = 0;
  *((_BYTE *)this + 4208) = 0;
  v3 = 0;
  *((_DWORD *)this + 8) = -1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = -1;
  do
  {
    v4 = (char *)this + v3;
    v3 += 36;
    *((_DWORD *)v4 + 11) = 0;
    *((_DWORD *)v4 + 12) = -1;
    *(_QWORD *)(v4 + 52) = 0;
    *(_QWORD *)(v4 + 60) = 0;
    *((_DWORD *)v4 + 18) = 1065353216;
    *((_DWORD *)v4 + 19) = 0;
    *((_DWORD *)this + v2++) = 0;
  }
  while ( v3 != 3600 );
}
