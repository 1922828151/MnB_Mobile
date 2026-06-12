/*
 * func-name: sub_34731A
 * func-address: 0x34731a
 * export-type: decompile
 * callers: 0x346b7c, 0x34818a
 * callees: 0x51244, 0x343eb8
 */

int __fastcall sub_34731A(int a1, int a2, int a3)
{
  int v3; // r4
  size_t *v4; // r5
  int v5; // r6
  const void *v6; // r7
  size_t v7; // r0
  void *v8; // r0
  void *v9; // r6

  if ( a3 )
    goto LABEL_8;
  sub_343EB8((void **)(v3 + 748), 0);
  v7 = *v4;
  if ( !*(_QWORD *)v4 )
    v7 = 1;
  v8 = (void *)(**(int (__fastcall ***)(size_t))(v5 + 2084))(v7);
  v9 = v8;
  if ( !v8 )
LABEL_8:
    JUMPOUT(0x347A32);
  if ( *(_QWORD *)v4 )
    v8 = memcpy(v8, v6, *v4);
  *(_DWORD *)(v3 + 748) = v9;
  return sub_34735E(v8);
}
