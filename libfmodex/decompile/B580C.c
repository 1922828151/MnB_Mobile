/*
 * func-name: sub_B580C
 * func-address: 0xb580c
 * export-type: decompile
 * callers: 0xb5af8
 * callees: 0xb1b1c, 0xb2158, 0xb260c, 0xb54ec
 */

int __fastcall sub_B580C(int a1, int a2, unsigned int a3, unsigned int a4, _DWORD *a5, int a6, int a7)
{
  char v7; // r12
  bool v8; // zf
  int v9; // r10
  int v11; // r3
  unsigned int v12; // r9
  unsigned int v13; // r9
  int v14; // r0
  unsigned int v15; // r1
  int result; // r0
  int v17; // r5
  int v18; // r6
  int i; // r0
  _BOOL4 v20; // r2
  int v21; // r12
  unsigned int v22; // r4
  _BOOL4 v23; // r4
  unsigned int v24; // r12
  unsigned int v25; // r4
  _DWORD *v26; // r8
  unsigned int v29; // [sp+1Ch] [bp-4Ch]
  unsigned int v30; // [sp+20h] [bp-48h]
  int v31; // [sp+38h] [bp-30h] BYREF
  unsigned int v32[11]; // [sp+3Ch] [bp-2Ch] BYREF

  v8 = a4 == 0;
  v9 = a1;
  v11 = *(_DWORD *)(a2 + 4);
  if ( v8 )
    a1 = a3;
  else
    v7 = a4;
  v12 = *(_DWORD *)(v11 + 1136);
  if ( v8 )
    v13 = v12 - a1;
  else
    v13 = v12 >> v7;
  if ( a7 )
  {
    v29 = 5;
    v30 = 31;
  }
  else
  {
    v29 = 4;
    v30 = 15;
  }
  if ( a4 )
  {
    if ( v13 < a3 )
    {
      v14 = a2;
      goto LABEL_39;
    }
  }
  else if ( a3 > *(_DWORD *)(v11 + 1136) )
  {
    v14 = a2;
LABEL_39:
    sub_B54EC(v14, 0);
    result = 1;
    **(_DWORD **)a2 = 2;
    return result;
  }
  v15 = a4;
  if ( a4 < 6 )
    v15 = 6;
  result = sub_B260C((int)a5, v15);
  if ( result )
  {
    if ( 1 << a4 )
    {
      v17 = 0;
      v18 = 0;
      for ( i = sub_B1B1C(v9, *(int **)(*(_DWORD *)(a2 + 4) + 60), v32, v29);
            i;
            i = sub_B1B1C(v9, *(int **)(*(_DWORD *)(a2 + 4) + 60), v32, v29) )
      {
        *(_DWORD *)(*a5 + 4 * v18) = v32[0];
        if ( v30 > v32[0] )
        {
          v20 = v18 == 0;
          v21 = *(_DWORD *)(a2 + 4);
          *(_DWORD *)(a5[1] + 4 * v18) = 0;
          if ( !a4 )
            v20 = 0;
          v22 = v13 - a3;
          if ( !v20 )
            v22 = v13;
          if ( !(*(int (__fastcall **)(int, _DWORD, int, unsigned int, unsigned int))(v21 + 48))(
                  v9,
                  *(_DWORD *)(v21 + 60),
                  a6 + 4 * v17,
                  v22,
                  v32[0]) )
            return 0;
          v17 += v22;
        }
        else
        {
          if ( !sub_B1B1C(v9, *(int **)(*(_DWORD *)(a2 + 4) + 60), v32, 5u) )
            return 0;
          v23 = v18 == 0;
          v24 = a3;
          if ( !a4 )
            v23 = 0;
          if ( !v23 )
            v24 = 0;
          v25 = v24;
          *(_DWORD *)(a5[1] + 4 * v18) = v32[0];
          if ( v13 > v24 )
          {
            v26 = (_DWORD *)(a6 + 4 * v17);
            do
            {
              ++v25;
              ++v17;
              if ( !sub_B2158(v9, *(int **)(*(_DWORD *)(a2 + 4) + 60), &v31, v32[0]) )
                return 0;
              *v26++ = v31;
            }
            while ( v13 > v25 );
          }
        }
        if ( ++v18 == 1 << a4 )
          return 1;
      }
      return 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    **(_DWORD **)a2 = 8;
  }
  return result;
}
