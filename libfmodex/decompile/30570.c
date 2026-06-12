/*
 * func-name: sub_30570
 * func-address: 0x30570
 * export-type: decompile
 * callers: 0x43a6c
 * callees: 0x30520, 0xa8b18
 */

int sub_30570()
{
  int v0; // r6
  _DWORD *v2; // r6
  int (__fastcall ***v3)(_DWORD); // r3

  if ( *(int *)((char *)&dword_54 + (_DWORD)_data_start) )
    return 0;
  v2 = (_DWORD *)sub_A8B18(
                   *(_DWORD *)&byte_4[(_DWORD)_data_start],
                   52,
                   "../src/fmod_profile_dsp.cpp",
                   21,
                   *(int *)((char *)&dword_54 + (_DWORD)_data_start),
                   0);
  sub_30520(v2);
  *(int *)((char *)&dword_54 + (_DWORD)_data_start) = (int)v2;
  v3 = *(int (__fastcall ****)(_DWORD))((char *)&dword_54 + (_DWORD)_data_start);
  if ( !v3 )
    return 43;
  v0 = (**v3)(*(int *)((char *)&dword_54 + (_DWORD)_data_start));
  if ( v0 )
  {
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)((char *)&dword_54 + (_DWORD)_data_start) + 4))(*(int *)((char *)&dword_54 + (_DWORD)_data_start));
    *(int *)((char *)&dword_54 + (_DWORD)_data_start) = 0;
    return v0;
  }
  return sub_2E9AC(*(int *)((char *)&dword_44 + (_DWORD)_data_start), *(int *)((char *)&dword_54 + (_DWORD)_data_start));
}
