/*
 * func-name: sub_51E5C
 * func-address: 0x51e5c
 * export-type: decompile
 * callers: 0x48464
 * callees: 0xa87e0, 0xadb74, 0xadb98
 */

int __fastcall sub_51E5C(int a1)
{
  int v2; // r5
  int *v3; // r4
  int v4; // r7
  int v5; // r6
  int v6; // r0
  int *v7; // r12
  int *v8; // lr
  int v9; // r7
  int v10; // r0

  v2 = _data_start[10];
  sub_ADB98(v2);
  v3 = (int *)dword_105D60;
  if ( (int *)dword_105D60 == &dword_105D60 )
  {
LABEL_8:
    v5 = 33;
  }
  else
  {
    while ( v3[3] != a1 )
    {
      v3 = (int *)*v3;
      if ( v3 == &dword_105D60 )
        goto LABEL_8;
    }
    v4 = v3[7] - 1;
    v3[7] = v4;
    if ( !v4 )
    {
      sub_A87E0(_data_start[1], v3[5], "../src/fmod_codec_fsbvorbis.cpp", 467);
      v6 = *v3;
      v7 = (int *)v3[1];
      v8 = _data_start;
      v3[2] = 0;
      *v7 = v6;
      v9 = *v3;
      v10 = v8[1];
      *v3 = (int)v3;
      *(_DWORD *)(v9 + 4) = v7;
      v3[1] = (int)v3;
      sub_A87E0(v10, v3, "../src/fmod_codec_fsbvorbis.cpp", 469);
      sub_ADB74(v2);
      return 0;
    }
    v5 = 0;
  }
  sub_ADB74(v2);
  return v5;
}
