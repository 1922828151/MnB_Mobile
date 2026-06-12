/*
 * func-name: _ZN4Game20init_party_instancesEPA32_ii
 * func-address: 0x334304
 * export-type: decompile
 * callers: 0x334048
 * callees: 0x2131cc
 */

int __fastcall Game::init_party_instances(Game *this, int (*a2)[32], unsigned int a3)
{
  char *v5; // r0
  unsigned int v6; // r0
  int v7; // r3
  int v8; // r7
  int v9; // r1
  int result; // r0
  int v11; // r11
  int v12; // r1
  int v13; // r5
  int v14; // r2
  int v15; // r0
  int v16; // r2
  unsigned int v17; // r0
  int v18; // r1
  int v19; // r0
  bool v20; // cc
  bool v21; // cc
  int *v22; // [sp+0h] [bp-48h]
  _DWORD *v23; // [sp+Ch] [bp-3Ch]
  int v24; // [sp+10h] [bp-38h]
  unsigned int *v25; // [sp+18h] [bp-30h]
  int v27; // [sp+20h] [bp-28h]
  int *v28; // [sp+20h] [bp-28h]

  v25 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= a3 )
    rgl_error("Hash vector failed at index %d", a3);
  if ( a3 <= 0x2716 )
  {
    v5 = (char *)this + 8 * a3;
    if ( *((_DWORD *)v5 + 500) == a3 )
      goto LABEL_11;
  }
  v6 = a3 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a3 % 0x2717) + 500) == a3 )
    goto LABEL_10;
  v7 = 1;
  do
  {
    v8 = v7;
    v6 = (int)(v6 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v6 + 500) == a3 )
      break;
    ++v7;
  }
  while ( v8 < 1000 );
  v9 = -1;
  if ( v8 < 1000 )
  {
LABEL_10:
    v5 = (char *)this + 8 * v6;
LABEL_11:
    v9 = *((_DWORD *)v5 + 501);
  }
  v27 = 23824 * (v9 & 0xF)
      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v9 >> 4));
  result = *(_DWORD *)(v27 + 580);
  v22 = (int *)(v27 + 580);
  if ( result >= 1 )
  {
    v11 = 0;
    v24 = 31671 * a3 + 17883;
    v23 = (_DWORD *)((char *)this + 8 * a3 + 2000);
    v12 = *(_DWORD *)(v27 + 568);
    v28 = (int *)(v27 + 568);
    do
    {
      v13 = 0;
      if ( *(int *)(v12 + 32 * v11) >= 1 )
      {
        do
        {
          if ( (a3 & 0x80000000) != 0 )
          {
            v15 = -447;
          }
          else
          {
            if ( *v25 <= a3 )
              rgl_error("Hash vector failed at index %d", a3);
            if ( a3 <= 0x2716 && *v23 == a3 )
            {
              v14 = v23[1];
            }
            else
            {
              v16 = 1;
              v17 = a3 % 0x2717;
              if ( *((_DWORD *)this + 2 * v17 + 500) == a3 )
                goto LABEL_26;
              do
              {
                v18 = v16;
                v17 = (int)(v17 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v17 + 500) == a3 )
                  break;
                ++v16;
              }
              while ( v18 < 1000 );
              v14 = -1;
              if ( v18 < 1000 )
LABEL_26:
                v14 = *((_DWORD *)this + 2 * v17 + 501);
            }
            v15 = 447
                * *(_DWORD *)(*(_DWORD *)(23824 * (v14 & 0xF)
                                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                                    + 4 * (v14 >> 4))
                                        + 568)
                            + 32 * v11
                            + 4);
          }
          (*a2)[32 * v11 + v13] = v24 + v13 + v15;
          ++v13;
          v12 = *v28;
          v19 = *(_DWORD *)(*v28 + 32 * v11);
          v20 = v13 < v19;
          if ( v13 < v19 )
            v20 = v13 < 32;
        }
        while ( v20 );
        result = *v22;
      }
      v21 = ++v11 < result;
      if ( v11 < result )
        v21 = v11 < 32;
    }
    while ( v21 );
  }
  return result;
}
