/*
 * func-name: sub_38135C
 * func-address: 0x38135c
 * export-type: decompile
 * callers: 0x381710, 0x381734, 0x381784, 0x3817d4, 0x39ba94
 * callees: 0x353604, 0x37e270, 0x380c80, 0x3890fc, 0x391220, 0x3913d4, 0x3914fc
 */

int *__fastcall sub_38135C(int *a1, int a2, int a3)
{
  char *v5; // r5
  int v6; // r10
  int v7; // r3
  _BOOL4 v8; // r11
  char *v9; // r3
  int v10; // r8
  int v11; // r6
  int v12; // r3
  int *v13; // r2
  int v14; // r0
  int v15; // r3
  char *v16; // r5
  int v17; // r0
  int v19; // r0
  int v20; // r6
  int v21; // r7
  int v22; // r3
  int *v23; // r2
  int v24; // r0
  int v25; // r3
  int v26; // r0
  int v27; // r3
  int v28; // r0
  int v29; // r0
  int v30; // r3
  int v31; // r0
  int v32; // r0
  int v33; // r3
  char v35[4]; // [sp+8h] [bp-30h] BYREF
  _DWORD *v36; // [sp+Ch] [bp-2Ch]

  sub_380C80((int)v35, a1);
  if ( v35[0] )
  {
    v5 = (char *)a1 + *(_DWORD *)(*a1 - 12);
    v6 = *((_DWORD *)v5 + 2);
    if ( v6 <= a3 )
    {
      v19 = (*(int (__fastcall **)(_DWORD, int, int))(**((_DWORD **)v5 + 31) + 48))(*((_DWORD *)v5 + 31), a2, a3);
      v15 = *a1;
      if ( a3 == v19 )
        goto LABEL_18;
    }
    else
    {
      v7 = *((_DWORD *)v5 + 3) & 0xB0;
      v8 = v7 == 32;
      if ( v7 == 32 )
      {
LABEL_4:
        v9 = v5;
      }
      else
      {
        v20 = v6 - a3;
        if ( v5[120] )
        {
          v21 = *((_DWORD *)v5 + 29);
          v9 = (char *)a1 + *(_DWORD *)(*a1 - 12);
        }
        else
        {
          v31 = *((_DWORD *)v5 + 32);
          if ( !v31 )
            sub_3890FC(0);
          v32 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v31 + 40))(v31, 32);
          v33 = *a1;
          *((_DWORD *)v5 + 29) = v32;
          v21 = v32;
          v5[120] = 1;
          v5 = (char *)a1 + *(_DWORD *)(v33 - 12);
          v9 = v5;
        }
        if ( v20 > 0 )
        {
          while ( 1 )
          {
            v22 = *((_DWORD *)v5 + 31);
            v23 = *(int **)(v22 + 20);
            if ( (unsigned int)v23 >= *(_DWORD *)(v22 + 24) )
            {
              v24 = sub_37E270(*((_DWORD *)v5 + 31));
            }
            else
            {
              v24 = v21;
              *v23 = v21;
              *(_DWORD *)(v22 + 20) = v23 + 1;
            }
            v25 = *a1;
            if ( v24 == -1 )
              break;
            --v20;
            v5 = (char *)a1 + *(_DWORD *)(v25 - 12);
            if ( !v20 )
              goto LABEL_4;
          }
          sub_353604((int *)((char *)a1 + *(_DWORD *)(v25 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v25 - 12) + 20) | 1);
          v5 = (char *)a1 + *(_DWORD *)(*a1 - 12);
          v9 = v5;
        }
      }
      if ( !*((_DWORD *)v5 + 5) )
      {
        v26 = (*(int (__fastcall **)(_DWORD, int, int))(**((_DWORD **)v5 + 31) + 48))(*((_DWORD *)v5 + 31), a2, a3);
        v27 = *a1;
        if ( a3 != v26 )
        {
          sub_353604((int *)((char *)a1 + *(_DWORD *)(v27 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v27 - 12) + 20) | 1);
          v27 = *a1;
        }
        v5 = (char *)a1 + *(_DWORD *)(v27 - 12);
        v9 = v5;
      }
      if ( !v8 || *((_DWORD *)v5 + 5) )
        goto LABEL_19;
      v10 = v6 - a3;
      if ( v5[120] )
      {
        v11 = *((_DWORD *)v5 + 29);
      }
      else
      {
        v28 = *((_DWORD *)v5 + 32);
        if ( !v28 )
          sub_3890FC(0);
        v29 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v28 + 40))(v28, 32);
        v30 = *a1;
        *((_DWORD *)v5 + 29) = v29;
        v11 = v29;
        v5[120] = 1;
        v5 = (char *)a1 + *(_DWORD *)(v30 - 12);
        v9 = v5;
      }
      if ( v10 <= 0 )
        goto LABEL_19;
      while ( 1 )
      {
        v12 = *((_DWORD *)v5 + 31);
        v13 = *(int **)(v12 + 20);
        if ( (unsigned int)v13 >= *(_DWORD *)(v12 + 24) )
        {
          v14 = sub_37E270(*((_DWORD *)v5 + 31));
        }
        else
        {
          v14 = v11;
          *v13 = v11;
          *(_DWORD *)(v12 + 20) = v13 + 1;
        }
        v15 = *a1;
        if ( v14 == -1 )
          break;
        if ( !--v10 )
          goto LABEL_18;
        v5 = (char *)a1 + *(_DWORD *)(v15 - 12);
      }
    }
    sub_353604((int *)((char *)a1 + *(_DWORD *)(v15 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v15 - 12) + 20) | 1);
    v15 = *a1;
LABEL_18:
    v9 = (char *)a1 + *(_DWORD *)(v15 - 12);
LABEL_19:
    *((_DWORD *)v9 + 2) = 0;
  }
  v16 = (char *)v36 + *(_DWORD *)(*v36 - 12);
  if ( (*((_DWORD *)v16 + 3) & 0x2000) == 0 )
    return a1;
  if ( std::uncaught_exception() )
    return a1;
  v17 = *((_DWORD *)v16 + 31);
  if ( !v17 || (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 24))(v17) != -1 )
    return a1;
  sub_353604(
    (_DWORD *)((char *)v36 + *(_DWORD *)(*v36 - 12)),
    *(_DWORD *)((char *)v36 + *(_DWORD *)(*v36 - 12) + 20) | 1);
  return a1;
}
