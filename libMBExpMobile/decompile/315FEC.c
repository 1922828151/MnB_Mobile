/*
 * func-name: _ZN5TroopC2Ev
 * func-address: 0x315fec
 * export-type: decompile
 * callers: 0x30ace8, 0x315598
 * callees: 0x1b569c, 0x20ddcc
 */

void __fastcall Troop::Troop(Troop *this)
{
  int i; // r0

  rglString::rglString((Troop *)((char *)this + 4));
  rglString::rglString((Troop *)((char *)this + 148));
  rglString::rglString((Troop *)((char *)this + 292));
  rglString::rglString((Troop *)((char *)this + 436));
  for ( i = 90; i != 186; ++i )
    *((_DWORD *)this + 2 * i) = -1;
  Note::Note((Troop *)((char *)this + 1568));
  *((_DWORD *)this + 986) = -1;
  *((_DWORD *)this + 987) = 0;
  *((_DWORD *)this + 988) = -1;
  *((_DWORD *)this + 989) = 0;
  *((_DWORD *)this + 990) = -1;
  *((_DWORD *)this + 991) = 0;
  *((_DWORD *)this + 992) = -1;
  *((_DWORD *)this + 993) = 0;
  *((_DWORD *)this + 994) = -1;
  *((_DWORD *)this + 995) = 0;
  *((_DWORD *)this + 996) = -1;
  *((_DWORD *)this + 997) = 0;
  *((_DWORD *)this + 998) = -1;
  *((_DWORD *)this + 999) = 0;
  *((_DWORD *)this + 1000) = -1;
  *((_DWORD *)this + 1001) = 0;
  *((_DWORD *)this + 1002) = -1;
  *((_DWORD *)this + 1003) = 0;
  *((_DWORD *)this + 1004) = -1;
  *((_DWORD *)this + 147) = 0;
  *((_DWORD *)this + 146) = 0;
  *(_QWORD *)((char *)this + 4020) = 0;
  *(_QWORD *)((char *)this + 4028) = 0;
  *((_DWORD *)this + 373) = -1;
  *((_DWORD *)this + 152) = 0;
  *((_DWORD *)this + 151) = 0;
  *((_DWORD *)this + 372) = 0;
  *((_DWORD *)this + 173) = 0;
  *((_DWORD *)this + 175) = 0;
  *((_DWORD *)this + 177) = 0;
  *((_DWORD *)this + 176) = 0;
  *(_BYTE *)this = 0;
  *((_DWORD *)this + 178) = 1;
  *((_QWORD *)this + 78) = 0;
  *((_QWORD *)this + 79) = 0;
  *(_QWORD *)((char *)this + 676) = 0;
  *(_QWORD *)((char *)this + 684) = 0;
  *((_QWORD *)this + 83) = 0;
  *((_QWORD *)this + 84) = 0;
}
