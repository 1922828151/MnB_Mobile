/*
 * func-name: _ZN4SiteD2Ev
 * func-address: 0x1afc28
 * export-type: decompile
 * callers: 0x1af1c8, 0x1afb54, 0x1afd54, 0x30ace8
 * callees: 0x1afd6c, 0x20df1c, 0x352e0c
 */

void __fastcall Site::~Site(Site *this)
{
  void **v2; // r5
  int i; // r5
  void (__fastcall ***v4)(_DWORD); // r0
  void (__fastcall ***v5)(_DWORD); // r5
  void (__fastcall ***v6)(_DWORD); // r6

  *(_DWORD *)this = off_3D27B8;
  v2 = (void **)((char *)this + 17416);
  rglString::~rglString((Site *)((char *)this + 17428));
  if ( *v2 )
    operator delete(*v2);
  *((_DWORD *)this + 4277) = off_3D1998;
  rglString::~rglString((Site *)((char *)this + 17272));
  rglString::~rglString((Site *)((char *)this + 17112));
  *((_DWORD *)this + 4200) = off_3D1998;
  rglString::~rglString((Site *)((char *)this + 16964));
  rglString::~rglString((Site *)((char *)this + 16804));
  for ( i = 16676; i != 804; i -= 124 )
    Visitor_rec::~Visitor_rec((Site *)((char *)this + i));
  v4 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 229);
  v5 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 230);
  if ( v4 != v5 )
  {
    do
    {
      v6 = v4 + 166;
      (**v4)(v4);
      v4 = v6;
    }
    while ( v5 != v6 );
    v4 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 229);
  }
  if ( v4 )
    operator delete(v4);
  rglString::~rglString((Site *)((char *)this + 632));
  rglString::~rglString((Site *)((char *)this + 468));
  rglString::~rglString((Site *)((char *)this + 324));
  rglString::~rglString((Site *)((char *)this + 176));
  rglString::~rglString((Site *)((char *)this + 32));
}
