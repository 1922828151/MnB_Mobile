/*
 * func-name: _ZN5QuestD2Ev
 * func-address: 0x1afb60
 * export-type: decompile
 * callers: 0x1af1c8, 0x30ace8
 * callees: 0x1afac4, 0x20df1c, 0x352e0c
 */

void __fastcall Quest::~Quest(Quest *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 819);
  if ( v2 )
    operator delete(v2);
  Note::~Note((Quest *)((char *)this + 872));
  rglString::~rglString((Quest *)((char *)this + 724));
  rglString::~rglString((Quest *)((char *)this + 576));
  rglString::~rglString((Quest *)((char *)this + 432));
  rglString::~rglString((Quest *)((char *)this + 288));
  rglString::~rglString((Quest *)((char *)this + 144));
  rglString::~rglString(this);
}
