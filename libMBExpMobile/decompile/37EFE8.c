/*
 * func-name: sub_37EFE8
 * func-address: 0x37efe8
 * export-type: decompile
 * callers: 0x37f3dc, 0x37f400, 0x37f424, 0x37f448, 0x37f498, 0x37f4e8, 0x39b72c
 * callees: 0x352ef4, 0x37e25c, 0x37e8c4, 0x3890fc, 0x3913d4, 0x39c7f4
 */

int *__fastcall sub_37EFE8(int *a1, int a2, int a3)
{
  int v5; // r0
  char *v6; // r5
  int v7; // r10
  _BOOL4 v8; // r11
  char *v9; // r3
  int v10; // r7
  _BYTE *v11; // r6
  char v12; // r0
  int v13; // r3
  char v14; // r6
  int v15; // r3
  int v16; // r0
  char *v17; // r2
  char *v18; // r5
  int v19; // r0
  int v21; // r0
  int v22; // r6
  _BYTE *v23; // r9
  int v24; // r3
  char v25; // r9
  char *v26; // r3
  int v27; // r3
  char v29[4]; // [sp+8h] [bp-30h] BYREF
  _DWORD *v30; // [sp+Ch] [bp-2Ch]

  v5 = sub_37E8C4((int)v29, a1);
  if ( v29[0] )
  {
    v6 = (char *)a1 + *(_DWORD *)(*a1 - 12);
    v7 = *((_DWORD *)v6 + 2);
    if ( v7 <= a3 )
    {
      v21 = (*(int (__fastcall **)(_DWORD, int, int))(**((_DWORD **)v6 + 30) + 48))(*((_DWORD *)v6 + 30), a2, a3);
      v15 = *a1;
      if ( a3 != v21 )
      {
LABEL_21:
        sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v15 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v15 - 12) + 20) | 1);
        v15 = *a1;
      }
LABEL_22:
      v9 = (char *)a1 + *(_DWORD *)(v15 - 12);
    }
    else
    {
      v8 = (*((_DWORD *)v6 + 3) & 0xB0) == 32;
      if ( (*((_DWORD *)v6 + 3) & 0xB0) != 0x20 )
      {
        v22 = v7 - a3;
        if ( v6[117] )
        {
          v25 = v6[116];
          v9 = (char *)a1 + *(_DWORD *)(*a1 - 12);
        }
        else
        {
          v23 = (_BYTE *)*((_DWORD *)v6 + 31);
          if ( !v23 )
            sub_3890FC(v5);
          if ( v23[28] )
          {
            v5 = (unsigned __int8)v23[61];
          }
          else
          {
            sub_39C7F4(*((_DWORD *)v6 + 31));
            v5 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v23 + 24))(v23, 32);
          }
          v6[116] = v5;
          v24 = *a1;
          v25 = v5;
          v6[117] = 1;
          v6 = (char *)a1 + *(_DWORD *)(v24 - 12);
          v9 = v6;
        }
        if ( v22 <= 0 )
          goto LABEL_5;
        do
        {
          v5 = *((_DWORD *)v6 + 30);
          v26 = *(char **)(v5 + 20);
          if ( (unsigned int)v26 >= *(_DWORD *)(v5 + 24) )
          {
            v5 = sub_37E25C(v5);
            if ( v5 == -1 )
            {
              v5 = (int)sub_352EF4(
                          (int *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
                          *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 1);
              v6 = (char *)a1 + *(_DWORD *)(*a1 - 12);
              v9 = v6;
              goto LABEL_5;
            }
          }
          else
          {
            *v26 = v25;
            ++*(_DWORD *)(v5 + 20);
          }
          --v22;
          v6 = (char *)a1 + *(_DWORD *)(*a1 - 12);
        }
        while ( v22 );
      }
      v9 = v6;
LABEL_5:
      if ( !*((_DWORD *)v6 + 5) )
      {
        v5 = (*(int (__fastcall **)(_DWORD, int, int))(**((_DWORD **)v6 + 30) + 48))(*((_DWORD *)v6 + 30), a2, a3);
        v27 = *a1;
        if ( a3 != v5 )
        {
          v5 = (int)sub_352EF4(
                      (int *)((char *)a1 + *(_DWORD *)(v27 - 12)),
                      *(int *)((char *)a1 + *(_DWORD *)(v27 - 12) + 20) | 1);
          v27 = *a1;
        }
        v6 = (char *)a1 + *(_DWORD *)(v27 - 12);
        v9 = v6;
      }
      if ( v8 && !*((_DWORD *)v6 + 5) )
      {
        v10 = v7 - a3;
        if ( v6[117] )
        {
          v14 = v6[116];
        }
        else
        {
          v11 = (_BYTE *)*((_DWORD *)v6 + 31);
          if ( !v11 )
            sub_3890FC(v5);
          if ( v11[28] )
          {
            v12 = v11[61];
          }
          else
          {
            sub_39C7F4(*((_DWORD *)v6 + 31));
            v12 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v11 + 24))(v11, 32);
          }
          v6[116] = v12;
          v13 = *a1;
          v14 = v12;
          v6[117] = 1;
          v6 = (char *)a1 + *(_DWORD *)(v13 - 12);
          v9 = v6;
        }
        if ( v10 > 0 )
        {
          while ( 1 )
          {
            v16 = *((_DWORD *)v6 + 30);
            v17 = *(char **)(v16 + 20);
            if ( (unsigned int)v17 < *(_DWORD *)(v16 + 24) )
            {
              *v17 = v14;
              ++*(_DWORD *)(v16 + 20);
            }
            else if ( sub_37E25C(v16) == -1 )
            {
              v15 = *a1;
              goto LABEL_21;
            }
            --v10;
            v15 = *a1;
            if ( !v10 )
              goto LABEL_22;
            v6 = (char *)a1 + *(_DWORD *)(v15 - 12);
          }
        }
      }
    }
    *((_DWORD *)v9 + 2) = 0;
  }
  v18 = (char *)v30 + *(_DWORD *)(*v30 - 12);
  if ( (*((_DWORD *)v18 + 3) & 0x2000) == 0 )
    return a1;
  if ( std::uncaught_exception() )
    return a1;
  v19 = *((_DWORD *)v18 + 30);
  if ( !v19 || (*(int (__fastcall **)(int))(*(_DWORD *)v19 + 24))(v19) != -1 )
    return a1;
  sub_352EF4(
    (_DWORD *)((char *)v30 + *(_DWORD *)(*v30 - 12)),
    *(_DWORD *)((char *)v30 + *(_DWORD *)(*v30 - 12) + 20) | 1);
  return a1;
}
