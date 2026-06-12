/*
 * func-name: sub_9F110
 * func-address: 0x9f110
 * export-type: decompile
 * callers: none
 * callees: 0x2b140, 0xa5d24, 0xa87e0
 */

int __fastcall sub_9F110(_DWORD *a1)
{
  void (__fastcall *v1)(_DWORD *); // r3
  int v3; // r0
  int v4; // r1
  _DWORD **v5; // r0

  v1 = (void (__fastcall *)(_DWORD *))a1[23];
  if ( v1 )
    v1(a1 + 7);
  v3 = a1[68];
  if ( v3 )
  {
    sub_A5D24(v3);
    sub_A87E0(_data_start[1], a1[68], "../src/fmod_codec.cpp", 44);
    a1[68] = 0;
  }
  v4 = a1[16];
  if ( v4 && a1[17] == 7 )
  {
    sub_A87E0(_data_start[1], v4, "../src/fmod_codec.cpp", 50);
    a1[16] = 0;
  }
  v5 = (_DWORD **)a1[67];
  if ( v5 )
  {
    sub_2B140(v5);
    a1[67] = 0;
  }
  return sub_2D350((int)a1);
}
