/*
 * func-name: _ZNK5Party13count_membersEi
 * func-address: 0x1c0890
 * export-type: decompile
 * callers: 0x110364, 0x1a9d8c, 0x1aa4cc, 0x1b2114, 0x1b22b0, 0x278af4, 0x2f13e0, 0x2f4e48
 * callees: 0x1c1538
 */

int __fastcall Party::count_members(Party *this, int a2)
{
  int v4; // r5
  int v5; // r4
  int i; // r7
  int v7; // r0

  v4 = *((_DWORD *)this + 145);
  v5 = 0;
  if ( v4 >= 1 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v7 = Party::count_members_in_stack(this, i, a2);
      v5 += v7;
    }
  }
  return v5;
}
