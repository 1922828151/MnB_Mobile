/*
 * func-name: _ZSt14__copy_move_a2ILb0EN9__gnu_cxx17__normal_iteratorIPK11Server_infoSt6vectorIS2_SaIS2_EEEENS1_IPS2_S7_EEET1_T0_SC_SB_
 * func-address: 0x27eb10
 * export-type: decompile
 * callers: 0x27e870
 * callees: 0xc58dc, 0x20e0d8
 */

int __fastcall std::__copy_move_a2<false,__gnu_cxx::__normal_iterator<Server_info const*,std::vector<Server_info>>,__gnu_cxx::__normal_iterator<Server_info*,std::vector<Server_info>>>(
        int a1,
        int a2,
        int a3)
{
  int v3; // r5
  int v4; // r0
  int v5; // r9
  int v6; // r6
  int v7; // r8
  int v8; // r7
  int v9; // r4
  __int64 v10; // d18
  __int64 v11; // d17
  __int64 v12; // d18
  __int64 v13; // d17
  int v14; // r0
  int v15; // r1

  v3 = a1;
  v4 = a2 - a1;
  v5 = a3;
  if ( v4 >= 1 )
  {
    v6 = a3;
    v7 = -1084587701 * (v4 >> 3);
    v8 = -v7;
    v9 = v7;
    do
    {
      rglString::operator=((int *)v6, (int *)v3);
      v10 = *(_QWORD *)(v3 + 160);
      v11 = *(_QWORD *)(v3 + 152);
      *(_QWORD *)(v6 + 144) = *(_QWORD *)(v3 + 144);
      *(_QWORD *)(v6 + 152) = v11;
      *(_QWORD *)(v6 + 160) = v10;
      rglString::operator=((int *)(v6 + 168), (int *)(v3 + 168));
      rglString::operator=((int *)(v6 + 312), (int *)(v3 + 312));
      rglString::operator=((int *)(v6 + 456), (int *)(v3 + 456));
      rglString::operator=((int *)(v6 + 600), (int *)(v3 + 600));
      v12 = *(_QWORD *)(v3 + 760);
      v13 = *(_QWORD *)(v3 + 752);
      *(_QWORD *)(v6 + 744) = *(_QWORD *)(v3 + 744);
      *(_QWORD *)(v6 + 752) = v13;
      *(_QWORD *)(v6 + 760) = v12;
      std::vector<int>::operator=(v6 + 768, (char **)(v3 + 768));
      v14 = *(_DWORD *)(v3 + 780);
      --v9;
      v15 = *(_DWORD *)(v3 + 784);
      v3 += 792;
      *(_DWORD *)(v6 + 780) = v14;
      *(_DWORD *)(v6 + 784) = v15;
      v6 += 792;
    }
    while ( v9 > 0 );
    if ( v7 > 0 )
      v8 = -1;
    v5 += 792 * (v7 + v8) + 792;
  }
  return v5;
}
