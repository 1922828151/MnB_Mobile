/*
 * func-name: sub_ADAD8
 * func-address: 0xadad8
 * export-type: decompile
 * callers: 0xaa9b4, 0xab8f0
 * callees: 0x11a5c, 0xa87e0, 0xa8b18
 */

int __fastcall sub_ADAD8(int **a1)
{
  sem_t *v3; // r0
  int *v4; // r8

  if ( !a1 )
    return 37;
  v3 = (sem_t *)sub_A8B18(_data_start[1], 4u, "../android/src/fmod_os_misc.cpp", 649, 0, 0);
  v4 = (int *)v3;
  if ( v3 )
  {
    if ( sem_init(v3, 0, 0) >= 0 )
    {
      *a1 = v4;
      return 0;
    }
    sub_A87E0(_data_start[1], v4);
  }
  return 43;
}
