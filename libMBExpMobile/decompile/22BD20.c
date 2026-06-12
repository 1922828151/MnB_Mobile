/*
 * func-name: _ZN14Server_network5resetEv
 * func-address: 0x22bd20
 * export-type: decompile
 * callers: 0x14828c, 0x27a344
 * callees: none
 */

_QWORD *__fastcall Server_network::reset(Server_network *this)
{
  char *v1; // r0
  _QWORD *v2; // r1
  _QWORD *result; // r0

  *((_DWORD *)this + 4) = 0;
  v1 = (char *)this + 16;
  *((_DWORD *)v1 + 1) = -1064353792;
  *((_DWORD *)v1 + 2) = 0;
  *((_QWORD *)v1 + 8) = 0;
  *((_QWORD *)v1 + 9) = 0;
  v2 = v1 + 52;
  result = v1 + 36;
  *v2 = 0;
  v2[1] = 0;
  *result = 0;
  result[1] = 0;
  return result;
}
