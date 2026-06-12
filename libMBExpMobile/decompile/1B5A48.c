/*
 * func-name: _ZN10rglListbox11set_value_iEi
 * func-address: 0x1b5a48
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglListbox::set_value_i(rglListbox *this, int a2)
{
  int v3; // r2
  int v4; // r0
  int v5; // r5
  int v6; // r3
  int v7; // r0
  int result; // r0
  int v9; // r5

  v3 = -1;
  *((_DWORD *)this + 172) = a2;
  v4 = *((_DWORD *)this + 173);
  v5 = *((_DWORD *)this + 174);
  if ( v5 - v4 >= 1 )
  {
    v6 = v4;
    if ( v4 <= a2 )
    {
      if ( v5 <= a2 )
        a2 = v5 - 1;
      v6 = a2;
    }
    v3 = v4;
    *((_DWORD *)this + 172) = v6;
    if ( v6 >= v4 )
    {
      v7 = 954437177 * ((*((_DWORD *)this + 222) - *((_DWORD *)this + 221)) >> 4);
      if ( v6 >= v7 )
        v6 = v7 - 1;
      v3 = v6;
    }
  }
  *((_DWORD *)this + 172) = v3;
  result = *((_DWORD *)this + 215);
  if ( *((_DWORD *)this + 216) - result >= 1 )
  {
    v9 = 0;
    while ( 1 )
    {
      (*(void (__fastcall **)(_DWORD, bool))(**(_DWORD **)(result + 4 * v9) + 68))(
        *(_DWORD *)(result + 4 * v9),
        v9 == v3);
      result = *((_DWORD *)this + 215);
      if ( ++v9 >= (*((_DWORD *)this + 216) - result) >> 2 )
        break;
      v3 = *((_DWORD *)this + 172);
    }
  }
  return result;
}
