/*
 * func-name: _ZN15Network_manager31ensure_server_player_table_sizeERKiS1_S1_
 * func-address: 0x152770
 * export-type: decompile
 * callers: 0x22d038
 * callees: 0x512bc, 0x152f9c, 0x20ddcc, 0x20de90, 0x20df1c
 */

int __fastcall Network_manager::ensure_server_player_table_size(Network_manager *this, int *a2, int *a3, const int *a4)
{
  int v4; // r1
  int v5; // r4
  char *v6; // r6
  char *v7; // r6
  int v8; // t1
  int *v9; // r8
  int v10; // r0
  int v11; // r4
  int v12; // r0
  int v13; // r0
  double v14; // d16
  __int64 v15; // d16
  __int64 v16; // d17
  __int64 v17; // d19
  char *v18; // r6
  int v19; // t1
  char *v21; // [sp+4h] [bp-F4h]
  double v24; // [sp+10h] [bp-E8h] BYREF
  char v25; // [sp+18h] [bp-E0h]
  _BYTE v26[148]; // [sp+1Ch] [bp-DCh] BYREF
  __int64 v27; // [sp+B0h] [bp-48h]
  _BYTE v28[12]; // [sp+B8h] [bp-40h]
  __int64 v29; // [sp+C4h] [bp-34h]

  v4 = *a2;
  v5 = *a3;
  v6 = (char *)&multiplayer_data[3 * *a3] + v4 * (_DWORD)&stru_101D8;
  v8 = *((_DWORD *)v6 + 15551);
  v7 = v6 + 62204;
  v9 = (int *)(v7 + 4);
  if ( (unsigned int)(-1431655765 * ((*((_DWORD *)v7 + 1) - v8) >> 6)) < *a4 )
  {
    v21 = (char *)multiplayer_data + v4 * (_DWORD)&stru_101D8;
    do
    {
      rglString::rglString((rglString *)v26);
      v10 = 3 * v5;
      v11 = *v9;
      v24 = 0.0;
      v12 = *(_DWORD *)&v21[4 * v10 + 62212];
      v25 = 0;
      v27 = 0;
      *(_DWORD *)v28 = 0;
      *(_DWORD *)&v28[8] = 0;
      v29 = 0;
      if ( v11 == v12 )
      {
        std::vector<Server_player_data_cell>::_M_emplace_back_aux<Server_player_data_cell>(v7, &v24);
      }
      else
      {
        v13 = 0;
        if ( v11 )
        {
          v14 = v24;
          *(_BYTE *)(v11 + 8) = v25;
          *(double *)v11 = v14;
          rglString::rglString((rglString *)(v11 + 12), (const rglString *)v26);
          v15 = v27;
          v16 = *(_QWORD *)v28;
          v17 = v29;
          *(_QWORD *)(v11 + 172) = *(_QWORD *)&v28[4];
          *(_QWORD *)(v11 + 180) = v17;
          *(_QWORD *)(v11 + 160) = v15;
          *(_QWORD *)(v11 + 168) = v16;
          v13 = *v9;
        }
        *v9 = v13 + 192;
      }
      rglString::~rglString((rglString *)v26);
      v5 = *a3;
      v18 = &v21[12 * *a3];
      v19 = *((_DWORD *)v18 + 15551);
      v7 = v18 + 62204;
      v9 = (int *)(v7 + 4);
    }
    while ( (unsigned int)(-1431655765 * ((*((_DWORD *)v7 + 1) - v19) >> 6)) < *a4 );
  }
  return _stack_chk_guard;
}
