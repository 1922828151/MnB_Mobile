/*
 * func-name: sub_3202C
 * func-address: 0x3202c
 * export-type: decompile
 * callers: none
 * callees: 0x3bb74, 0xa87e0, 0xade1c
 */

int __fastcall sub_3202C(_DWORD *a1, int a2)
{
  int v2; // r3
  int result; // r0
  int v6; // r3
  bool v7; // zf
  int v8; // r3
  bool v9; // zf
  int v10; // r0
  int v11; // r1
  _DWORD *v12; // r1

  v2 = a1[15];
  if ( (v2 & 0x100) != 0 )
    return 68;
  if ( (v2 & 0x200) != 0 )
    return 69;
  v6 = a1[69];
  v7 = v6 == 2;
  if ( v6 != 2 )
    v7 = v6 == 0;
  if ( v7 )
    goto LABEL_12;
  do
  {
    do
    {
      sub_ADE1C(2);
      v8 = a1[69];
      v9 = v8 == 2;
      if ( v8 != 2 )
        v9 = v8 == 0;
    }
    while ( !v9 );
LABEL_12:
    ;
  }
  while ( (a1[15] & 1) != 0 );
  v10 = a1[62];
  if ( !v10 || (result = sub_3BB74(v10, a1)) == 0 )
  {
    v11 = a1[87];
    if ( v11 )
    {
      sub_A87E0(_data_start[1], v11, "../src/fmod_sample_software.cpp", 102);
      a1[87] = 0;
    }
    v12 = (_DWORD *)a1[88];
    if ( v12 )
    {
      if ( v12 != a1 + 89 )
      {
        sub_A87E0(_data_start[1], v12, "../src/fmod_sample_software.cpp", 109);
        a1[88] = 0;
      }
    }
    a1[86] = 0;
    return sub_33188(a1, a2);
  }
  return result;
}
