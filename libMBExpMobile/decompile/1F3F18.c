/*
 * func-name: _ZN19rglResource_managerC2Ev
 * func-address: 0x1f3f18
 * export-type: decompile
 * callers: none
 * callees: 0x1f3fe0, 0x20ddcc
 */

void __fastcall rglResource_manager::rglResource_manager(rglResource_manager *this)
{
  _QWORD *v2; // r0

  v2 = (_QWORD *)((char *)this + 44);
  *v2 = 0;
  v2[1] = 0;
  *(_QWORD *)((char *)this + 28) = 0;
  *(_QWORD *)((char *)this + 36) = 0;
  *(_QWORD *)((char *)this + 12) = 0;
  *(_QWORD *)((char *)this + 20) = 0;
  *((_QWORD *)this + 148) = 0;
  *((_QWORD *)this + 149) = 0;
  *((_QWORD *)this + 146) = 0;
  *((_QWORD *)this + 147) = 0;
  *((_QWORD *)this + 144) = 0;
  *((_QWORD *)this + 145) = 0;
  *((_QWORD *)this + 142) = 0;
  *((_QWORD *)this + 143) = 0;
  *((_QWORD *)this + 140) = 0;
  *((_QWORD *)this + 141) = 0;
  *((_QWORD *)this + 138) = 0;
  *((_QWORD *)this + 139) = 0;
  *((_QWORD *)this + 136) = 0;
  *((_QWORD *)this + 137) = 0;
  *((_DWORD *)this + 299) = (char *)this + 1196;
  *((_DWORD *)this + 300) = (char *)this + 1196;
  *((_DWORD *)this + 301) = 0;
  *((_QWORD *)this + 151) = 0;
  rglString::rglString((rglResource_manager *)((char *)this + 1284));
  rglString::rglString((rglResource_manager *)((char *)this + 1428));
  *((_DWORD *)this + 394) = 0;
  *((_DWORD *)this + 395) = 0;
  *((_DWORD *)this + 396) = 0;
  *((_QWORD *)this + 158) = 0;
  rglResource_manager::reset(this);
}
