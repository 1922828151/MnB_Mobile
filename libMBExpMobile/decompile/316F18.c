/*
 * func-name: _ZN4SiteC2Ev
 * func-address: 0x316f18
 * export-type: decompile
 * callers: 0x30ace8
 * callees: 0x20ddcc, 0x3170f4, 0x352e0c
 */

void __fastcall Site::Site(Site *this)
{
  int v2; // r4
  int v3; // r9
  _DWORD *v4; // r6
  char *v5; // r1
  char **v6; // r7
  char *v7; // r2
  char *v8; // r0
  char **v9; // r6
  char *v10; // t1
  void ***v11; // r5
  void **v12; // r0

  *(_DWORD *)this = off_3D27B8;
  rglString::rglString((Site *)((char *)this + 32));
  rglString::rglString((Site *)((char *)this + 176));
  rglString::rglString((Site *)((char *)this + 324));
  rglString::rglString((Site *)((char *)this + 468));
  rglString::rglString((Site *)((char *)this + 632));
  v2 = 0;
  *((_DWORD *)this + 229) = 0;
  *((_QWORD *)this + 115) = 0;
  do
  {
    Visitor_rec::Visitor_rec((Site *)((char *)this + v2 + 928));
    v2 += 124;
  }
  while ( v2 != 15872 );
  *((_DWORD *)this + 4200) = off_3D1998;
  rglString::rglString((Site *)((char *)this + 16804));
  rglString::rglString((Site *)((char *)this + 16964));
  v3 = 0;
  *((_BYTE *)this + 16952) = 0;
  *((_DWORD *)this + 4239) = 0;
  *((_DWORD *)this + 4200) = off_3D4388;
  *((_DWORD *)this + 4237) = 0;
  *((_BYTE *)this + 16960) = 1;
  *((_DWORD *)this + 4277) = off_3D1998;
  rglString::rglString((Site *)((char *)this + 17112));
  rglString::rglString((Site *)((char *)this + 17272));
  *((_BYTE *)this + 17260) = 0;
  *((_DWORD *)this + 4316) = 0;
  *((_DWORD *)this + 4277) = off_3D4388;
  *((_DWORD *)this + 4314) = 0;
  *((_BYTE *)this + 17268) = 1;
  *((_DWORD *)this + 4354) = 0;
  *(_QWORD *)((char *)this + 17420) = 0;
  rglString::rglString((Site *)((char *)this + 17428));
  *((_BYTE *)this + 776) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  do
  {
    v4 = (_DWORD *)((char *)this + 124 * v3);
    v6 = (char **)(v4 + 234);
    v5 = (char *)v4[234];
    v7 = (char *)v4[238];
    if ( v7 != v5 )
    {
      v10 = (char *)v4[239];
      v9 = (char **)(v4 + 239);
      v8 = v10;
      v11 = (void ***)(v9 + 2);
      do
      {
        if ( v7 == v8 )
        {
          operator delete(v8);
          v12 = *v11 - 1;
          *v11 = v12;
          v8 = (char *)*v12;
          *v9 = v8;
          v9[1] = v8 + 512;
          v5 = *v6;
          v7 = v8 + 508;
        }
        else
        {
          v7 -= 4;
        }
        v6[4] = v7;
      }
      while ( v7 != v5 );
    }
    ++v3;
  }
  while ( v3 != 128 );
}
