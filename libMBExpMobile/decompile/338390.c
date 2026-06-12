/*
 * func-name: android_app_post_exec_cmd
 * func-address: 0x338390
 * export-type: decompile
 * callers: 0x33967c
 * callees: 0x50e24, 0x51058, 0x512f8, 0x514d8, 0x51670
 */

int __fastcall android_app_post_exec_cmd(int result, int a2)
{
  int v2; // r4
  pthread_mutex_t *v3; // r5
  void *v4; // r0

  v2 = result;
  switch ( a2 )
  {
    case 12:
      _android_log_print();
      v3 = (pthread_mutex_t *)(v2 + 68);
      pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
      *(_DWORD *)(v2 + 120) = 1;
      break;
    case 11:
      v3 = (pthread_mutex_t *)(result + 68);
      pthread_mutex_lock((pthread_mutex_t *)(result + 68));
      v4 = *(void **)(v2 + 20);
      if ( v4 )
      {
        free(v4);
        *(_QWORD *)(v2 + 20) = 0;
      }
      return pthread_mutex_unlock(v3);
    case 2:
      _android_log_print();
      v3 = (pthread_mutex_t *)(v2 + 68);
      pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
      *(_DWORD *)(v2 + 36) = 0;
      break;
    default:
      return result;
  }
  pthread_cond_broadcast((pthread_cond_t *)(v2 + 72));
  return pthread_mutex_unlock(v3);
}
