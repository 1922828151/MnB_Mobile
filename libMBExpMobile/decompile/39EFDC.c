/*
 * func-name: sub_39EFDC
 * func-address: 0x39efdc
 * export-type: decompile
 * callers: 0x378a40, 0x3834d0
 * callees: none
 */

int __fastcall sub_39EFDC(_DWORD *a1, _DWORD *a2, _BYTE *a3)
{
  _BYTE *v3; // r12
  unsigned int v4; // r3
  int v8; // r0
  int v9; // r8
  int v10; // r0
  int v11; // r5
  _BYTE *v12; // r3
  unsigned int v13; // r2
  unsigned int v14; // r3
  _BYTE *v15; // r2
  int result; // r0

  v3 = (_BYTE *)a1[2];
  v4 = a1[3];
  *a3 = 1;
  if ( (unsigned int)v3 < v4 )
  {
    LOBYTE(v8) = *v3;
LABEL_3:
    v9 = 0;
    while ( 1 )
    {
      v11 = v4 - (_DWORD)v3;
      if ( (int)(v4 - (_DWORD)v3) > 1 )
      {
        v10 = (*(int (__fastcall **)(_DWORD *, _BYTE *, unsigned int))(*a2 + 48))(a2, v3, v4 - (_DWORD)v3);
        v9 += v10;
        a1[2] += v10;
        if ( v11 > v10 )
          goto LABEL_16;
      }
      else
      {
        v12 = (_BYTE *)a2[5];
        if ( (unsigned int)v12 >= a2[6] )
        {
          if ( (*(int (__fastcall **)(_DWORD *, _DWORD))(*a2 + 52))(a2, (unsigned __int8)v8) == -1 )
          {
LABEL_16:
            result = v9;
            *a3 = 0;
            return result;
          }
        }
        else
        {
          *v12 = v8;
          ++a2[5];
        }
        v13 = a1[2];
        ++v9;
        v14 = a1[3];
        if ( v13 >= v14 )
        {
          if ( (*(int (__fastcall **)(_DWORD *))(*a1 + 40))(a1) == -1 )
            return v9;
          v15 = (_BYTE *)a1[2];
          v14 = a1[3];
        }
        else
        {
          v15 = (_BYTE *)(v13 + 1);
          a1[2] = v15;
        }
        if ( v14 > (unsigned int)v15 )
        {
          LOBYTE(v8) = *v15;
          goto LABEL_6;
        }
      }
      v8 = (*(int (__fastcall **)(_DWORD *))(*a1 + 36))(a1);
      if ( v8 == -1 )
        return v9;
LABEL_6:
      v3 = (_BYTE *)a1[2];
      v4 = a1[3];
    }
  }
  v8 = (*(int (__fastcall **)(_DWORD *))(*a1 + 36))(a1);
  if ( v8 != -1 )
  {
    v3 = (_BYTE *)a1[2];
    v4 = a1[3];
    goto LABEL_3;
  }
  return 0;
}
