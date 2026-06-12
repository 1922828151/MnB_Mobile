/*
 * func-name: sub_2F518
 * func-address: 0x2f518
 * export-type: decompile
 * callers: 0x2f684, 0x2f724
 * callees: 0x2eff0, 0xa87e0, 0xadbbc, 0xae1f8, 0xae570
 */

int __fastcall sub_2F518(_DWORD *a1)
{
  int v2; // r0
  _DWORD *v3; // r3
  _DWORD *v4; // r2
  _DWORD *v5; // r6
  _DWORD *v6; // r1
  int result; // r0
  _DWORD *v8; // r7
  int *v9; // r6
  _DWORD *v10; // r1
  int v11; // r3
  int v12; // r3
  int v13; // r12
  int *v14; // r3
  int v15; // r0

  v2 = a1[2];
  if ( v2 )
    sub_AE1F8(v2);
  v3 = (_DWORD *)a1[3];
  while ( v3 != a1 + 3 )
  {
    v4 = (_DWORD *)v3[1];
    v5 = (_DWORD *)*v3;
    v3[2] = 0;
    *v4 = v5;
    v6 = (_DWORD *)*v3;
    *v3 = v3;
    v6[1] = v4;
    v3[1] = v3;
    result = sub_2EFF0((int)v3);
    v3 = v5;
    if ( result )
      return result;
  }
  v8 = (_DWORD *)a1[6];
  while ( v8 != a1 + 6 )
  {
    if ( v8 )
      v9 = v8 - 1;
    else
      v9 = 0;
    v8 = (_DWORD *)*v8;
    v10 = (_DWORD *)v9[2];
    v11 = v9[1];
    v9[3] = 0;
    *v10 = v11;
    v12 = *v9;
    v13 = v9[1];
    v9[1] = (int)(v9 + 1);
    *(_DWORD *)(v13 + 4) = v10;
    v9[2] = (int)(v9 + 1);
    result = (*(int (__fastcall **)(int *))(v12 + 4))(v9);
    if ( result )
      return result;
    v14 = _data_start;
    if ( *(int **)((char *)&dword_4C + (_DWORD)_data_start) == v9 )
    {
      *(int *)((char *)&dword_4C + (_DWORD)_data_start) = 0;
      v14 = _data_start;
    }
    if ( *(int **)((char *)&dword_48 + (_DWORD)v14) == v9 )
    {
      *(int *)((char *)&dword_48 + (_DWORD)v14) = 0;
      v14 = _data_start;
    }
    if ( *(int **)((char *)&dword_50 + (_DWORD)v14) == v9 )
    {
      *(int *)((char *)&dword_50 + (_DWORD)v14) = 0;
      v14 = _data_start;
    }
    if ( *(int **)((char *)&dword_54 + (_DWORD)v14) == v9 )
      *(int *)((char *)&dword_54 + (_DWORD)v14) = 0;
  }
  v15 = a1[9];
  if ( v15 )
    v15 = sub_ADBBC(v15, 0);
  sub_AE570(v15);
  sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], a1, "../src/fmod_profile.cpp", 174);
  return 0;
}
