/*
 * func-name: _ZN19rglContainer_widget12insert_childEP14rglWidget_baseRKi
 * func-address: 0x135708
 * export-type: decompile
 * callers: none
 * callees: 0x135824, 0x13597c
 */

int __fastcall rglContainer_widget::insert_child(rglContainer_widget *this, rglWidget_base *a2, int *a3)
{
  rglWidget_base *v3; // r5
  int v5; // r12
  char *v6; // r0
  int v7; // t1
  rglWidget_base **v8; // r2
  rglWidget_base **v9; // r1
  int v10; // r0

  v3 = a2;
  v5 = *a3;
  v7 = *((_DWORD *)this + 215);
  v6 = (char *)this + 860;
  v8 = (rglWidget_base **)*((_DWORD *)v6 + 1);
  v9 = (rglWidget_base **)(v7 + 4 * v5);
  if ( v8 == *((rglWidget_base ***)v6 + 2) )
  {
    std::vector<rglWidget_base *>::_M_insert_aux<rglWidget_base * const&>();
    v3 = a2;
  }
  else if ( v9 == v8 )
  {
    v10 = 0;
    if ( v9 )
    {
      *v9 = v3;
      v10 = *((_DWORD *)this + 216);
    }
    *((_DWORD *)this + 216) = v10 + 4;
  }
  else
  {
    std::vector<rglWidget_base *>::_M_insert_aux<rglWidget_base *>();
  }
  *((_DWORD *)v3 + 170) = this;
  return (*(int (__fastcall **)(rglContainer_widget *, rglWidget_base *))(*(_DWORD *)this + 112))(this, a2);
}
