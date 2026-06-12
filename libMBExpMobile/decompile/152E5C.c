/*
 * func-name: _ZNSt6vectorI24Server_player_agent_dataSaIS0_EE19_M_emplace_back_auxIJS0_EEEvDpOT_
 * func-address: 0x152e5c
 * export-type: decompile
 * callers: 0x15295c
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

void *__fastcall std::vector<Server_player_agent_data>::_M_emplace_back_aux<Server_player_agent_data>(
        void **a1,
        __int64 *a2)
{
  int v3; // r4
  char *v4; // r5
  bool v6; // zf
  int v7; // r0
  int v8; // r2
  unsigned int v9; // r6
  int v10; // r0
  unsigned int v11; // r11
  int v12; // r1
  unsigned int v13; // r7
  unsigned int v14; // r0
  __int64 v15; // d16
  __int64 v16; // d17
  int v17; // r0
  char *v18; // r1
  unsigned int v19; // r2
  __int64 v20; // d16
  __int64 v21; // d17
  unsigned int v22; // r0
  unsigned int v23; // r4
  void *result; // r0

  v3 = (int)*a1;
  v4 = (char *)a1[1];
  v7 = v4 - (_BYTE *)*a1;
  v6 = v7 == 0;
  v8 = 0;
  v9 = 0;
  v10 = v7 >> 2;
  v11 = -858993459 * v10;
  v12 = -858993459 * v10;
  if ( v6 )
    v12 = 1;
  v13 = v12 - 858993459 * v10;
  if ( v13 > 0xCCCCCCC )
    v8 = 1;
  if ( (v13 < v11) | v8 )
    v13 = 214748364;
  if ( v13 )
  {
    if ( v13 >= 0xCCCCCCD )
      sub_3890B0();
    v9 = operator new(20 * v13);
  }
  v14 = v9 + 20 * v11;
  if ( v14 )
  {
    v15 = *a2;
    v16 = a2[1];
    *(_DWORD *)(v14 + 16) = *((_DWORD *)a2 + 4);
    *(_QWORD *)v14 = v15;
    *(_QWORD *)(v14 + 8) = v16;
  }
  if ( v4 == (char *)v3 )
  {
    v22 = v9;
  }
  else
  {
    v17 = -v3;
    v18 = v4 - 20;
    v19 = v9;
    do
    {
      if ( v19 )
      {
        v20 = *(_QWORD *)v3;
        v21 = *(_QWORD *)(v3 + 8);
        *(_DWORD *)(v19 + 16) = *(_DWORD *)(v3 + 16);
        *(_QWORD *)v19 = v20;
        *(_QWORD *)(v19 + 8) = v21;
      }
      v3 += 20;
      v19 += 20;
    }
    while ( v4 != (char *)v3 );
    v4 = (char *)*a1;
    v22 = v9 + 20 * ((unsigned int)&v18[v17] / 0x14) + 20;
  }
  v23 = v22 + 20;
  if ( v4 )
    operator delete(v4);
  *a1 = (void *)v9;
  a1[1] = (void *)v23;
  result = (void *)(v9 + 20 * v13);
  a1[2] = result;
  return result;
}
