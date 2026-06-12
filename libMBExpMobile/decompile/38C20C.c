/*
 * func-name: sub_38C20C
 * func-address: 0x38c20c
 * export-type: decompile
 * callers: none
 * callees: 0x50ddc, 0x355280, 0x368da8, 0x36a630, 0x3890fc, 0x38b38c
 */

int __fastcall sub_38C20C(int a1, int a2)
{
  void *v4; // r5
  int result; // r0
  int v6; // r0
  int v7; // r6
  int v8; // r0
  int v9; // r3
  int v10; // r6
  int v11; // r0
  int v12; // r3
  const void *v13; // r1
  size_t v14; // r6
  int v15; // r1
  int v16; // r12
  _DWORD v17[10]; // [sp+8h] [bp-28h] BYREF

  if ( sub_36A630(a2) )
    v4 = sub_368DA8(a2);
  else
    v4 = 0;
  result = sub_355280((_DWORD *)(a1 + 36));
  if ( !result || !*(_BYTE *)(a1 + 69) && !*(_BYTE *)(a1 + 70) )
    goto LABEL_4;
  v6 = *(_DWORD *)(a1 + 84);
  if ( !v6 )
    goto LABEL_24;
  result = (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 20))(v6);
  if ( result != -1 )
  {
    v7 = *(unsigned __int8 *)(a1 + 69);
    if ( *(_BYTE *)(a1 + 69) )
    {
      v8 = *(_DWORD *)(a1 + 84);
      if ( v8 )
      {
        result = (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 24))(v8);
        if ( result )
        {
          if ( v4 )
          {
            result = (*(int (__fastcall **)(void *))(*(_DWORD *)v4 + 24))(v4);
            if ( !result )
            {
              result = (*(int (__fastcall **)(_DWORD *, int, _DWORD, _DWORD, int, _DWORD))(*(_DWORD *)a1 + 16))(
                         v17,
                         a1,
                         0,
                         0,
                         1,
                         *(_DWORD *)(a1 + 44));
              if ( (v17[0] & v17[1]) == -1 )
                goto LABEL_14;
            }
          }
        }
        else
        {
          v10 = *(_DWORD *)(a1 + 88);
          v11 = (*(int (__fastcall **)(_DWORD, int, int, _DWORD, int))(**(_DWORD **)(a1 + 84) + 28))(
                  *(_DWORD *)(a1 + 84),
                  a1 + 56,
                  v10,
                  *(_DWORD *)(a1 + 96),
                  *(_DWORD *)(a1 + 8) - *(_DWORD *)(a1 + 4));
          v12 = *(_DWORD *)(a1 + 100);
          v13 = (const void *)(v10 + v11);
          *(_DWORD *)(a1 + 96) = v10 + v11;
          v14 = v12 - (v10 + v11);
          if ( v14 )
            memmove(*(void **)(a1 + 88), v13, v14);
          v15 = *(_DWORD *)(a1 + 60);
          v16 = *(_DWORD *)(a1 + 88);
          result = *(_DWORD *)(a1 + 48);
          *(_DWORD *)(a1 + 4) = v15;
          *(_DWORD *)(a1 + 96) = v16;
          *(_DWORD *)(a1 + 100) = v16 + v14;
          *(_DWORD *)(a1 + 8) = v15;
          *(_DWORD *)(a1 + 12) = v15;
          *(_DWORD *)(a1 + 52) = result;
          *(_DWORD *)(a1 + 56) = result;
          *(_DWORD *)(a1 + 20) = 0;
          *(_DWORD *)(a1 + 16) = 0;
          *(_DWORD *)(a1 + 24) = 0;
        }
LABEL_4:
        *(_DWORD *)(a1 + 84) = v4;
        return result;
      }
LABEL_24:
      sub_3890FC();
    }
    if ( !*(_BYTE *)(a1 + 70) )
      goto LABEL_4;
    result = sub_38B38C(a1);
    if ( result )
    {
      v9 = *(_DWORD *)(a1 + 60);
      *(_DWORD *)(a1 + 20) = v7;
      *(_DWORD *)(a1 + 16) = v7;
      *(_DWORD *)(a1 + 24) = v7;
      *(_DWORD *)(a1 + 4) = v9;
      *(_DWORD *)(a1 + 8) = v9;
      *(_DWORD *)(a1 + 12) = v9;
      goto LABEL_4;
    }
  }
LABEL_14:
  *(_DWORD *)(a1 + 84) = 0;
  return result;
}
