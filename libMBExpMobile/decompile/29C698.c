/*
 * func-name: _ZN16Load_save_windowD2Ev
 * func-address: 0x29c698
 * export-type: decompile
 * callers: 0x299c80, 0x299c8c
 * callees: 0x20df1c, 0x26c6ec
 */

void __fastcall Load_save_window::~Load_save_window(Load_save_window *this)
{
  rglString *v2; // r5

  *(_DWORD *)this = off_3D4B98;
  v2 = (Load_save_window *)((char *)this + 3016);
  rglString::~rglString((Load_save_window *)((char *)this + 3248));
  rglString::~rglString(v2);
  rglString::~rglString((Load_save_window *)((char *)this + 2872));
  rglString::~rglString((Load_save_window *)((char *)this + 2712));
  rglString::~rglString((Load_save_window *)((char *)this + 2568));
  rglString::~rglString((Load_save_window *)((char *)this + 2408));
  rglString::~rglString((Load_save_window *)((char *)this + 2264));
  rglString::~rglString((Load_save_window *)((char *)this + 2104));
  rglString::~rglString((Load_save_window *)((char *)this + 1960));
  rglString::~rglString((Load_save_window *)((char *)this + 1800));
  rglString::~rglString((Load_save_window *)((char *)this + 1656));
  rglString::~rglString((Load_save_window *)((char *)this + 1496));
  rglString::~rglString((Load_save_window *)((char *)this + 1352));
  rglString::~rglString((Load_save_window *)((char *)this + 1192));
  rglString::~rglString((Load_save_window *)((char *)this + 1048));
  rglString::~rglString((Load_save_window *)((char *)this + 888));
  rglString::~rglString((Load_save_window *)((char *)this + 744));
  rglString::~rglString((Load_save_window *)((char *)this + 584));
  rglString::~rglString((Load_save_window *)((char *)this + 440));
  Game_window::~Game_window(this);
}
