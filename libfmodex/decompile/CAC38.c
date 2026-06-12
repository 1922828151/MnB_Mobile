/*
 * func-name: sub_CAC38
 * func-address: 0xcac38
 * export-type: decompile
 * callers: 0xcb0cc, 0xcb0d4, 0xcb0dc
 * callees: 0x11dbc, 0x1211c, 0x122e4, 0x129d4, 0x12cc8, 0xcabf4
 */

int __fastcall sub_CAC38(char a1, _DWORD *a2, int a3, int a4)
{
  int *v4; // r10
  int v5; // r8
  unsigned __int8 v6; // r3^2
  int *v7; // r10
  int v8; // t1
  int v10; // r11
  int v11; // r10
  int *v12; // r5
  _BOOL4 v13; // r3
  int v14; // r10
  int *v15; // r3
  int v16; // r3
  int v17; // r10
  int v18; // r10
  bool v19; // zf
  int *v20; // r8
  int v22; // r10
  unsigned int v23; // [sp+Ch] [bp-5Ch]
  int v24; // [sp+Ch] [bp-5Ch]
  int v25; // [sp+10h] [bp-58h]
  _DWORD *v27; // [sp+18h] [bp-50h]
  int v28; // [sp+20h] [bp-48h]
  unsigned int v29; // [sp+38h] [bp-30h]
  _DWORD *v30; // [sp+3Ch] [bp-2Ch]

  v4 = (int *)a2[19];
  v19 = a4 == 0;
  v5 = a1 & 3;
  v8 = *v4;
  v7 = v4 + 1;
  v6 = BYTE2(v8);
  v28 = a1 & 8;
  if ( !v19 )
    v7 += v6;
  if ( v5 == 2 )
    v7 = (int *)a2[14];
  v10 = a2[20] & 1;
  if ( v10 )
  {
    v10 = 0;
  }
  else
  {
    v27 = a2 + 22;
LABEL_26:
    v15 = v7;
    while ( *v15 )
    {
      if ( a4 == 2 )
      {
        v25 = *v15;
        v11 = v15[1];
      }
      else
      {
        v11 = *((unsigned __int16 *)v15 + 1);
      }
      if ( a4 == 2 )
      {
        v12 = v15 + 2;
      }
      else
      {
        v25 = *(unsigned __int16 *)v15;
        v12 = v15 + 1;
      }
      v23 = (v11 & 0xFFFFFFFE) + a2[18];
      j__Unwind_VRS_Get();
      v13 = v23 <= v29 && v29 < v23 + (v25 & 0xFFFFFFFE);
      v14 = v25 & 1 | (2 * (v11 & 1));
      switch ( v14 )
      {
        case 1:
          if ( v5 )
          {
            v17 = a2[8];
            j__Unwind_VRS_Get();
            if ( v17 == v29 && v12 == (int *)a2[10] )
            {
              sub_CABF4(v12);
              j__Unwind_VRS_Set();
              goto LABEL_64;
            }
          }
          else if ( v13 )
          {
            v16 = v12[1];
            if ( v16 == -2 )
              return 9;
            v30 = v27;
            if ( v16 != -1 && !_cxa_type_match() )
              v30 = 0;
            if ( v30 )
            {
LABEL_49:
              j__Unwind_VRS_Get();
              a2[10] = v12;
              a2[8] = v29;
              a2[9] = v30;
              return 6;
            }
          }
          v15 = v12 + 2;
          break;
        case 0:
          if ( !v5 )
            v13 = 0;
          v7 = v12 + 1;
          if ( !v13 )
            goto LABEL_26;
          sub_CABF4(v12);
          a2[14] = v7;
          if ( !_cxa_begin_cleanup() )
            return 9;
          goto LABEL_64;
        case 2:
          v18 = *v12 & 0x7FFFFFFF;
          if ( v5 )
          {
            v24 = a2[8];
            j__Unwind_VRS_Get();
            if ( v24 == v29 && v12 == (int *)a2[10] )
            {
              a2[13] = v12 + 1;
              a2[10] = v18;
              a2[11] = 0;
              a2[12] = 4;
              if ( *v12 >= 0 )
              {
                sub_CABF4(&v12[v18 + 1]);
                j__Unwind_VRS_Set();
                goto LABEL_64;
              }
              v10 = 1;
            }
          }
          else if ( v13 )
          {
            v19 = v28 == 0;
            if ( v28 )
              v19 = v18 == 0;
            if ( v19 )
            {
              v25 = 0;
              v20 = v12;
              do
              {
                if ( v25 == v18 )
                {
                  v12 = v20;
                  goto LABEL_49;
                }
                ++v12;
                v30 = v27;
                ++v25;
              }
              while ( !_cxa_type_match() );
              v12 = v20;
              v5 = 0;
            }
          }
          v22 = v18 + 1;
          if ( *v12 < 0 )
            ++v12;
          v15 = &v12[v22];
          break;
        default:
          return 9;
      }
    }
  }
  if ( j___gnu_unwind_execute() )
    return 9;
  if ( !v10 )
    return 8;
  j__Unwind_VRS_Get();
  j__Unwind_VRS_Set();
LABEL_64:
  j__Unwind_VRS_Set();
  return 7;
}
