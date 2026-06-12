/*
 * func-name: _ZNSt6vectorI11Server_infoSaIS0_EEaSERKS2_
 * func-address: 0x27e870
 * export-type: decompile
 * callers: 0x27e5f8
 * callees: 0xc4030, 0xc58dc, 0x20df1c, 0x20e0d8, 0x27eb10, 0x352b90, 0x352e0c, 0x3890b0
 */

int *__fastcall std::vector<Server_info>::operator=(int *a1, int *a2)
{
  int v4; // r6
  int v5; // r11
  int v6; // r5
  signed int v7; // r0
  unsigned int v8; // r10
  int v9; // r4
  int v10; // r5
  int v11; // r6
  void *v12; // r0
  int v13; // r4
  int v14; // r7
  __int64 v15; // d18
  __int64 v16; // d17
  __int64 v17; // d18
  __int64 v18; // d17
  int v19; // r0
  int v20; // r1
  int i; // r5
  int v22; // r0
  _DWORD *v23; // r5
  _DWORD *v24; // r4
  void *v25; // r0

  if ( a2 != a1 )
  {
    v4 = *a2;
    v5 = a2[1];
    v6 = *a1;
    v7 = v5 - *a2;
    v8 = -1084587701 * (v7 >> 3);
    if ( v8 <= -1084587701 * ((a1[2] - *a1) >> 3) )
    {
      v13 = a1[1];
      v14 = -1084587701 * ((v13 - v6) >> 3);
      if ( v14 >= v8 )
      {
        v22 = std::__copy_move_a2<false,__gnu_cxx::__normal_iterator<Server_info const*,std::vector<Server_info>>,__gnu_cxx::__normal_iterator<Server_info*,std::vector<Server_info>>>(
                *a2,
                a2[1],
                *a1);
        v23 = (_DWORD *)a1[1];
        v24 = (_DWORD *)v22;
        if ( (_DWORD *)v22 != v23 )
        {
          do
          {
            v25 = (void *)v24[192];
            if ( v25 )
              operator delete(v25);
            rglString::~rglString((rglString *)(v24 + 150));
            rglString::~rglString((rglString *)(v24 + 114));
            rglString::~rglString((rglString *)(v24 + 78));
            rglString::~rglString((rglString *)(v24 + 42));
            rglString::~rglString((rglString *)v24);
            v24 += 198;
          }
          while ( v23 != v24 );
        }
      }
      else
      {
        if ( v13 - v6 >= 1 )
        {
          do
          {
            rglString::operator=((int *)v6, (int *)v4);
            v15 = *(_QWORD *)(v4 + 160);
            v16 = *(_QWORD *)(v4 + 152);
            *(_QWORD *)(v6 + 144) = *(_QWORD *)(v4 + 144);
            *(_QWORD *)(v6 + 152) = v16;
            *(_QWORD *)(v6 + 160) = v15;
            rglString::operator=((int *)(v6 + 168), (int *)(v4 + 168));
            rglString::operator=((int *)(v6 + 312), (int *)(v4 + 312));
            rglString::operator=((int *)(v6 + 456), (int *)(v4 + 456));
            rglString::operator=((int *)(v6 + 600), (int *)(v4 + 600));
            v17 = *(_QWORD *)(v4 + 760);
            v18 = *(_QWORD *)(v4 + 752);
            *(_QWORD *)(v6 + 744) = *(_QWORD *)(v4 + 744);
            *(_QWORD *)(v6 + 752) = v18;
            *(_QWORD *)(v6 + 760) = v17;
            std::vector<int>::operator=(v6 + 768, (char **)(v4 + 768));
            v19 = *(_DWORD *)(v4 + 780);
            --v14;
            v20 = *(_DWORD *)(v4 + 784);
            v4 += 792;
            *(_DWORD *)(v6 + 780) = v19;
            *(_DWORD *)(v6 + 784) = v20;
            v6 += 792;
          }
          while ( v14 > 0 );
          v4 = *a2;
          v5 = a2[1];
          v6 = *a1;
          v13 = a1[1];
        }
        for ( i = v4 + ((v13 - v6) & 0xFFFFFFF8); v5 != i; v13 += 792 )
        {
          if ( v13 )
            Server_info::Server_info(v13, i);
          i += 792;
        }
      }
    }
    else
    {
      v9 = 0;
      if ( v5 != v4 )
      {
        if ( v8 >= 0x52BF5B )
          sub_3890B0();
        v9 = operator new(v7);
        v10 = v9;
        do
        {
          if ( v10 )
            Server_info::Server_info(v10, v4);
          v4 += 792;
          v10 += 792;
        }
        while ( v5 != v4 );
        v6 = *a1;
      }
      v11 = a1[1];
      if ( v6 != v11 )
      {
        do
        {
          v12 = *(void **)(v6 + 768);
          if ( v12 )
            operator delete(v12);
          rglString::~rglString((rglString *)(v6 + 600));
          rglString::~rglString((rglString *)(v6 + 456));
          rglString::~rglString((rglString *)(v6 + 312));
          rglString::~rglString((rglString *)(v6 + 168));
          rglString::~rglString((rglString *)v6);
          v6 += 792;
        }
        while ( v11 != v6 );
        v6 = *a1;
      }
      if ( v6 )
        operator delete((void *)v6);
      *a1 = v9;
      a1[2] = v9 + 792 * v8;
    }
    a1[1] = *a1 + 792 * v8;
  }
  return a1;
}
