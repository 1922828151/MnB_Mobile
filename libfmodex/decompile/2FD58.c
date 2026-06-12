/*
 * func-name: sub_2FD58
 * func-address: 0x2fd58
 * export-type: decompile
 * callers: 0x43a6c
 * callees: 0x2fd30, 0xa8b18
 */

int sub_2FD58()
{
  int result; // r0
  _DWORD *v1; // r5
  int (__fastcall ***v2)(_DWORD); // r3

  if ( *(int *)((char *)&dword_50 + (_DWORD)_data_start) )
    return 0;
  v1 = (_DWORD *)sub_A8B18(
                   *(_DWORD *)&byte_4[(_DWORD)_data_start],
                   24,
                   "../src/fmod_profile_cpu.cpp",
                   20,
                   0,
                   *(int *)((char *)&dword_50 + (_DWORD)_data_start));
  sub_2FD30(v1);
  *(int *)((char *)&dword_50 + (_DWORD)_data_start) = (int)v1;
  v2 = *(int (__fastcall ****)(_DWORD))((char *)&dword_50 + (_DWORD)_data_start);
  if ( !v2 )
    return 43;
  result = (**v2)(*(int *)((char *)&dword_50 + (_DWORD)_data_start));
  if ( !result )
    return sub_2E9AC(
             *(int *)((char *)&dword_44 + (_DWORD)_data_start),
             *(int *)((char *)&dword_50 + (_DWORD)_data_start));
  return result;
}
