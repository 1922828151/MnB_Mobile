/*
 * func-name: _ZN15Network_manager36ensure_server_player_agent_data_sizeERKiS1_
 * func-address: 0x15295c
 * export-type: decompile
 * callers: 0x22d038
 * callees: 0x152e5c
 */

int __fastcall Network_manager::ensure_server_player_agent_data_size(Network_manager *this, int *a2, const int *a3)
{
  int v4; // r1
  char *v5; // r7
  int result; // r0
  int *v7; // r7
  int v8; // t1
  int *v9; // r10
  int v10; // r1
  int v11; // r1
  __int64 v12; // d17
  int v13; // r1
  unsigned __int64 v14; // [sp+0h] [bp-38h] BYREF
  __int64 v15; // [sp+8h] [bp-30h]
  int v16; // [sp+10h] [bp-28h]

  v4 = *a2;
  v5 = (char *)multiplayer_data + v4 * (_DWORD)&stru_101D8;
  v8 = *((_DWORD *)v5 + 15549);
  v7 = (int *)(v5 + 62196);
  result = v8;
  if ( (unsigned int)(-858993459 * ((v8 - *(v7 - 1)) >> 2)) < *a3 )
  {
    v9 = (int *)((char *)&multiplayer_data[15550] + v4 * (_DWORD)&stru_101D8);
    do
    {
      v10 = *v9;
      v14 = 0xC61C4000C61C4000LL;
      LODWORD(v15) = -971227136;
      v16 = 0;
      if ( result == v10 )
      {
        std::vector<Server_player_agent_data>::_M_emplace_back_aux<Server_player_agent_data>(v7 - 1, &v14);
        result = *v7;
      }
      else
      {
        v11 = 0;
        if ( result )
        {
          v12 = v15;
          v13 = v16;
          *(_QWORD *)result = v14;
          *(_QWORD *)(result + 8) = v12;
          *(_DWORD *)(result + 16) = v13;
          v11 = *v7;
        }
        result = v11 + 20;
        *v7 = v11 + 20;
      }
    }
    while ( (unsigned int)(-858993459 * ((result - *(v7 - 1)) >> 2)) < *a3 );
  }
  return result;
}
