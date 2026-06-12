/*
 * func-name: _ZN15Network_manager24ensure_client_table_sizeERKiS1_
 * func-address: 0x152a68
 * export-type: decompile
 * callers: 0x970e8, 0xb6ac4, 0xb7998, 0xc6864
 * callees: 0xc6478, 0x152c18
 */

int __fastcall Network_manager::ensure_client_table_size(Network_manager *this, int *a2, unsigned int *a3)
{
  int result; // r0
  unsigned int v6; // r2
  unsigned int v7; // r1
  int i; // r0
  int v9; // r0
  int *v10; // r0
  int v11; // t1
  unsigned int v12; // [sp+8h] [bp-48h]
  int v13; // [sp+Ch] [bp-44h] BYREF

  result = 3 * *a2;
  v6 = -1227133513
     * ((*(int *)((char *)&multiplayer_data[3 * *a2] + (_DWORD)&unk_FBCE8C)
       - *(int *)((char *)&multiplayer_data[3 * *a2] + (_DWORD)&unk_FBCE88)) >> 3);
  v7 = *a3;
  v12 = v6;
  if ( v6 < *a3 )
  {
    result = (int)&multiplayer_data[result] + (_DWORD)&unk_FBCE88;
    do
    {
      std::vector<Client_data_cell>::_M_default_append(result, v7 - v6);
      for ( i = v12; ; i = v13 + 1 )
      {
        v13 = i;
        v7 = *a3;
        if ( i >= (int)*a3 )
          break;
        v9 = *(int *)((char *)&multiplayer_data[3 * *a2] + (_DWORD)&unk_FBCE88) + 56 * i;
        *(_QWORD *)(v9 + 48) = 0;
        *(_DWORD *)(v9 + 32) = 0;
        *(_DWORD *)(v9 + 36) = 0;
        *(_DWORD *)(v9 + 40) = 0;
        *(_QWORD *)(v9 + 12) = 0;
        *(_QWORD *)(v9 + 20) = 0;
        *(_QWORD *)v9 = 0;
        *(_QWORD *)(v9 + 8) = 0;
        Client_network::reset_table_data_to_default((Client_network *)&unk_3D9808, a2, &v13);
      }
      v10 = &multiplayer_data[3 * *a2];
      v11 = *(_DWORD *)((char *)&unk_FBCE88 + (_DWORD)v10);
      result = (int)&unk_FBCE88 + (_DWORD)v10;
      v6 = -1227133513 * ((*(_DWORD *)(result + 4) - v11) >> 3);
    }
    while ( v6 < v7 );
  }
  return result;
}
