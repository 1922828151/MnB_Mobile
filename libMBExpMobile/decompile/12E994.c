/*
 * func-name: _ZNSt6vectorI11Server_infoSaIS0_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS0_S2_EE
 * func-address: 0x12e994
 * export-type: decompile
 * callers: 0x122c38, 0x12b1bc
 * callees: 0x1317f0, 0x20df1c, 0x352e0c
 */

int __fastcall std::vector<Server_info>::erase(int a1, int a2)
{
  int v4; // r5
  void *v5; // r0

  v4 = a2 + 792;
  if ( a2 + 792 != *(_DWORD *)(a1 + 4) )
  {
    std::__copy_move_a2<true,__gnu_cxx::__normal_iterator<Server_info *,std::vector<Server_info>>,__gnu_cxx::__normal_iterator<Server_info *,std::vector<Server_info>>>(a2 + 792);
    v4 = *(_DWORD *)(a1 + 4);
  }
  *(_DWORD *)(a1 + 4) = v4 - 792;
  v5 = *(void **)(v4 - 24);
  if ( v5 )
    operator delete(v5);
  rglString::~rglString((rglString *)(v4 - 192));
  rglString::~rglString((rglString *)(v4 - 336));
  rglString::~rglString((rglString *)(v4 - 480));
  rglString::~rglString((rglString *)(v4 - 624));
  rglString::~rglString((rglString *)(v4 - 792));
  return a2;
}
