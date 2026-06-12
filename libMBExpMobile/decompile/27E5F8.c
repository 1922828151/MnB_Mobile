/*
 * func-name: _ZNSt6vectorI19Multiplayer_profileSaIS0_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS0_S2_EE
 * func-address: 0x27e5f8
 * export-type: decompile
 * callers: 0x27c070
 * callees: 0x20df1c, 0x20e0d8, 0x263e50, 0x27e870
 */

int __fastcall std::vector<Multiplayer_profile>::erase(int a1, int a2)
{
  int v4; // r4
  int v5; // r0
  int v6; // r6
  int v7; // r4
  __int64 v8; // d20
  __int64 v9; // d17
  __int64 v10; // d18
  __int64 v11; // d19
  __int64 v12; // d16
  __int64 v13; // d17
  __int64 v14; // d18
  __int64 v15; // d19
  _QWORD *v16; // r0

  v4 = *(_DWORD *)(a1 + 4);
  if ( a2 + 248 == v4 )
  {
    v4 = a2 + 248;
  }
  else
  {
    v5 = v4 - (a2 + 248);
    if ( v5 >= 1 )
    {
      v6 = a2;
      v7 = -1108378657 * (v5 >> 3);
      do
      {
        rglString::operator=((int *)v6, (int *)(v6 + 248));
        v8 = *(_QWORD *)(v6 + 424);
        v9 = *(_QWORD *)(v6 + 416);
        v10 = *(_QWORD *)(v6 + 392);
        v11 = *(_QWORD *)(v6 + 400);
        *(_QWORD *)(v6 + 160) = *(_QWORD *)(v6 + 408);
        *(_QWORD *)(v6 + 168) = v9;
        *(_QWORD *)(v6 + 144) = v10;
        *(_QWORD *)(v6 + 152) = v11;
        *(_QWORD *)(v6 + 176) = v8;
        std::vector<Server_info>::operator=(v6 + 184, v6 + 432);
        std::vector<Server_info>::operator=(v6 + 196, v6 + 444);
        --v7;
        v12 = *(_QWORD *)(v6 + 472);
        v13 = *(_QWORD *)(v6 + 480);
        v14 = *(_QWORD *)(v6 + 456);
        v15 = *(_QWORD *)(v6 + 464);
        *(_DWORD *)(v6 + 240) = *(_DWORD *)(v6 + 488);
        *(_QWORD *)(v6 + 224) = v12;
        *(_QWORD *)(v6 + 232) = v13;
        v16 = (_QWORD *)(v6 + 208);
        v6 += 248;
        *v16 = v14;
        v16[1] = v15;
      }
      while ( v7 > 0 );
      v4 = *(_DWORD *)(a1 + 4);
    }
  }
  *(_DWORD *)(a1 + 4) = v4 - 248;
  std::vector<Server_info>::~vector(v4 - 52);
  std::vector<Server_info>::~vector(v4 - 64);
  rglString::~rglString((rglString *)(v4 - 248));
  return a2;
}
