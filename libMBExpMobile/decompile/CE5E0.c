/*
 * func-name: mbnet_host_create
 * func-address: 0xce5e0
 * export-type: decompile
 * callers: 0x142330, 0x143770, 0x144628
 * callees: 0xd02bc, 0xd03a4, 0x352b90, 0x352e0c
 */

int *__fastcall mbnet_host_create(int *a1)
{
  int *v2; // r4
  int v3; // r0
  int v5; // r1

  v2 = (int *)operator new(0x1018u);
  v3 = mbnet_socket_create(a1);
  *v2 = v3;
  if ( v3 == -1 )
  {
    if ( v2 )
      operator delete(v2);
    return 0;
  }
  else
  {
    mbnet_socket_set_option(v3);
    mbnet_socket_set_option(*v2);
    mbnet_socket_set_option(*v2);
    mbnet_socket_set_option(*v2);
    if ( a1 )
    {
      v5 = a1[1];
      v2[1] = *a1;
      v2[2] = v5;
    }
    v2[3] = 0;
    *((_WORD *)v2 + 8) = 0;
    v2[1029] = 0;
    return v2;
  }
}
