/*
 * func-name: _ZN19rglContainer_widget12update_childEP14rglWidget_base
 * func-address: 0x133e64
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglContainer_widget::update_child(rglContainer_widget *this, rglWidget_base *a2)
{
  float v4; // s2
  int result; // r0
  float v6; // s0
  float v7; // s2
  float v8; // s0
  float v9; // s0
  float v10; // s2
  float v11; // s0

  v4 = *((float *)this + 104) + *((float *)a2 + 106);
  *((float *)a2 + 103) = *((float *)this + 103) + *((float *)a2 + 105);
  *((float *)a2 + 104) = v4;
  (*(void (__fastcall **)(rglWidget_base *))(*(_DWORD *)a2 + 116))(a2);
  result = *((unsigned __int8 *)this + 445);
  if ( (result & 1) != 0 )
  {
    v6 = *((float *)a2 + 105);
    v7 = v6 + *((float *)a2 + 107);
    if ( v7 > *((float *)this + 107) )
    {
      *((float *)this + 107) = v7;
      v6 = *((float *)a2 + 105);
    }
    v8 = v6 + *((float *)a2 + 109);
    if ( v8 < *((float *)this + 109) )
      *((float *)this + 109) = v8;
    v9 = *((float *)a2 + 106);
    v10 = v9 + *((float *)a2 + 108);
    if ( v10 > *((float *)this + 108) )
    {
      *((float *)this + 108) = v10;
      v9 = *((float *)a2 + 106);
    }
    v11 = v9 + *((float *)a2 + 110);
    if ( v11 < *((float *)this + 110) )
      *((float *)this + 110) = v11;
  }
  return result;
}
