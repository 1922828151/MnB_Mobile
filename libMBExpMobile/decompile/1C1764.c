/*
 * func-name: _ZN5Party26get_stack_with_member_rankEii
 * func-address: 0x1c1764
 * export-type: decompile
 * callers: 0x1a9d8c
 * callees: 0x1c1538
 */

int __fastcall Party::get_stack_with_member_rank(Party *this, int a2, __int16 a3)
{
  int v5; // r5
  int v7; // r8
  int v8; // r6
  int v9; // r4
  int v10; // r0

  v5 = *((_DWORD *)this + 145);
  v7 = -1;
  if ( v5 > 0 )
  {
    v8 = 0;
    v9 = 0;
    while ( 1 )
    {
      v10 = Party::count_members_in_stack(this, v9, a3);
      v8 += v10;
      if ( v10 )
      {
        if ( v8 > a2 )
          break;
      }
      if ( ++v9 >= v5 )
        return v7;
    }
    return v9;
  }
  return v7;
}
