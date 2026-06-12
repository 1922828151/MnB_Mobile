/*
 * func-name: _ZN15Network_manager24ensure_server_table_sizeERKiS1_
 * func-address: 0x15265c
 * export-type: decompile
 * callers: 0x13f670, 0x13f7fc, 0x13f970, 0x13fac8, 0x13fc18, 0x13fd68, 0x13feb8, 0x13ffb4, 0x1400b4, 0x22c5e8
 * callees: 0x153174, 0x22c150
 */

char *__fastcall Network_manager::ensure_server_table_size(Network_manager *this, const int *a2, int *a3)
{
  int *v5; // r0
  char *result; // r0
  int v7; // t1
  int v8; // r7
  int v9; // r0
  int v10; // [sp+4h] [bp-3Ch] BYREF

  v5 = &multiplayer_data[3 * *a2];
  v7 = *(_DWORD *)((char *)&unk_FBCE70 + (_DWORD)v5);
  result = (char *)&unk_FBCE70 + (_DWORD)v5;
  v8 = -991146299 * ((*((_DWORD *)result + 1) - v7) >> 2);
  if ( v8 < (unsigned int)*a3 )
  {
    std::vector<Server_data_cell>::_M_default_append();
    v10 = v8;
    for ( result = (char *)*a3; v8 < *a3; result = (char *)*a3 )
    {
      v9 = *(int *)((char *)&multiplayer_data[3 * *a2] + (_DWORD)&unk_FBCE70) + 52 * v8;
      *(_DWORD *)(v9 + 48) = 0;
      *(_DWORD *)(v9 + 32) = 0;
      *(_DWORD *)(v9 + 36) = 0;
      *(_DWORD *)(v9 + 40) = 0;
      *(_QWORD *)(v9 + 12) = 0;
      *(_QWORD *)(v9 + 20) = 0;
      *(_QWORD *)v9 = 0;
      *(_QWORD *)(v9 + 8) = 0;
      Server_network::reset_table_data_to_default((Server_network *)&unk_3D97A8, a2, &v10);
      v8 = v10 + 1;
      v10 = v8;
    }
  }
  return result;
}
