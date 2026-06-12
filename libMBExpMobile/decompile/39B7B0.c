/*
 * func-name: sub_39B7B0
 * func-address: 0x39b7b0
 * export-type: decompile
 * callers: none
 * callees: 0x351aa0, 0x353604, 0x35848c, 0x375d00, 0x37646c, 0x37b364, 0x384a9c, 0x385848, 0x391220, 0x391300, 0x3914fc
 */

int *__fastcall sub_39B7B0(int *a1, const wchar_t **a2)
{
  int v4; // r3
  int v5; // r2
  char *v7; // r3
  int v8; // r10
  void *v9; // r11
  _DWORD *v10; // r0
  int *v11; // r3
  int v12; // r4
  size_t v13; // r7
  unsigned int v14; // r5
  size_t v15; // r2
  int v16; // r3
  _DWORD *v17; // r4
  int *v18; // r3
  int v19; // r0
  int *v20; // r3
  _BYTE v21[4]; // [sp+4h] [bp-22Ch] BYREF
  unsigned int *v22[138]; // [sp+8h] [bp-228h] BYREF

  sub_37B364(v21, a1, 0);
  if ( !v21[0] )
  {
    v4 = *a1;
    v5 = 4;
    goto LABEL_3;
  }
  sub_384A9C(a2, 0, *(*a2 - 3), 0);
  v7 = (char *)a1 + *(_DWORD *)(*a1 - 12);
  v8 = *((_DWORD *)v7 + 2);
  if ( v8 <= 0 )
    v8 = 268435454;
  sub_375D00(v22, (unsigned int **)v7 + 27);
  v9 = sub_35848C((int)v22);
  sub_37646C(v22);
  v10 = *(_DWORD **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
  v11 = (int *)v10[2];
  if ( (unsigned int)v11 >= v10[3] )
    v12 = (*(int (__fastcall **)(_DWORD *))(*v10 + 36))(v10);
  else
    v12 = *v11;
  v13 = 0;
  v14 = 0;
  if ( v12 != -1 )
  {
    while ( !(*(int (__fastcall **)(void *, int, int))(*(_DWORD *)v9 + 8))(v9, 8, v12) )
    {
      v15 = v13;
      if ( v13 == 128 )
      {
        sub_385848((int *)a2, (unsigned int)v22, 0x80u);
        v13 = 1;
        v15 = 0;
      }
      else
      {
        ++v13;
      }
      v16 = *a1;
      ++v14;
      v22[v15] = (unsigned int *)v12;
      v17 = *(_DWORD **)((char *)a1 + *(_DWORD *)(v16 - 12) + 124);
      v18 = (int *)v17[2];
      if ( (unsigned int)v18 >= v17[3] )
      {
        v19 = (*(int (__fastcall **)(_DWORD *))(*v17 + 40))(v17);
      }
      else
      {
        v19 = *v18;
        v17[2] = v18 + 1;
      }
      if ( v19 == -1 )
      {
        if ( v8 > v14 )
        {
LABEL_20:
          v12 = -1;
          break;
        }
        v12 = -1;
        break;
      }
      v20 = (int *)v17[2];
      if ( (unsigned int)v20 >= v17[3] )
        v12 = (*(int (__fastcall **)(_DWORD *))(*v17 + 36))(v17);
      else
        v12 = *v20;
      if ( v8 <= v14 )
        break;
      if ( v12 == -1 )
        goto LABEL_20;
    }
  }
  sub_385848((int *)a2, (unsigned int)v22, v13);
  v4 = *a1;
  if ( v12 == -1 )
    v5 = 2;
  else
    v5 = 0;
  *(int *)((char *)a1 + *(_DWORD *)(v4 - 12) + 8) = 0;
  if ( !v14 )
  {
    v5 |= 4u;
    goto LABEL_3;
  }
  if ( v5 )
  {
LABEL_3:
    sub_353604((int *)((char *)a1 + *(_DWORD *)(v4 - 12)), v5 | *(int *)((char *)a1 + *(_DWORD *)(v4 - 12) + 20));
    return a1;
  }
  return a1;
}
