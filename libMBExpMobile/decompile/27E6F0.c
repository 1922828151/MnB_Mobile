/*
 * func-name: _ZNSt6vectorI19Multiplayer_profileSaIS0_EE19_M_emplace_back_auxIJS0_EEEvDpOT_
 * func-address: 0x27e6f0
 * export-type: decompile
 * callers: 0x27c070
 * callees: 0x20df1c, 0x263e50, 0x264044, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<Multiplayer_profile>::_M_emplace_back_aux<Multiplayer_profile>(int *a1, int a2)
{
  int v4; // r7
  rglString *v5; // r6
  int v6; // r9
  bool v7; // zf
  int v8; // r0
  int v9; // r0
  unsigned int v10; // r5
  int v11; // r2
  unsigned int v12; // r10
  int v13; // r0
  int v14; // r8
  char *v15; // r11
  int v16; // r5
  rglString *v17; // r7
  unsigned int v18; // r5
  int result; // r0

  v4 = *a1;
  v5 = (rglString *)a1[1];
  v6 = 0;
  v8 = (int)v5 - *a1;
  v7 = v8 == 0;
  v9 = v8 >> 3;
  v10 = -1108378657 * v9;
  v11 = -1108378657 * v9;
  if ( v7 )
    v11 = 1;
  v12 = v11 - 1108378657 * v9;
  if ( v12 < v10 || v12 > (unsigned int)&unk_1084210 )
    v12 = (unsigned int)&unk_1084210;
  if ( v12 )
  {
    if ( v12 >= 0x1084211 )
      sub_3890B0();
    v6 = operator new(248 * v12);
  }
  v13 = v6 + 248 * v10;
  if ( v13 )
  {
    Multiplayer_profile::Multiplayer_profile(v13, a2);
    v4 = *a1;
    v5 = (rglString *)a1[1];
  }
  if ( (rglString *)v4 == v5 )
  {
    v18 = v6 + 248;
  }
  else
  {
    v14 = -v4;
    v15 = (char *)v5 - 248;
    v16 = v6;
    do
    {
      if ( v16 )
        Multiplayer_profile::Multiplayer_profile(v16, v4);
      v4 += 248;
      v16 += 248;
    }
    while ( v5 != (rglString *)v4 );
    v17 = (rglString *)*a1;
    v5 = (rglString *)a1[1];
    v18 = v6 + 248 * ((unsigned int)&v15[v14] / 0xF8) + 496;
    if ( (rglString *)*a1 != v5 )
    {
      do
      {
        std::vector<Server_info>::~vector((int)v17 + 196);
        std::vector<Server_info>::~vector((int)v17 + 184);
        rglString::~rglString(v17);
        v17 = (rglString *)((char *)v17 + 248);
      }
      while ( v5 != v17 );
      v5 = (rglString *)*a1;
    }
  }
  if ( v5 )
    operator delete(v5);
  *a1 = v6;
  a1[1] = v18;
  result = v6 + 248 * v12;
  a1[2] = result;
  return result;
}
