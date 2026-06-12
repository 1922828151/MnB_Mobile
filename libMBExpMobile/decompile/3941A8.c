/*
 * func-name: sub_3941A8
 * func-address: 0x3941a8
 * export-type: decompile
 * callers: 0x393504, 0x394210
 * callees: 0x393504, 0x3940a0
 */

int __fastcall sub_3941A8(_DWORD *a1, int a2)
{
  _BYTE *v2; // r3
  int v4; // r5
  int v5; // r3

  v2 = (_BYTE *)a1[3];
  if ( *v2 == 74 )
  {
    a1[3] = v2 + 1;
    goto LABEL_8;
  }
  if ( a2 )
  {
LABEL_8:
    v4 = sub_393504((int)a1);
    if ( !v4 )
      return 0;
    goto LABEL_6;
  }
  v4 = 0;
LABEL_6:
  v5 = sub_3940A0(a1);
  if ( v5 )
    return sub_391F94(a1, 41, v4, v5);
  return 0;
}
