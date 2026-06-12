/*
 * func-name: sub_A0274
 * func-address: 0xa0274
 * export-type: decompile
 * callers: 0x3bb74, 0x3ebd8, 0xa03e8
 * callees: 0xa87e0, 0xadb74, 0xadb98
 */

int __fastcall sub_A0274(_DWORD *a1, int *a2)
{
  int result; // r0
  int v5; // r2
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2
  int v9; // r0
  int (__fastcall *v10)(_DWORD *, int *); // r3
  int v11; // r1
  int v12; // r1

  if ( !a2 )
    return 37;
  sub_ADB98(a1[19]);
  v5 = *a2;
  v6 = (_DWORD *)a2[1];
  v7 = a1[18];
  a2[2] = 0;
  *v6 = v5;
  v8 = *a2;
  a1[18] = v7 - 1;
  *a2 = (int)a2;
  *(_DWORD *)(v8 + 4) = v6;
  v9 = a1[19];
  a2[1] = (int)a2;
  sub_ADB74(v9);
  v10 = (int (__fastcall *)(_DWORD *, int *))a1[78];
  if ( !v10 || (a1[8] = sub_A18C8, (result = v10(a1 + 7, a2)) == 0) )
  {
    v11 = a2[19];
    if ( v11 )
    {
      sub_A87E0(_data_start[1], v11, "../src/fmod_output.cpp", 592);
      a2[20] = 0;
      a2[19] = 0;
    }
    v12 = a2[18];
    if ( v12 )
    {
      if ( *(_DWORD *)(v12 + 328) )
      {
        sub_A87E0(_data_start[1], *(_DWORD *)(v12 + 328), "../src/fmod_output.cpp", 601);
        v12 = a2[18];
        *(_DWORD *)(v12 + 328) = 0;
      }
      sub_A87E0(_data_start[1], v12, "../src/fmod_output.cpp", 605);
      a2[18] = 0;
    }
    sub_A87E0(_data_start[1], a2, "../src/fmod_output.cpp", 609);
    return 0;
  }
  return result;
}
