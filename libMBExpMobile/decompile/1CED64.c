/*
 * func-name: _ZN8neosmart20UnlockedWaitForEventEPNS_17neosmart_event_t_Ey
 * func-address: 0x1ced64
 * export-type: decompile
 * callers: 0x1cee6c
 * callees: 0x50d70, 0x51514, 0x51694, 0x51970
 */

int __fastcall neosmart::UnlockedWaitForEvent(int a1, __int64 a2)
{
  unsigned int v4; // r5
  unsigned int v5; // r6
  int result; // r0
  unsigned __int64 v7; // r0
  struct timeval v8; // [sp+0h] [bp-28h] BYREF
  struct timespec abstime; // [sp+8h] [bp-20h] BYREF

  v4 = HIDWORD(a2);
  v5 = a2;
  if ( *(_BYTE *)(a1 + 12) )
  {
LABEL_10:
    result = 0;
    if ( *(_BYTE *)a1 )
    {
      result = 0;
      *(_BYTE *)(a1 + 12) = 0;
    }
  }
  else
  {
    result = 110;
    if ( a2 )
    {
      if ( ((unsigned int)a2 & HIDWORD(a2)) == 0xFFFFFFFF )
      {
        while ( 1 )
        {
          result = pthread_cond_wait((pthread_cond_t *)(a1 + 4), (pthread_mutex_t *)(a1 + 8));
          if ( result )
            break;
          if ( *(_BYTE *)(a1 + 12) )
            goto LABEL_10;
        }
      }
      else
      {
        gettimeofday(&v8, 0);
        v7 = 1000LL * v8.tv_usec + 1000000000LL * v8.tv_sec + __PAIR64__(v4, v5) * (unsigned int)&loc_F4240;
        abstime.tv_sec = v7 / 0x3B9ACA00;
        abstime.tv_nsec = v7 % 0x3B9ACA00;
        while ( 1 )
        {
          result = pthread_cond_timedwait((pthread_cond_t *)(a1 + 4), (pthread_mutex_t *)(a1 + 8), &abstime);
          if ( result )
            break;
          if ( *(_BYTE *)(a1 + 12) )
            goto LABEL_10;
        }
      }
    }
  }
  return result;
}
