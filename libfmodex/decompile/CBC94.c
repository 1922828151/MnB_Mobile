/*
 * func-name: __gnu_unwind_execute
 * func-address: 0xcbc94
 * export-type: decompile
 * callers: 0x129d4
 * callees: 0x11dbc, 0x122e4, 0x122f0, 0xcbbc8
 */

int __fastcall _gnu_unwind_execute(int a1, int *a2, int a3, int a4)
{
  int v5; // r7
  int v6; // r0
  char v7; // r4
  unsigned __int8 v9; // r8
  int v10; // r8
  int v11; // r8
  int v12; // r3
  int v13; // r4
  __int16 v14; // r4
  bool v15; // zf
  int v16; // r0
  char v17; // r4
  int *v18; // r0
  int v19; // r8
  char v20; // r8
  int v21; // r8
  int v22; // r0

  v5 = 0;
  while ( 1 )
  {
    v6 = sub_CBBC8(a2);
    v7 = v6;
    if ( v6 == 176 )
      break;
    if ( (v6 & 0x80) == 0 )
    {
      v9 = 4 * v6;
      j__Unwind_VRS_Get();
      v10 = v9 + 4;
      if ( (v7 & 0x40) != 0 )
        v11 = a4 - v10;
      else
        v11 = a4 + v10;
      a4 = v11;
      goto LABEL_23;
    }
    v12 = v6 & 0xF0;
    if ( v12 == 128 )
    {
      v13 = sub_CBBC8(a2) | (v6 << 8);
      if ( v13 == 0x8000 )
        return 9;
      v14 = 16 * v13;
      if ( j__Unwind_VRS_Pop() )
        return 9;
      if ( v14 < 0 )
        v5 = 1;
    }
    else if ( v12 == 144 )
    {
      v15 = (v6 & 0xF) == 13;
      if ( (v6 & 0xF) != 0xD )
        v15 = (v6 & 0xF) == 15;
      if ( v15 )
        return 9;
      j__Unwind_VRS_Get();
LABEL_23:
      j__Unwind_VRS_Set();
    }
    else
    {
      if ( v12 != 160 )
      {
        if ( v12 == 176 )
        {
          switch ( v6 )
          {
            case 177:
              v16 = sub_CBBC8(a2);
              if ( !v16 || (v16 & 0xF0) != 0 )
                return 9;
              break;
            case 178:
              v17 = 2;
              j__Unwind_VRS_Get();
              v18 = a2;
              while ( 1 )
              {
                v20 = sub_CBBC8(v18);
                v15 = (v20 & 0x80) == 0;
                v18 = a2;
                v21 = v20 & 0x7F;
                if ( v15 )
                  break;
                v19 = a4 + (v21 << v17);
                v17 += 7;
                a4 = v19;
              }
              a4 += 516 + (v21 << v17);
              goto LABEL_23;
            case 179:
              goto LABEL_40;
          }
        }
        else
        {
          if ( v12 != 192 )
          {
            if ( (v6 & 0xF8) != 0xD0 )
              return 9;
            goto LABEL_51;
          }
          if ( v6 == 198 )
            goto LABEL_40;
          if ( v6 != 199 )
          {
            if ( (v6 & 0xF8) == 0xC0 )
              goto LABEL_51;
            if ( v6 != 200 && v6 != 201 )
              return 9;
LABEL_40:
            sub_CBBC8(a2);
            goto LABEL_51;
          }
          v22 = sub_CBBC8(a2);
          if ( !v22 || (v22 & 0xF0) != 0 )
            return 9;
        }
      }
LABEL_51:
      if ( j__Unwind_VRS_Pop() )
        return 9;
    }
  }
  if ( !v5 )
  {
    j__Unwind_VRS_Get();
    j__Unwind_VRS_Set();
  }
  return 0;
}
