/*
 * func-name: _ZN14Server_network30broadcast_event_to_all_playersERK9MPL_event
 * func-address: 0x2219a4
 * export-type: decompile
 * callers: none
 * callees: 0x51b44, 0xc6330
 */

char *__fastcall Server_network::broadcast_event_to_all_players(Server_network *this, const MPL_event *a2)
{
  int v3; // r7
  void **v4; // r6
  _BYTE *v5; // r5
  char *result; // r0
  void **v7; // r4
  const MPL_event *v8; // r0
  char *v9; // r1

  v3 = 249;
  v4 = (void **)&unk_7DA260;
  v5 = &unk_7CAFE0;
  do
  {
    result = (char *)(unsigned __int8)v5[32];
    if ( !v5[32] && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || (result = *(char **)v5) != 0) )
    {
      v7 = v4 - 1;
      v8 = (const MPL_event *)*(v4 - 1);
      if ( v8 == *v4 )
      {
        result = std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>((int *)v4 - 2, a2);
      }
      else
      {
        v9 = 0;
        if ( v8 )
        {
          qmemcpy(v8, a2, 0x228u);
          v9 = (char *)*v7;
        }
        result = v9 + 552;
        *v7 = v9 + 552;
      }
    }
    v4 = (void **)((char *)&stru_101D8 + (_DWORD)v4);
    v5 = (char *)&stru_101D8 + (_DWORD)v5;
    --v3;
  }
  while ( v3 );
  return result;
}
