/*
 * func-name: sub_379D3C
 * func-address: 0x379d3c
 * export-type: decompile
 * callers: 0x1d70d8
 * callees: 0x352ef4, 0x3785b8
 */

int *__fastcall sub_379D3C(int *a1, int a2, int a3, int a4, int a5)
{
  char *v8; // r3
  _BYTE v10[4]; // [sp+Ch] [bp-24h] BYREF
  _QWORD v11[4]; // [sp+10h] [bp-20h] BYREF

  sub_352EF4(
    (int *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
    *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) & 0xFFFFFFFD);
  sub_3785B8(v10, a1, 1);
  if ( v10[0] )
  {
    v8 = (char *)a1 + *(_DWORD *)(*a1 - 12);
    if ( (*((_DWORD *)v8 + 5) & 5) == 0 )
    {
      (*(void (__fastcall **)(_QWORD *, _DWORD, int, int, int, int))(**((_DWORD **)v8 + 30) + 16))(
        v11,
        *((_DWORD *)v8 + 30),
        a3,
        a4,
        a5,
        8);
      if ( v11[0] == -1 )
        sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 4);
    }
  }
  return a1;
}
