/*
 * func-name: _ZNSt6vectorI11Server_infoSaIS0_EED1Ev
 * func-address: 0x263e50
 * export-type: decompile
 * callers: 0x256c6c, 0x263ec4, 0x27c070, 0x27e5f8, 0x27e6f0, 0x336be4
 * callees: 0x20df1c, 0x352e0c
 */

int __fastcall std::vector<Server_info>::~vector(int a1)
{
  _DWORD *v2; // r5
  _DWORD *v3; // r6
  void *v4; // r0

  v2 = *(_DWORD **)a1;
  v3 = *(_DWORD **)(a1 + 4);
  if ( *(_DWORD **)a1 != v3 )
  {
    do
    {
      v4 = (void *)v2[192];
      if ( v4 )
        operator delete(v4);
      rglString::~rglString((rglString *)(v2 + 150));
      rglString::~rglString((rglString *)(v2 + 114));
      rglString::~rglString((rglString *)(v2 + 78));
      rglString::~rglString((rglString *)(v2 + 42));
      rglString::~rglString((rglString *)v2);
      v2 += 198;
    }
    while ( v3 != v2 );
    v2 = *(_DWORD **)a1;
  }
  if ( v2 )
    operator delete(v2);
  return a1;
}
