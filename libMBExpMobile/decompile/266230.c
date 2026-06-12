/*
 * func-name: _ZN11ApplicationD2Ev
 * func-address: 0x266230
 * export-type: decompile
 * callers: 0x24eb50
 * callees: 0x20df1c, 0x265bb0, 0x352e0c
 */

void __fastcall Application::~Application(Application *this)
{
  void *v2; // r5

  v2 = (void *)cur_mission;
  if ( cur_mission )
  {
    Mission::~Mission((Mission *)cur_mission);
    operator delete(v2);
    cur_mission = 0;
  }
  rglString::~rglString((Application *)((char *)this + 4480));
  rglString::~rglString((Application *)((char *)this + 4336));
  rglString::~rglString((Application *)((char *)this + 4192));
  rglString::~rglString((Application *)((char *)this + 4048));
  rglString::~rglString((Application *)((char *)this + 3904));
  rglString::~rglString((Application *)((char *)this + 3760));
  rglString::~rglString((Application *)((char *)this + 3616));
  rglString::~rglString((Application *)((char *)this + 3472));
  rglString::~rglString((Application *)((char *)this + 3328));
  rglString::~rglString((Application *)((char *)this + 3184));
  rglString::~rglString((Application *)((char *)this + 3040));
  rglString::~rglString((Application *)((char *)this + 2896));
  rglString::~rglString((Application *)((char *)this + 2752));
  rglString::~rglString((Application *)((char *)this + 2608));
  rglString::~rglString((Application *)((char *)this + 2464));
  rglString::~rglString((Application *)((char *)this + 2320));
  rglString::~rglString((Application *)((char *)this + 2176));
  rglString::~rglString((Application *)((char *)this + 2032));
  rglString::~rglString((Application *)((char *)this + 1888));
  rglString::~rglString((Application *)((char *)this + 1744));
  rglString::~rglString((Application *)((char *)this + 1600));
  rglString::~rglString((Application *)((char *)this + 1456));
  rglString::~rglString((Application *)((char *)this + 1312));
  rglString::~rglString((Application *)((char *)this + 1168));
  rglString::~rglString((Application *)((char *)this + 1024));
  rglString::~rglString((Application *)((char *)this + 880));
  rglString::~rglString((Application *)((char *)this + 736));
  rglString::~rglString((Application *)((char *)this + 592));
  rglString::~rglString((Application *)((char *)this + 448));
  rglString::~rglString((Application *)((char *)this + 304));
  rglString::~rglString((Application *)((char *)this + 160));
  rglString::~rglString((Application *)((char *)this + 16));
}
