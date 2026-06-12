/*
 * func-name: _ZN9Game_menuD2Ev
 * func-address: 0x2675c4
 * export-type: decompile
 * callers: 0x24a1c4, 0x2505ac, 0x259078
 * callees: 0x20df1c, 0x352dec
 */

void __fastcall Game_menu::~Game_menu(Game_menu *this)
{
  int v2; // r8
  int v3; // r0
  int v4; // r6
  int v5; // r7
  int v6; // r10
  int v7; // r11
  void *v8; // r0
  int v9; // r5
  void *v10; // r0
  void *v11; // r0

  v2 = *((_DWORD *)this + 150);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 - 4);
    if ( v3 )
    {
      v4 = 0;
      v5 = v2 + 744 * v3;
      v6 = 744 * v3;
      v7 = v5 - 144;
      do
      {
        v8 = *(void **)(v5 + v4 - 156);
        if ( v8 )
          operator delete[](v8);
        v9 = v7 + v4;
        rglString::~rglString((rglString *)(v7 + v4));
        v10 = *(void **)(v5 + v4 - 312);
        if ( v10 )
          operator delete[](v10);
        rglString::~rglString((rglString *)(v9 - 156));
        rglString::~rglString((rglString *)(v9 - 312));
        rglString::~rglString((rglString *)(v9 - 456));
        rglString::~rglString((rglString *)(v9 - 600));
        v4 -= 744;
      }
      while ( v6 + v4 );
    }
    operator delete[]((void *)(v2 - 8));
  }
  v11 = (void *)*((_DWORD *)this + 110);
  if ( v11 )
    operator delete[](v11);
  rglString::~rglString((Game_menu *)((char *)this + 452));
  rglString::~rglString((Game_menu *)((char *)this + 296));
  rglString::~rglString((Game_menu *)((char *)this + 144));
  rglString::~rglString(this);
}
