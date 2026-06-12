/*
 * func-name: _ZN17rglComposite_body8box_max_Ev
 * func-address: 0x105938
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglComposite_body::box_max_(rglComposite_body *this, int a2)
{
  int result; // r0
  float v5; // s18
  int v6; // r6
  float v7; // s20
  float v8; // s16
  int v9; // r0
  float *v10; // r0
  float v11; // s4
  float v12; // s2
  float v13; // s0

  *(_DWORD *)this = -915135488;
  *((_DWORD *)this + 1) = -915135488;
  *((_DWORD *)this + 2) = -915135488;
  result = *(_DWORD *)(a2 + 72);
  if ( result >= 1 )
  {
    v5 = -1000000.0;
    v6 = 0;
    v7 = -1000000.0;
    v8 = -1000000.0;
    do
    {
      v9 = *(_DWORD *)(*(_DWORD *)(a2 + 68) + 4 * v6);
      v10 = (float *)(*(int (__fastcall **)(int))(*(_DWORD *)v9 + 48))(v9);
      v11 = v10[2];
      ++v6;
      v12 = v10[1];
      v13 = *v10;
      result = *(_DWORD *)(a2 + 72);
      if ( v5 > v11 )
        v11 = v5;
      v5 = v11;
      if ( v7 > v12 )
        v12 = v7;
      v7 = v12;
      if ( v8 > v13 )
        v13 = v8;
      v8 = v13;
    }
    while ( v6 < result );
    *(float *)this = v13;
    *((float *)this + 1) = v12;
    *((float *)this + 2) = v11;
  }
  return result;
}
