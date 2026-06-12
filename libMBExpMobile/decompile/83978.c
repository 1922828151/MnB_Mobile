/*
 * func-name: _ZNK5Agent19get_weapon_item_refEi
 * func-address: 0x83978
 * export-type: decompile
 * callers: 0xff188
 * callees: none
 */

char *__fastcall Agent::get_weapon_item_ref(Agent *this, int a2)
{
  int v3; // r3
  char *result; // r0
  int *v5; // r12
  bool v6; // zf

  v3 = *((_DWORD *)this + a2 + 304);
  result = 0;
  if ( v3 >= 0 )
  {
    v5 = (int *)((char *)this + 8 * v3);
    if ( v5[281] >= 0 )
    {
      v6 = a2 == 0;
      if ( a2 )
        v6 = *((_DWORD *)this + 308) == 0;
      if ( v6 )
        return (char *)(v5 + 281);
    }
  }
  return result;
}
