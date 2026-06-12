/*
 * func-name: sub_36D818
 * func-address: 0x36d818
 * export-type: decompile
 * callers: 0x36d918, 0x36dbf8, 0x36e44c, 0x36f450, 0x36ffe8, 0x370e4c, 0x371d4c, 0x37263c, 0x372a98, 0x373378, 0x373c38, 0x374580, 0x374f24
 * callees: none
 */

bool __fastcall sub_36D818(int a1, _DWORD *a2)
{
  _DWORD *v3; // r0
  int v4; // r5
  _DWORD *v5; // r0
  int v6; // r0
  unsigned __int8 *v8; // r3
  int v9; // r0
  unsigned __int8 *v10; // r2
  int v11; // r0
  _DWORD *v12; // [sp+4h] [bp-14h]
  _DWORD *v13; // [sp+4h] [bp-14h]

  v3 = *(_DWORD **)a1;
  if ( v3 )
  {
    if ( *(_DWORD *)(a1 + 4) != -1 )
    {
      v4 = 0;
      goto LABEL_5;
    }
    v8 = (unsigned __int8 *)v3[2];
    if ( (unsigned int)v8 < v3[3] )
    {
      v9 = *v8;
LABEL_12:
      *(_DWORD *)(a1 + 4) = v9;
      v4 = 0;
      goto LABEL_5;
    }
    v12 = a2;
    v9 = (*(int (__fastcall **)(_DWORD *))(*v3 + 36))(v3);
    a2 = v12;
    if ( v9 != -1 )
      goto LABEL_12;
    v4 = 1;
    *(_DWORD *)a1 = 0;
  }
  else
  {
    v4 = 1;
  }
LABEL_5:
  v5 = (_DWORD *)*a2;
  if ( *a2 )
  {
    if ( a2[1] == -1 )
    {
      v10 = (unsigned __int8 *)v5[2];
      if ( (unsigned int)v10 >= v5[3] )
      {
        v13 = a2;
        v11 = (*(int (__fastcall **)(_DWORD *))(*v5 + 36))(v5);
        a2 = v13;
        if ( v11 == -1 )
        {
          v6 = 1;
          *v13 = 0;
          return v6 == v4;
        }
      }
      else
      {
        v11 = *v10;
      }
      a2[1] = v11;
      v6 = 0;
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v6 = 1;
  }
  return v6 == v4;
}
