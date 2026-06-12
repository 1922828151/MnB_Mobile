/*
 * func-name: _ZN4Game12process_deadEi
 * func-address: 0x1c08d8
 * export-type: decompile
 * callers: 0x1beb30, 0x278af4, 0x2e8180
 * callees: 0x1a205c
 */

int __fastcall Game::process_dead(Game *this, unsigned int a2)
{
  int result; // r0
  int v5; // r3
  int v6; // r7
  char *v7; // r1
  int v8; // r2
  unsigned int v9; // r1
  int v10; // r7
  int v11; // r6
  int v12; // r8
  int *v13; // r9
  int i; // r2
  _DWORD *v15; // r3
  int v16; // r7
  char *v17; // r3
  int v19; // r1
  int v20; // r4
  int v21; // r5
  int v22; // r4
  int v23; // [sp+0h] [bp-50h]
  __int16 v24; // [sp+4h] [bp-4Ch]
  char v25; // [sp+8h] [bp-48h] BYREF

  result = *((_DWORD *)this + 20522);
  if ( result > a2 )
  {
    if ( a2 <= 0x2716 )
    {
      result = a2;
      if ( *((_DWORD *)this + 2 * a2 + 500) == a2 )
        goto LABEL_44;
    }
    result = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
      goto LABEL_44;
    v5 = 1;
    do
    {
      v6 = v5;
      result = (result + 79) % 10007;
      if ( *((_DWORD *)this + 2 * result + 500) == a2 )
        break;
      ++v5;
    }
    while ( v6 < 1000 );
    if ( v6 < 1000 )
    {
LABEL_44:
      result = (int)this + 8 * result;
      if ( *(int *)(result + 2004) >= 0
        && *(_DWORD *)(23824 * (*(_DWORD *)(result + 2004) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                 + ((*(_DWORD *)(result + 2004) >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
      {
        if ( a2 <= 0x2716 && (v7 = (char *)this + 8 * a2, *((_DWORD *)v7 + 500) == a2) )
        {
          v8 = *((_DWORD *)v7 + 501);
        }
        else
        {
          v9 = a2 % 0x2717;
          if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
            goto LABEL_19;
          v10 = 1;
          do
          {
            v11 = v10;
            v9 = (int)(v9 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v9 + 500) == a2 )
              break;
            ++v10;
          }
          while ( v11 < 1000 );
          v8 = -1;
          if ( v11 < 1000 )
LABEL_19:
            v8 = *((_DWORD *)this + 2 * v9 + 501);
        }
        v24 = v8 & 0xF;
        v12 = 23824 * (v8 & 0xF)
            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v8 >> 4));
        v23 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v8 >> 4));
        v13 = (int *)(v12 + 580);
        result = *(_DWORD *)(v12 + 580);
        if ( result >= 1 )
        {
          for ( i = 0; i < result; ++i )
          {
            v15 = (_DWORD *)(*(_DWORD *)(v12 + 568) + 32 * i);
            if ( v15[5] > *v15 )
            {
              v15[5] = *v15;
              result = *v13;
            }
          }
          if ( result >= 1 )
          {
            v16 = result - 1;
            do
            {
              if ( *(int *)(*(_DWORD *)(23824 * v24 + v23 + 568) + 32 * v16) < 1 )
              {
                v17 = (char *)this + 90676;
                if ( *((_DWORD *)this + 434) != a2 )
                  v17 = 0;
                Party::remove_stack((Party *)&v25, v12, v16, (int)v17);
              }
            }
            while ( v16-- > 0 );
            result = *v13;
          }
          if ( result >= 1 )
          {
            v19 = 0;
            result = 23824 * v24 + v23 + 568;
            do
            {
              v20 = *(_DWORD *)result;
              v21 = *(_DWORD *)(*(_DWORD *)result + 32 * v19);
              if ( v21 <= 0 )
              {
                v21 = 0;
                *(_DWORD *)(v20 + 32 * v19) = 0;
              }
              v22 = v20 + 32 * v19;
              if ( (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(v22 + 4) + 584) & 0x10) == 0
                && *(_DWORD *)(v22 + 16) > v21 )
              {
                *(_DWORD *)(v22 + 16) = v21;
              }
              ++v19;
            }
            while ( v19 < *v13 );
          }
        }
      }
    }
  }
  return result;
}
