/*
 * func-name: _ZN14rglWidget_base12handle_tasksEv
 * func-address: 0x213c30
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall rglWidget_base::handle_tasks(_DWORD *this)
{
  int v1; // r1
  int v2; // r2
  int v3; // r3
  int v4; // r3

  if ( (this[56] & this[55]) == 0 )
    goto LABEL_13;
  v1 = this[57];
  if ( (v1 & 1) != 0 )
  {
    v2 = this[172] + 1;
LABEL_6:
    this[172] = v2;
    goto LABEL_7;
  }
  v2 = this[172];
  if ( (v1 & 2) != 0 )
  {
    --v2;
    goto LABEL_6;
  }
LABEL_7:
  v3 = this[173];
  if ( v2 >= v3 )
  {
    v4 = this[174];
    if ( v2 > v4 )
      this[172] = v4;
  }
  else
  {
    this[172] = v3;
  }
  if ( (v1 & 3) != 0 )
    byte_3EA911 = 1;
LABEL_13:
  this[55] = 0;
  return this;
}
