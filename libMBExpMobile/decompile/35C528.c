/*
 * func-name: sub_35C528
 * func-address: 0x35c528
 * export-type: decompile
 * callers: 0x35d4c0, 0x35d794, 0x35e010, 0x35ef84, 0x35fb38, 0x3609b0, 0x361930, 0x362668, 0x362f30, 0x3637d8, 0x364160, 0x364b20
 * callees: none
 */

int __fastcall sub_35C528(int a1)
{
  _DWORD *v2; // r0
  unsigned int v3; // r2

  v2 = *(_DWORD **)a1;
  if ( v2 )
  {
    v3 = v2[2];
    if ( v3 >= v2[3] )
      (*(void (__fastcall **)(_DWORD *))(*v2 + 40))(v2);
    else
      v2[2] = v3 + 4;
    *(_DWORD *)(a1 + 4) = -1;
  }
  return a1;
}
