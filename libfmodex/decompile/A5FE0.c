/*
 * func-name: sub_A5FE0
 * func-address: 0xa5fe0
 * export-type: decompile
 * callers: 0xa611c
 * callees: 0xa5ecc, 0xa5f98, 0xa87e0, 0xa8b18, 0xaa3a4
 */

int __fastcall sub_A5FE0(int a1)
{
  char v2; // r11
  int v3; // r8
  int *v4; // r3
  int v5; // r10
  int v6; // r5
  int v7; // r8
  int *v9; // r2

  if ( sub_AA3A4("http://", a1 + 44, 7) )
  {
    v4 = _data_start;
    v9 = (int *)_data_start[6];
    if ( _data_start + 6 != v9 )
    {
      v6 = _data_start[6];
      if ( v9[84] == 5 )
      {
LABEL_6:
        v7 = 0;
        *(_DWORD *)(a1 + 384) = v6;
        return v7;
      }
      while ( 1 )
      {
        v9 = (int *)*v9;
        v6 = (int)v9;
        if ( _data_start + 6 == v9 )
          break;
        if ( v9[84] == 5 )
          goto LABEL_6;
      }
    }
    v2 = 0;
    v3 = 5;
  }
  else
  {
    v2 = 1;
    v3 = 3;
    v4 = _data_start;
  }
  v5 = sub_A8B18(v4[1], 344, "../src/fmod_file.cpp", 364, 0, 0);
  sub_A5F98(v5);
  v6 = v5;
  if ( v5 )
  {
    v7 = sub_A5ECC(v5, v3, v2, *(_DWORD *)(a1 + 400));
    if ( v7 )
    {
      sub_A87E0(_data_start[1], v5, "../src/fmod_file.cpp", 373);
      return v7;
    }
    goto LABEL_6;
  }
  return 43;
}
