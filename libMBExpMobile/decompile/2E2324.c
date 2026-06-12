/*
 * func-name: _ZN7Mission35shift_party_member_with_instance_noEPA32_iiiii
 * func-address: 0x2e2324
 * export-type: decompile
 * callers: 0x2e18e4
 * callees: 0x2131cc
 */

unsigned int __fastcall Mission::shift_party_member_with_instance_no(
        Mission *this,
        int (*a2)[32],
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  unsigned int result; // r0
  int v10; // r1
  int v11; // r1
  unsigned int v12; // r2
  int v13; // r5
  int v14; // r4
  int v15; // r2
  unsigned int *v16; // r2
  unsigned int v17; // t1
  int v18; // r7
  int *v19; // r3
  int v20; // r6
  int v21; // r1
  int v22; // r1
  int *v23; // r0

  result = *(_DWORD *)(cur_game + 82088);
  if ( result <= a3 )
    rgl_error("Hash vector failed at index %d", a3);
  if ( a3 <= 0x2716 && (v10 = cur_game + 8 * a3, *(_DWORD *)(v10 + 2000) == a3) )
  {
    v11 = *(_DWORD *)(v10 + 2004);
  }
  else
  {
    v12 = a3 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (a3 % 0x2717) + 2000) == a3 )
      goto LABEL_11;
    v13 = 1;
    do
    {
      v14 = v13;
      v12 = (int)(v12 + 79) % 10007;
      result = *(_DWORD *)(cur_game + 8 * v12 + 2000);
      if ( result == a3 )
        break;
      ++v13;
    }
    while ( v14 < 1000 );
    v11 = -1;
    if ( v14 < 1000 )
    {
LABEL_11:
      result = cur_game + 8 * v12;
      v11 = *(_DWORD *)(result + 2004);
    }
  }
  if ( a4 <= 31 )
  {
    v15 = 23824 * (v11 & 0xF)
        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v11 >> 4));
    v17 = *(_DWORD *)(v15 + 568);
    v16 = (unsigned int *)(v15 + 568);
    result = v17;
    v18 = *(_DWORD *)(v17 + 32 * a4);
    if ( v18 >= 1 )
    {
      v19 = &(*a2)[32 * a4];
      v20 = 0;
      do
      {
        result = v19[v20];
        v21 = v20;
        if ( result != a5 )
          v21 = -1;
        if ( v20 + 1 >= v18 )
          break;
        ++v20;
      }
      while ( v21 == -1 );
      if ( v21 != -1 )
      {
        if ( v21 <= 30 )
        {
          do
          {
            v19[v21] = v19[v21 + 1];
            ++v21;
          }
          while ( v21 != 31 );
        }
        vc_rand_seed = (int)&loc_269EC0 + 214013 * vc_rand_seed + 3;
        result = HIWORD(vc_rand_seed) & 0x7FFF;
        v19[31] = result;
        if ( a6 )
        {
          result = *v16;
          v22 = *(_DWORD *)(*v16 + 32 * a4);
          if ( v22 <= 32 )
          {
            v23 = &v19[v22];
            *(v23 - 1) = a5;
            return (unsigned int)(v23 - 1);
          }
        }
      }
    }
  }
  return result;
}
