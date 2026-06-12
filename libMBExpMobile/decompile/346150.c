/*
 * func-name: sub_346150
 * func-address: 0x346150
 * export-type: decompile
 * callers: 0x3456f8
 * callees: 0x50f68, 0x345760, 0x34576c
 */

void __fastcall sub_346150(char a1)
{
  int v1; // r4
  int v2; // r6
  _BYTE *v3; // r7
  const char *v4; // r0
  char *v5; // r0

  if ( *v3 != 93 )
    a1 = sub_345760();
  *(_BYTE *)(v1 + 410) = a1;
  v4 = (const char *)(*(_DWORD *)(v1 + v2) + 1);
  *(_DWORD *)(v1 + v2) = v4;
  v5 = strchr(v4, 93);
  if ( !v5 )
    v5 = (char *)sub_34576C();
  *v5 = 0;
  sub_34576C();
  JUMPOUT(0x345BD8);
}
