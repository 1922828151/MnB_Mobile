/*
 * func-name: _ZN15rglTable_widget11set_value_iEi
 * func-address: 0x13ce54
 * export-type: decompile
 * callers: none
 * callees: 0x21a850
 */

int __fastcall rglTable_widget::set_value_i(rglTable_widget *this, int a2)
{
  int v3; // r1
  _DWORD *v4; // r5
  int result; // r0
  int *v6; // r7
  unsigned int v7; // r6
  rglTable_row *v8; // r0
  bool v9; // [sp+7h] [bp-19h] BYREF

  *((_DWORD *)this + 172) = a2;
  v4 = (_DWORD *)((char *)this + 5640);
  v3 = *((_DWORD *)this + 1410);
  v6 = (int *)((char *)this + 5636);
  result = *((_DWORD *)this + 1409);
  if ( v3 != result )
  {
    v7 = 0;
    do
    {
      v8 = *(rglTable_row **)(result + 4 * v7);
      v9 = a2 == v7;
      rglTable_row::set_selected(v8, &v9);
      result = *v6;
      ++v7;
    }
    while ( v7 < (*v4 - *v6) >> 2 );
  }
  return result;
}
