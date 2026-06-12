/*
 * func-name: _ZN19rglContainer_widget4tickEf
 * func-address: 0x133784
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall rglContainer_widget::tick(int **this, float a2)
{
  int *result; // r0
  int *v5; // r6
  int v6; // t1

  result = (int *)*((unsigned __int8 *)this + 444);
  if ( ((unsigned __int8)result & 1) == 0 )
  {
    ((void (__fastcall *)(int **))(*this)[4])(this);
    v5 = this[215];
    for ( result = this[216]; v5 != result; result = this[216] )
    {
      v6 = *v5++;
      (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v6 + 32))(v6, LODWORD(a2));
    }
  }
  return result;
}
