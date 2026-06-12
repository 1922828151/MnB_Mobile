/*
 * func-name: sub_367B4C
 * func-address: 0x367b4c
 * export-type: decompile
 * callers: none
 * callees: 0x51244, 0x51c7c, 0x51e20, 0x352714, 0x376254, 0x39cfdc
 */

_DWORD *__fastcall sub_367B4C(_DWORD *a1, int a2, const char *a3, int a4)
{
  const char *v7; // r5
  unsigned int v9; // r8
  void *v10; // r0

  a1[1] = a4 != 0;
  a1[2] = 0;
  *a1 = off_3D5B30;
  v7 = (const char *)sub_376254();
  if ( !strcmp(a3, v7) )
  {
    a1[4] = v7;
  }
  else
  {
    v9 = strlen(a3) + 1;
    v10 = (void *)operator new[](v9);
    a1[4] = memcpy(v10, a3, v9);
  }
  sub_39CFDC(a1, a2);
  return a1;
}
