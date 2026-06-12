/*
 * func-name: _ZN10Action_setD1Ev
 * func-address: 0x242034
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c, 0x352dec
 */

void __fastcall Action_set::~Action_set(Action_set *this)
{
  int v1; // r9
  int v2; // r0
  int v3; // r6
  int v4; // r1
  int v5; // r10
  int v6; // r7
  int v7; // r4
  int v8; // r5
  void *v9; // r0

  v1 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    v2 = *(_DWORD *)(v1 - 4);
    if ( v2 )
    {
      v3 = 0;
      v4 = v1 + 308 * v2;
      v5 = 308 * v2;
      v6 = v4 - 308;
      v7 = v4 - 164;
      v8 = v4 - 152;
      do
      {
        v9 = *(void **)(v7 + v3);
        if ( v9 )
          operator delete[](v9);
        rglString::~rglString((rglString *)(v8 + v3));
        rglString::~rglString((rglString *)(v6 + v3));
        v3 -= 308;
      }
      while ( v5 + v3 );
    }
    operator delete[]((void *)(v1 - 8));
  }
}
