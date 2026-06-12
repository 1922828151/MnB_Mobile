/*
 * func-name: _ZN5Party28get_insertion_pos_for_memberEiib
 * func-address: 0x1b573c
 * export-type: decompile
 * callers: 0x1a1604, 0x2ee8ec, 0x2f13e0
 * callees: 0x1c0e70, 0x1c101c
 */

int __fastcall Party::get_insertion_pos_for_member(Party *this, int a2, int a3, int a4)
{
  int limit_prisoner_members; // r12
  int result; // r0
  int v10; // r2
  int v11; // r5
  int v12; // r3
  int v13; // r6
  bool v14; // zf
  int v15; // r1
  int limit_companion_members; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r7
  int v20; // r6
  int v21; // r1
  int v22; // r3

  if ( (*((_BYTE *)this + 562) & 0x10) != 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      limit_prisoner_members = Party::get_limit_prisoner_members(this);
      result = *((_DWORD *)this + 145);
      v10 = 0;
      if ( result >= 1 )
      {
        v11 = *((_DWORD *)this + 145);
        v10 = 0;
        v12 = -*((_DWORD *)this + 142);
        do
        {
          v13 = *(unsigned __int8 *)(8 - v12);
          v14 = (v13 & 1) == 0;
          if ( (v13 & 1) != 0 )
            v13 = *(_DWORD *)-v12;
          v12 -= 32;
          if ( !v14 )
            v10 += v13;
          --v11;
        }
        while ( v11 );
      }
      v15 = limit_prisoner_members - v10;
    }
    else
    {
      limit_companion_members = Party::get_limit_companion_members(this);
      result = *((_DWORD *)this + 145);
      v17 = 0;
      if ( result >= 1 )
      {
        v18 = *((_DWORD *)this + 142);
        v19 = 0;
        v17 = 0;
        do
        {
          if ( (*(_BYTE *)(v18 + 32 * v19 + 8) & 1) != 0 )
            break;
          v20 = *(_DWORD *)(v18 + 32 * v19++);
          v17 += v20;
        }
        while ( v19 < result );
      }
      v15 = limit_companion_members - v17;
    }
    if ( v15 <= 0 )
    {
      v21 = -1;
      if ( (a4 ^ 1) != 1 )
        return v21;
    }
  }
  else
  {
    result = *((_DWORD *)this + 145);
  }
  if ( result >= 1 )
  {
    v21 = 0;
    while ( 1 )
    {
      v22 = *((_DWORD *)this + 142) + 32 * v21;
      if ( *(_DWORD *)(v22 + 4) == a2 && ((*(_DWORD *)(v22 + 8) ^ a3) & 1) == 0 )
        break;
      if ( ++v21 >= result )
        goto LABEL_26;
    }
    if ( v21 != -1 )
      return v21;
  }
LABEL_26:
  if ( result >= 512 )
    return -1;
  return result;
}
