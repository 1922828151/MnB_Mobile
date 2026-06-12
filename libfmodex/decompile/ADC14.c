/*
 * func-name: sub_ADC14
 * func-address: 0xadc14
 * export-type: decompile
 * callers: 0x17a30, 0x27868, 0x27ce4, 0x2f6b8, 0x43a6c, 0xa0548, 0xa05fc, 0xa5ecc, 0xa87e0, 0xa8a94, 0xa8b18, 0xa8e60, 0xae5c8
 * callees: 0x11df8, 0x11e28, 0x12728, 0xa87e0, 0xa8b18
 */

int __fastcall sub_ADC14(pthread_mutex_t **a1, int a2)
{
  int result; // r0
  pthread_mutex_t *v5; // r8
  pthread_mutexattr_t attr; // [sp+Ch] [bp-1Ch] BYREF

  if ( !a1 )
    return 37;
  if ( a2 )
  {
    pthread_mutexattr_init(&attr);
    v5 = (pthread_mutex_t *)&unk_134020;
    if ( pthread_mutexattr_settype() )
    {
LABEL_6:
      if ( a2 )
        return 43;
      goto LABEL_13;
    }
  }
  else
  {
    v5 = (pthread_mutex_t *)sub_A8B18(_data_start[1], 4u, "../android/src/fmod_os_misc.cpp", 456, 0, 0);
    if ( !v5 )
      return 43;
    pthread_mutexattr_init(&attr);
    if ( pthread_mutexattr_settype() )
      goto LABEL_6;
  }
  result = pthread_mutex_init(v5, &attr);
  if ( !result )
  {
    *a1 = v5;
    return result;
  }
  if ( a2 )
    return 43;
LABEL_13:
  sub_A87E0(_data_start[1], &v5->__lock);
  return 43;
}
