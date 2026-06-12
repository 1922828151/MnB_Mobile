/*
 * func-name: sub_22D44
 * func-address: 0x22d44
 * export-type: decompile
 * callers: 0x23034, 0x23140, 0x253c8, 0x26edc
 * callees: 0x22d10
 */

int __fastcall sub_22D44(int a1, int a2)
{
  _DWORD *v3; // r5
  int *v5; // r3
  int v6; // r3
  float v7; // s15
  _BOOL4 v8; // r6
  int *v9; // r3
  int v10; // r7
  unsigned int v11; // r2
  float v13; // s15
  int *v14; // r3
  int v15; // r3
  int v16; // r3
  int v17; // r3
  int v18; // r7
  void (__fastcall *v19)(_DWORD, int, _DWORD, _DWORD); // r12
  void (__fastcall *v20)(_DWORD, int, _DWORD, _DWORD); // r12
  unsigned int v21; // [sp+4h] [bp-1Ch] BYREF

  v3 = *(_DWORD **)(*(_DWORD *)(a1 + 72) + 28);
  if ( !v3 )
    return 0;
  if ( v3[41] )
    v3 = (_DWORD *)v3[41];
  v5 = (int *)v3[65];
  if ( !v5 || !v3[64] )
  {
    v6 = *(_DWORD *)(a1 + 160);
    goto LABEL_7;
  }
  if ( !*(_DWORD *)(a1 + 160) )
  {
    v6 = *v5;
    *(_DWORD *)(a1 + 160) = v6;
LABEL_7:
    if ( !v6 )
      return 0;
  }
  if ( sub_22D10(a1, (int)&v21) )
  {
LABEL_30:
    v11 = v21;
  }
  else
  {
    if ( !a2 )
    {
      v7 = *(float *)(a1 + 240);
      if ( v7 <= 0.0 || *(_DWORD *)(a1 + 164) <= v21 )
        v8 = v7 < 0.0 && *(_DWORD *)(a1 + 164) < v21;
      else
        v8 = 1;
      while ( 1 )
      {
        if ( v7 > 0.0 )
        {
          v9 = *(int **)(a1 + 160);
          if ( v9[6] < v21 )
            goto LABEL_47;
        }
        if ( v7 >= 0.0 || (v9 = *(int **)(a1 + 160), v9[6] <= v21) )
        {
          if ( !v8 )
            goto LABEL_30;
          v9 = *(int **)(a1 + 160);
        }
        if ( v7 > 0.0 )
        {
LABEL_47:
          if ( v9 != (int *)v3[66] )
          {
            v18 = *v9;
            if ( !v3[34] || *((unsigned __int16 *)v9 + 14) == v3[38] )
            {
              v19 = *(void (__fastcall **)(_DWORD, int, _DWORD, _DWORD))(a1 + 484);
              if ( v19 )
              {
                v19(*(_DWORD *)(a1 + 136), 2, *((unsigned __int16 *)v9 + 15), 0);
                v7 = *(float *)(a1 + 240);
              }
            }
            *(_DWORD *)(a1 + 160) = v18;
          }
          if ( v8 && *(_DWORD *)(a1 + 160) == v3[66] )
          {
            v8 = 0;
            *(_DWORD *)(a1 + 160) = *(_DWORD *)v3[65];
          }
        }
        else
        {
          if ( (int *)v3[65] != v9 )
          {
            v10 = v9[1];
            if ( !v3[34] || *((unsigned __int16 *)v9 + 14) == v3[38] )
            {
              v20 = *(void (__fastcall **)(_DWORD, int, _DWORD, _DWORD))(a1 + 484);
              if ( v20 )
              {
                v20(*(_DWORD *)(a1 + 136), 2, *((unsigned __int16 *)v9 + 15), 0);
                v7 = *(float *)(a1 + 240);
              }
            }
            *(_DWORD *)(a1 + 160) = v10;
          }
          if ( v8 && *(_DWORD *)(a1 + 160) == v3[65] )
          {
            v8 = 0;
            *(_DWORD *)(a1 + 160) = *(_DWORD *)(v3[66] + 4);
          }
        }
      }
    }
    v13 = *(float *)(a1 + 240);
    if ( v13 <= 0.0 )
      *(_DWORD *)(a1 + 160) = *(_DWORD *)(v3[66] + 4);
    else
      *(_DWORD *)(a1 + 160) = *(_DWORD *)v3[65];
    v11 = v21;
    do
    {
      while ( v13 > 0.0 )
      {
        v14 = *(int **)(a1 + 160);
        if ( v14[6] >= v11 )
          break;
        v15 = *v14;
        *(_DWORD *)(a1 + 160) = v15;
        if ( v15 == v3[66] )
          goto LABEL_31;
      }
      if ( v13 >= 0.0 )
        break;
      v16 = *(_DWORD *)(a1 + 160);
      if ( *(_DWORD *)(v16 + 24) <= v11 )
        break;
      if ( v13 > 0.0 )
        break;
      v17 = *(_DWORD *)(v16 + 4);
      *(_DWORD *)(a1 + 160) = v17;
    }
    while ( v17 != v3[65] );
  }
LABEL_31:
  *(_DWORD *)(a1 + 164) = v11;
  return 0;
}
