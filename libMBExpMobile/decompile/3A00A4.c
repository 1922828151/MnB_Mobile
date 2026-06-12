/*
 * func-name: sub_3A00A4
 * func-address: 0x3a00a4
 * export-type: decompile
 * callers: none
 * callees: none
 */

_BYTE *__fastcall sub_3A00A4(int a1, _BYTE *a2, _BYTE *a3)
{
  _BYTE *v5; // r4

  if ( a2 < a3 )
  {
    v5 = a2;
    do
    {
      *v5 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)a1 + 16))(a1, (unsigned __int8)*v5);
      ++v5;
    }
    while ( v5 != a3 );
  }
  return a3;
}
