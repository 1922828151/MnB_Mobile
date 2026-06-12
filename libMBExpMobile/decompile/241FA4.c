/*
 * func-name: _ZN14Script_managerD1Ev
 * func-address: 0x241fa4
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c, 0x352dec
 */

void __fastcall Script_manager::~Script_manager(Script_manager *this)
{
  int v2; // r9
  int v3; // r0
  int v4; // r6
  int v5; // r1
  int v6; // r10
  int v7; // r7
  int v8; // r4
  int v9; // r5
  void *v10; // r0

  v2 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    v3 = *(_DWORD *)(v2 - 4);
    if ( v3 )
    {
      v4 = 0;
      v5 = v2 + 308 * v3;
      v6 = 308 * v3;
      v7 = v5 - 156;
      v8 = v5 - 144;
      v9 = v5 - 304;
      do
      {
        v10 = *(void **)(v7 + v4);
        if ( v10 )
          operator delete[](v10);
        rglString::~rglString((rglString *)(v8 + v4));
        rglString::~rglString((rglString *)(v9 + v4));
        v4 -= 308;
      }
      while ( v6 + v4 );
    }
    operator delete[]((void *)(v2 - 8));
    *(_DWORD *)this = 0;
  }
}
