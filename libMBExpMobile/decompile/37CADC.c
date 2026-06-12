/*
 * func-name: sub_37CADC
 * func-address: 0x37cadc
 * export-type: decompile
 * callers: none
 * callees: 0x353604, 0x37b364
 */

int *__fastcall sub_37CADC(int *a1, int a2, int a3, int a4, int a5)
{
  char *v8; // r3
  _BYTE v10[4]; // [sp+Ch] [bp-24h] BYREF
  _QWORD v11[4]; // [sp+10h] [bp-20h] BYREF

  sub_353604(
    (int *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
    *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) & 0xFFFFFFFD);
  sub_37B364(v10, a1, 1);
  if ( v10[0] )
  {
    v8 = (char *)a1 + *(_DWORD *)(*a1 - 12);
    if ( (*((_DWORD *)v8 + 5) & 5) == 0 )
    {
      (*(void (__fastcall **)(_QWORD *, _DWORD, int, int, int, int))(**((_DWORD **)v8 + 31) + 16))(
        v11,
        *((_DWORD *)v8 + 31),
        a3,
        a4,
        a5,
        8);
      if ( v11[0] == -1 )
        sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 4);
    }
  }
  return a1;
}
