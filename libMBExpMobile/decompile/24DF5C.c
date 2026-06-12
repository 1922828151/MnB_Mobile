/*
 * func-name: _ZN16Mission_templateD1Ev
 * func-address: 0x24df5c
 * export-type: decompile
 * callers: 0x24a1c4, 0x2505ac, 0x259078
 * callees: 0x20df1c, 0x352dec
 */

void __fastcall Mission_template::~Mission_template(Mission_template *this)
{
  void *v2; // r0
  int v3; // r5
  int v4; // r0
  int v5; // r6
  int v6; // r7
  void *v7; // r0

  v2 = (void *)*((_DWORD *)this + 109);
  if ( v2 )
    operator delete[](v2);
  v3 = *((_DWORD *)this + 116);
  if ( v3 )
  {
    v4 = *(_DWORD *)(v3 - 4);
    if ( v4 )
    {
      v5 = -376 * v4;
      v6 = v3 + 376 * v4 - 360;
      do
      {
        v7 = *(void **)(v6 + 156);
        if ( v7 )
          operator delete[](v7);
        rglString::~rglString((rglString *)(v6 + 168));
        if ( *(_DWORD *)v6 )
          operator delete[](*(void **)v6);
        rglString::~rglString((rglString *)(v6 + 12));
        v5 += 376;
        v6 -= 376;
      }
      while ( v5 );
    }
    operator delete[]((void *)(v3 - 8));
  }
  rglString::~rglString((Mission_template *)((char *)this + 292));
  rglString::~rglString((Mission_template *)((char *)this + 144));
  rglString::~rglString(this);
}
