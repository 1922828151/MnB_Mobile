/*
 * func-name: _ZN11ApplicationC2Ev
 * func-address: 0x266394
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20ddcc, 0x264b80, 0x352b90
 */

void __fastcall Application::Application(Application *this)
{
  Mission *v2; // r5

  rglString::rglString((Application *)((char *)this + 16));
  rglString::rglString((Application *)((char *)this + 160));
  rglString::rglString((Application *)((char *)this + 304));
  rglString::rglString((Application *)((char *)this + 448));
  rglString::rglString((Application *)((char *)this + 592));
  rglString::rglString((Application *)((char *)this + 736));
  rglString::rglString((Application *)((char *)this + 880));
  rglString::rglString((Application *)((char *)this + 1024));
  rglString::rglString((Application *)((char *)this + 1168));
  rglString::rglString((Application *)((char *)this + 1312));
  rglString::rglString((Application *)((char *)this + 1456));
  rglString::rglString((Application *)((char *)this + 1600));
  rglString::rglString((Application *)((char *)this + 1744));
  rglString::rglString((Application *)((char *)this + 1888));
  rglString::rglString((Application *)((char *)this + 2032));
  rglString::rglString((Application *)((char *)this + 2176));
  rglString::rglString((Application *)((char *)this + 2320));
  rglString::rglString((Application *)((char *)this + 2464));
  rglString::rglString((Application *)((char *)this + 2608));
  rglString::rglString((Application *)((char *)this + 2752));
  rglString::rglString((Application *)((char *)this + 2896));
  rglString::rglString((Application *)((char *)this + 3040));
  rglString::rglString((Application *)((char *)this + 3184));
  rglString::rglString((Application *)((char *)this + 3328));
  rglString::rglString((Application *)((char *)this + 3472));
  rglString::rglString((Application *)((char *)this + 3616));
  rglString::rglString((Application *)((char *)this + 3760));
  rglString::rglString((Application *)((char *)this + 3904));
  rglString::rglString((Application *)((char *)this + 4048));
  rglString::rglString((Application *)((char *)this + 4192));
  rglString::rglString((Application *)((char *)this + 4336));
  rglString::rglString((Application *)((char *)this + 4480));
  *((_DWORD *)this + 2) = -1;
  quit_application = 0;
  cur_game = 0;
  v2 = (Mission *)operator new(0x56648u);
  Mission::Mission(v2);
  cur_mission = (int)v2;
}
