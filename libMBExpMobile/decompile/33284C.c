/*
 * func-name: _ZN4Game28get_stance_score_bwn_partiesEii
 * func-address: 0x33284c
 * export-type: decompile
 * callers: 0x32f6fc, 0x33009c
 * callees: 0x2131cc
 */

float __fastcall Game::get_stance_score_bwn_parties(Game *this, unsigned int a2, unsigned int a3)
{
  unsigned int *v5; // r8
  char *v6; // r0
  unsigned int v7; // r0
  int v8; // r3
  int v9; // r7
  int v10; // r1
  bool v11; // cc
  int v12; // r8
  char *v13; // r0
  unsigned int v14; // r0
  int v15; // r3
  int v16; // r7
  int v17; // r1

  if ( a2 == a3 )
    return 1.0;
  v5 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v6 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v6 + 500) == a2 )
      goto LABEL_13;
  }
  v7 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_12;
  v8 = 1;
  do
  {
    v9 = v8;
    v7 = (int)(v7 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v7 + 500) == a2 )
      break;
    ++v8;
  }
  while ( v9 < 1000 );
  v10 = -1;
  if ( v9 < 1000 )
  {
LABEL_12:
    v6 = (char *)this + 8 * v7;
LABEL_13:
    v10 = *((_DWORD *)v6 + 501);
  }
  v11 = *v5 > a3;
  v12 = *(_DWORD *)(23824 * (v10 & 0xF)
                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v10 >> 4))
                  + 496);
  if ( !v11 )
    rgl_error("Hash vector failed at index %d", a3);
  if ( a3 > 0x2716 || (v13 = (char *)this + 8 * a3, *((_DWORD *)v13 + 500) != a3) )
  {
    v14 = a3 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a3 % 0x2717) + 500) != a3 )
    {
      v15 = 1;
      do
      {
        v16 = v15;
        v14 = (int)(v14 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v14 + 500) == a3 )
          break;
        ++v15;
      }
      while ( v16 < 1000 );
      v17 = -1;
      if ( v16 >= 1000 )
        return *(float *)(*((_DWORD *)this + 20552)
                        + 3228 * v12
                        + 4
                        * *(_DWORD *)(23824 * (v17 & 0xF)
                                    + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                                + 4 * (v17 >> 4))
                                    + 496)
                        + 300);
    }
    v13 = (char *)this + 8 * v14;
  }
  v17 = *((_DWORD *)v13 + 501);
  return *(float *)(*((_DWORD *)this + 20552)
                  + 3228 * v12
                  + 4
                  * *(_DWORD *)(23824 * (v17 & 0xF)
                              + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                          + 4 * (v17 >> 4))
                              + 496)
                  + 300);
}
