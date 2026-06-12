/*
 * func-name: _ZN14String_managerD2Ev
 * func-address: 0x337030
 * export-type: decompile
 * callers: 0x241f98
 * callees: 0x20df1c, 0x352dec
 */

void __fastcall String_manager::~String_manager(String_manager *this)
{
  int v2; // r6
  int v3; // r0
  int v4; // r0
  rglString *v5; // r5
  int v6; // r7
  int v7; // r6
  int v8; // r0
  int v9; // r0
  rglString *v10; // r5
  int v11; // r7

  v2 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    v3 = *(_DWORD *)(v2 - 4);
    if ( v3 )
    {
      v4 = 9 * v3;
      v5 = (rglString *)(v2 + 32 * v4 - 144);
      v6 = -32 * v4;
      do
      {
        rglString::~rglString(v5);
        rglString::~rglString((rglString *)((char *)v5 - 144));
        v6 += 288;
        v5 = (rglString *)((char *)v5 - 288);
      }
      while ( v6 );
    }
    operator delete[]((void *)(v2 - 8));
  }
  v7 = *((_DWORD *)this + 1);
  if ( v7 )
  {
    v8 = *(_DWORD *)(v7 - 4);
    if ( v8 )
    {
      v9 = 9 * v8;
      v10 = (rglString *)(v7 + 32 * v9 - 144);
      v11 = -32 * v9;
      do
      {
        rglString::~rglString(v10);
        rglString::~rglString((rglString *)((char *)v10 - 144));
        v11 += 288;
        v10 = (rglString *)((char *)v10 - 288);
      }
      while ( v11 );
    }
    operator delete[]((void *)(v7 - 8));
  }
}
