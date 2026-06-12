/*
 * func-name: sub_35BA70
 * func-address: 0x35ba70
 * export-type: decompile
 * callers: 0x35bbd4
 * callees: 0x510c4, 0x51e50, 0x35848c
 */

wchar_t *__fastcall sub_35BA70(int a1, wchar_t c, wchar_t *s1, wchar_t *s2, int a5, int n)
{
  int v6; // r12
  wchar_t *v8; // r4
  size_t v10; // r6
  int v11; // r7
  int v12; // r10
  void *v14; // r7
  int v15; // r0
  wchar_t v16; // r3
  int v17; // r0

  v6 = *(_DWORD *)(a1 + 12) & 0xB0;
  v8 = s1;
  v10 = a5 - n;
  if ( v6 != 32 )
  {
    if ( v6 != 16 )
      goto LABEL_3;
    v14 = sub_35848C(a1 + 108);
    v15 = (*(int (__fastcall **)(void *, int))(*(_DWORD *)v14 + 40))(v14, 45);
    v16 = *s2;
    if ( *s2 == v15
      || (v17 = (*(int (__fastcall **)(void *, int))(*(_DWORD *)v14 + 40))(v14, 43), v16 = *s2, *s2 == v17) )
    {
      *v8++ = v16;
      v11 = 1;
      v12 = 1;
      goto LABEL_4;
    }
    if ( *s2 == (*(int (__fastcall **)(void *, int))(*(_DWORD *)v14 + 40))(v14, 48)
      && n > 1
      && (s2[1] == (*(int (__fastcall **)(void *, int))(*(_DWORD *)v14 + 40))(v14, 120)
       || s2[1] == (*(int (__fastcall **)(void *, int))(*(_DWORD *)v14 + 40))(v14, 88)) )
    {
      v11 = 2;
      v12 = 2;
      *v8 = *s2;
      v8[1] = s2[1];
      v8 += 2;
    }
    else
    {
LABEL_3:
      v11 = 0;
      v12 = 0;
    }
LABEL_4:
    wmemset(v8, c, v10);
    return wmemcpy(&v8[v10], &s2[v11], n - v12);
  }
  wmemcpy(s1, s2, n);
  return wmemset(&v8[n], c, a5 - n);
}
