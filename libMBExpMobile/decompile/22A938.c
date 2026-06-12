/*
 * func-name: _ZN14Server_network34process_viewing_presentation_eventERKiRKj
 * func-address: 0x22a938
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: none
 */

__int64 __fastcall Server_network::process_viewing_presentation_event(
        Server_network *this,
        const int *a2,
        const unsigned int *a3)
{
  __int64 result; // r0

  LODWORD(result) = (char *)multiplayer_data + *a2 * (_DWORD)&stru_101D8;
  HIDWORD(result) = *a3 != 0;
  *(_BYTE *)(result + 62608) = BYTE4(result);
  return result;
}
