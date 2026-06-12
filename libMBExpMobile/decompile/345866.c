/*
 * func-name: sub_345866
 * func-address: 0x345866
 * export-type: decompile
 * callers: 0x34576c, 0x345806, 0x345fa2, 0x346294
 * callees: 0x519b8, 0x34626e
 */

int __fastcall sub_345866(
        char *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        char *a17,
        char *dest)
{
  int v18; // r4
  _DWORD *v19; // r5
  const char *v20; // r1
  const char *v21; // r1
  int v22; // r3

  v20 = (const char *)v19[200];
  if ( v20 )
  {
    a1 = strncpy(dest, v20, 0x100u);
    dest = (char *)&STACK[0x35C];
    a3 = 0;
    LOBYTE(STACK[0x45B]) = 0;
  }
  v21 = (const char *)v19[201];
  if ( v21 )
  {
    a1 = strncpy(a17, v21, 0x100u);
    a3 = 0;
    a17 = (char *)&STACK[0x25C];
    LOBYTE(STACK[0x35B]) = 0;
  }
  *(_BYTE *)(v18 + 423) = 0;
  v22 = v19[159];
  if ( v22 )
    a1 = (char *)sub_34626E(a1);
  return sub_3458C0((int)a1, (int)v21, a3, v22, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, dest);
}
