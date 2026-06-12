/*
 * func-name: _ZN4FMOD7SystemI17getMemoryUsedImplEPNS_13MemoryTrackerE
 * func-address: 0x41838
 * export-type: decompile
 * callers: 0x12758
 * callees: 0x2d748, 0x30640, 0x35644, 0x3b440, 0xa9238, 0xaa870, 0xaade8, 0xac058, 0xad9c0
 */

int __fastcall FMOD::SystemI::getMemoryUsedImpl(int a1, int a2)
{
  _DWORD *v5; // r6
  _DWORD *v6; // r7
  _DWORD *v7; // t1
  _DWORD *v8; // r3
  int result; // r0
  int v10; // r3
  int v11; // r6
  int v12; // r7
  int v13; // r0
  int (__fastcall *v14)(int, int); // r3
  int v15; // r6
  int v16; // r3
  int v17; // r6
  int v18; // t1
  int v19; // r2
  int v20; // r3
  int v21; // r0
  int *v22; // r6
  int v23; // r3
  int v24; // r3
  int v25; // r6
  int v26; // r12
  _BYTE *v27; // r6
  _DWORD *v28; // r6
  _DWORD *v29; // r3
  int v30; // r6
  int v31; // r0
  _DWORD *v32; // r6
  _DWORD *i; // r4
  _DWORD *v34; // r0
  int v35; // r3
  int v36; // r3
  int v37; // r0
  int v38; // r3

  sub_A9238(a2, 0, 4, 25784);
  v7 = *(_DWORD **)(a1 + 36);
  v5 = (_DWORD *)(a1 + 36);
  v6 = v7;
  if ( v7 == v5 )
  {
LABEL_7:
    if ( dword_1051B4 )
      sub_A9238(a2, 0, 4, dword_F9498);
    v10 = *(_DWORD *)(a1 + 364);
    if ( v10 && *(int *)(a1 + 360) > 0 )
    {
      v11 = 0;
      v12 = 0;
      while ( 1 )
      {
        ++v12;
        result = (*(int (__fastcall **)(int, int))(*(_DWORD *)(v10 + v11) + 4))(v10 + v11, a2);
        v11 += 488;
        if ( result )
          break;
        if ( *(_DWORD *)(a1 + 360) <= v12 )
          goto LABEL_15;
        v10 = *(_DWORD *)(a1 + 364);
      }
    }
    else
    {
LABEL_15:
      v13 = *(_DWORD *)(a1 + 1360);
      if ( !v13 || (v14 = *(int (__fastcall **)(int, int))(v13 + 332)) == 0 || (result = v14(v13 + 28, a2)) == 0 )
      {
        v15 = *(_DWORD *)(a1 + 1392);
        if ( v15 )
        {
          if ( a2 )
          {
            if ( !*(_BYTE *)(v15 + 336) )
            {
              result = sub_AADE8(*(_DWORD *)(a1 + 1392), a2);
              if ( result )
                return result;
              *(_BYTE *)(v15 + 336) = 1;
            }
          }
          else
          {
            result = sub_AADE8(*(_DWORD *)(a1 + 1392), 0);
            if ( result )
              return result;
            *(_BYTE *)(v15 + 336) = 0;
          }
        }
        if ( *(_DWORD *)(a1 + 1416) )
        {
          v16 = *(_DWORD *)(a1 + 1384);
          if ( *(_DWORD *)(a1 + 1380) >= v16 )
            v16 = *(_DWORD *)(a1 + 1380);
          sub_A9238(a2, 0, 4, 4 * (*(_DWORD *)(a1 + 1404) * v16 + 4));
        }
        v17 = a1 + 1416;
        do
        {
          v18 = *(_DWORD *)(v17 + 4);
          v17 += 4;
          v19 = 4;
          if ( v18 )
          {
            v20 = *(_DWORD *)(a1 + 1384);
            if ( *(_DWORD *)(a1 + 1380) >= v20 )
              v20 = *(_DWORD *)(a1 + 1380);
            sub_A9238(a2, 0, 4, 4 * (*(_DWORD *)(a1 + 1404) * v20 + 4));
          }
        }
        while ( v17 != a1 + 1928 );
        v21 = a1 + 2024;
        if ( a2 )
        {
          if ( !*(_BYTE *)(a1 + 2028) )
          {
            result = (**(int (__fastcall ***)(int, int, int))(a1 + 2024))(v21, a2, v19);
            if ( result )
              return result;
            *(_BYTE *)(a1 + 2028) = 1;
          }
        }
        else
        {
          result = (**(int (__fastcall ***)(int, _DWORD, int))(a1 + 2024))(v21, 0, v19);
          if ( result )
            return result;
          *(_BYTE *)(a1 + 2028) = 0;
        }
        if ( *(_DWORD *)(a1 + 1932) )
          sub_A9238(a2, 0, 4, dword_F9498);
        if ( *(_DWORD *)(a1 + 1936) )
          sub_A9238(a2, 0, 4, dword_F9498);
        if ( *(_DWORD *)(a1 + 4632) )
          sub_A9238(a2, 0, 4, dword_F9498);
        if ( *(_DWORD *)(a1 + 1940) )
          sub_A9238(a2, 0, 4, dword_F9498);
        v22 = *(int **)((char *)&off_18 + (_DWORD)_data_start);
        if ( v22 != (int *)((char *)&off_18 + (_DWORD)_data_start) )
        {
          do
          {
            sub_A9238(a2, 0, 256, 344);
            sub_A9238(a2, 0, 256, dword_F9494);
            sub_A9238(a2, 0, 256, dword_F9498);
            v22 = (int *)*v22;
          }
          while ( v22 != _data_start + 6 );
        }
        v23 = *(_DWORD *)(a1 + 1948);
        if ( !v23
          || (result = (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)v23 + 8))(*(_DWORD *)(a1 + 1948), a2)) == 0 )
        {
          v24 = *(_DWORD *)(a1 + 1952);
          if ( !v24
            || (result = (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)v24 + 8))(*(_DWORD *)(a1 + 1952), a2)) == 0 )
          {
            v25 = *(_DWORD *)(a1 + 1396);
            if ( v25 )
            {
              if ( a2 )
              {
                if ( !*(_BYTE *)(v25 + 336) )
                {
                  result = sub_AC058(*(_DWORD *)(a1 + 1396), a2);
                  if ( result )
                    return result;
                  *(_BYTE *)(v25 + 336) = 1;
                }
              }
              else
              {
                result = sub_AC058(*(_DWORD *)(a1 + 1396), 0);
                if ( result )
                  return result;
                *(_BYTE *)(v25 + 336) = 0;
              }
            }
            if ( *(_DWORD *)(a1 + 21104) )
            {
              v26 = *(_DWORD *)(a1 + 1384);
              if ( *(_DWORD *)(a1 + 1380) >= v26 )
                v26 = *(_DWORD *)(a1 + 1380);
              sub_A9238(a2, 0, 4, 4 * (v26 * *(_DWORD *)(a1 + 22140) * *(_DWORD *)(a1 + 1404) + 4));
            }
            if ( *(_DWORD *)(a1 + 21100) )
              sub_A9238(a2, 0, 4, 12 * *(_DWORD *)(a1 + 22140));
            v27 = *(_BYTE **)(a1 + 21688);
            if ( v27 )
            {
              if ( a2 )
              {
                if ( !*v27 )
                {
                  result = sub_2D748(*(_DWORD **)(a1 + 21688), a2);
                  if ( result )
                    return result;
                  *v27 = 1;
                }
              }
              else
              {
                result = sub_2D748(*(_DWORD **)(a1 + 21688), 0);
                if ( result )
                  return result;
                *v27 = 0;
              }
            }
            v28 = *(_DWORD **)(a1 + 22164);
            if ( (_DWORD *)(a1 + 22164) == v28 )
            {
LABEL_66:
              v30 = *(_DWORD *)(a1 + 22260);
              if ( v30 )
              {
                if ( a2 )
                {
                  if ( !*(_BYTE *)(v30 + 12) )
                  {
                    result = sub_35644(*(_DWORD *)(a1 + 22260), a2);
                    if ( result )
                      return result;
                    *(_BYTE *)(v30 + 12) = 1;
                  }
                }
                else
                {
                  result = sub_35644(*(_DWORD *)(a1 + 22260), 0);
                  if ( result )
                    return result;
                  *(_BYTE *)(v30 + 12) = 0;
                }
              }
              if ( *(_DWORD *)(a1 + 22300) )
                sub_A9238(a2, 0, 4, dword_F9498);
              if ( *(int *)((char *)&dword_24 + (_DWORD)_data_start) )
                sub_A9238(a2, 0, 4, dword_F9498);
              if ( *(_DWORD *)((char *)&word_28 + (_DWORD)_data_start) )
                sub_A9238(a2, 0, 4, dword_F9498);
              v31 = a1 + 22356;
              if ( a2 )
              {
                if ( !*(_BYTE *)(a1 + 22360) )
                {
                  result = (**(int (__fastcall ***)(int, int))(a1 + 22356))(v31, a2);
                  if ( result )
                    return result;
                  *(_BYTE *)(a1 + 22360) = 1;
                }
                if ( !*(_BYTE *)(a1 + 22380) )
                {
                  result = (**(int (__fastcall ***)(int, int))(a1 + 22376))(a1 + 22376, a2);
                  if ( result )
                    return result;
                  *(_BYTE *)(a1 + 22380) = 1;
                }
                if ( !*(_BYTE *)(a1 + 23252) )
                {
                  result = sub_AA870(a1 + 23248, a2);
                  if ( result )
                    return result;
                  *(_BYTE *)(a1 + 23252) = 1;
                }
              }
              else
              {
                result = (**(int (__fastcall ***)(int, _DWORD))(a1 + 22356))(v31, 0);
                if ( result )
                  return result;
                *(_BYTE *)(a1 + 22360) = 0;
                result = (**(int (__fastcall ***)(int, _DWORD))(a1 + 22376))(a1 + 22376, 0);
                if ( result )
                  return result;
                *(_BYTE *)(a1 + 22380) = 0;
                result = sub_AA870(a1 + 23248, 0);
                if ( result )
                  return result;
                *(_BYTE *)(a1 + 23252) = 0;
              }
              if ( *(_DWORD *)(a1 + 23548) )
                sub_A9238(a2, 0, 4, dword_F9498);
              if ( *(_DWORD *)(a1 + 23552) )
                sub_A9238(a2, 0, 4, dword_F9498);
              if ( *(_DWORD *)(a1 + 23556) )
                sub_A9238(a2, 0, 4, dword_F9498);
              result = sub_3B440((_BYTE *)(a1 + 23616), a2);
              if ( !result )
              {
                result = sub_3B440((_BYTE *)(a1 + 23892), a2);
                if ( !result )
                {
                  result = sub_3B440((_BYTE *)(a1 + 24168), a2);
                  if ( !result )
                  {
                    result = sub_30640(a1 + 22796, a2);
                    if ( !result )
                    {
                      result = sub_30640(a1 + 24864, a2);
                      if ( !result )
                      {
                        v32 = (_DWORD *)(a1 + 25284);
                        for ( i = *(_DWORD **)(a1 + 25284); ; i = (_DWORD *)*i )
                        {
                          v34 = i - 1;
                          if ( i == v32 )
                            break;
                          if ( i )
                          {
                            v35 = *(i - 1);
                          }
                          else
                          {
                            v34 = 0;
                            v35 = 1179403647;
                          }
                          result = (*(int (__fastcall **)(_DWORD *, int))(v35 + 4))(v34, a2);
                          if ( result )
                            return result;
                        }
                        v36 = *(int *)((char *)&dword_44 + (_DWORD)_data_start);
                        if ( !v36
                          || (result = (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)v36 + 4))(
                                         *(int *)((char *)&dword_44 + (_DWORD)_data_start),
                                         a2)) == 0 )
                        {
                          v37 = sub_AD9C0();
                          sub_A9238(a2, 0, 4, v37);
                          v38 = *(int *)((char *)&dword_44 + (_DWORD)_data_start);
                          if ( v38 )
                            return (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)v38 + 4))(
                                     *(int *)((char *)&dword_44 + (_DWORD)_data_start),
                                     a2);
                          else
                            return 0;
                        }
                      }
                    }
                  }
                }
              }
            }
            else
            {
              while ( 1 )
              {
                v29 = v28 - 1;
                if ( !v28 )
                  v29 = 0;
                result = (*(int (__fastcall **)(_DWORD *, int))(*v29 + 4))(v29, a2);
                if ( result )
                  break;
                v28 = (_DWORD *)*v28;
                if ( (_DWORD *)(a1 + 22164) == v28 )
                  goto LABEL_66;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v8 = v6 - 1;
      if ( !v6 )
        v8 = 0;
      result = (*(int (__fastcall **)(_DWORD *, int))(*v8 + 4))(v8, a2);
      if ( result )
        break;
      v6 = (_DWORD *)*v6;
      if ( v6 == v5 )
        goto LABEL_7;
    }
  }
  return result;
}
