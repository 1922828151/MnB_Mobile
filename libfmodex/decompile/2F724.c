/*
 * func-name: sub_2F724
 * func-address: 0x2f724
 * export-type: decompile
 * callers: 0x43a6c
 * callees: 0x2e954, 0x2f518, 0x2f6b8, 0xa8b18
 */

int __fastcall sub_2F724(int a1)
{
  int v2; // r6
  _DWORD *v4; // r7
  int v5; // r0

  if ( *(int *)((char *)&dword_44 + (_DWORD)_data_start) )
    return 0;
  v4 = (_DWORD *)sub_A8B18(
                   *(_DWORD *)&byte_4[(_DWORD)_data_start],
                   48,
                   "../src/fmod_profile.cpp",
                   19,
                   *(int *)((char *)&dword_44 + (_DWORD)_data_start),
                   0);
  sub_2E954(v4);
  *(int *)((char *)&dword_44 + (_DWORD)_data_start) = (int)v4;
  v5 = *(int *)((char *)&dword_44 + (_DWORD)_data_start);
  if ( !v5 )
    return 43;
  v2 = sub_2F6B8(v5, a1);
  if ( v2 )
  {
    sub_2F518(*(_DWORD **)((char *)&dword_44 + (_DWORD)_data_start));
    *(int *)((char *)&dword_44 + (_DWORD)_data_start) = 0;
  }
  return v2;
}
