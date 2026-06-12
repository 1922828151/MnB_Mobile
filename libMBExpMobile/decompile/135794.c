/*
 * func-name: _ZN19rglContainer_widget12remove_childEP14rglWidget_baseRKb
 * func-address: 0x135794
 * export-type: decompile
 * callers: none
 * callees: 0x50dac
 */

char *__fastcall rglContainer_widget::remove_child(rglContainer_widget *this, rglWidget_base *a2, const bool *a3)
{
  char *result; // r0
  char *v5; // r3
  int i; // r5
  unsigned int v7; // r6
  int v8; // r2
  bool v9; // zf
  char *v10; // r1

  result = (char *)*((_DWORD *)this + 215);
  v5 = (char *)*((_DWORD *)this + 216);
  if ( v5 != result )
  {
    for ( i = 0; ; ++i )
    {
      v7 = i + 1;
      if ( *(rglWidget_base **)&result[4 * i] == a2 )
        break;
      if ( v7 >= (v5 - result) >> 2 )
        return result;
    }
    v8 = *(unsigned __int8 *)a3;
    v9 = v8 == 0;
    if ( v8 )
      v9 = a2 == 0;
    if ( !v9 )
    {
      (*(void (__fastcall **)(rglWidget_base *))(*(_DWORD *)a2 + 4))(a2);
      result = (char *)*((_DWORD *)this + 215);
      v5 = (char *)*((_DWORD *)this + 216);
    }
    v10 = &result[4 * v7];
    if ( v10 != v5 )
    {
      memmove(&result[4 * i], v10, v5 - v10);
      v5 = (char *)*((_DWORD *)this + 216);
    }
    result = v5 - 4;
    *((_DWORD *)this + 216) = v5 - 4;
  }
  return result;
}
