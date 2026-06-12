/*
 * func-name: android_app_pre_exec_cmd
 * func-address: 0x337df4
 * export-type: decompile
 * callers: 0x33967c
 * callees: 0x50e24, 0x512f8, 0x51430, 0x514d8, 0x5158c, 0x51670, 0x519ac, 0x51cb8, 0x51d54, 0x338214
 */

int __fastcall android_app_pre_exec_cmd(int result, int a2)
{
  int v2; // r4
  pthread_mutex_t *v3; // r5
  int v4; // r0
  int v5; // r0
  int v6; // r6
  int v7; // r6
  unsigned int v8; // r0

  v2 = result;
  switch ( a2 )
  {
    case 0:
      _android_log_print();
      v3 = (pthread_mutex_t *)(v2 + 68);
      pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
      if ( *(_DWORD *)(v2 + 32) )
        AInputQueue_detachLooper();
      v4 = *(_DWORD *)(v2 + 132);
      *(_DWORD *)(v2 + 32) = v4;
      if ( v4 )
      {
        _android_log_print();
        AInputQueue_attachLooper();
      }
      goto LABEL_23;
    case 1:
      _android_log_print();
      v3 = (pthread_mutex_t *)(v2 + 68);
      pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
      v5 = *(_DWORD *)(v2 + 136);
      *(_DWORD *)(v2 + 36) = v5;
      goto LABEL_9;
    case 2:
      _android_log_print();
      *(_DWORD *)(v2 + 88) &= ~8u;
      return pthread_cond_broadcast((pthread_cond_t *)(v2 + 72));
    case 3:
      _android_log_print();
      v3 = (pthread_mutex_t *)(v2 + 68);
      pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
      v5 = *(_DWORD *)(v2 + 36);
LABEL_9:
      if ( v5 && ANativeWindow_getWidth() && ANativeWindow_getHeight() )
        *(_DWORD *)(v2 + 88) |= 8u;
      else
        *(_DWORD *)(v2 + 88) &= ~8u;
      goto LABEL_23;
    case 6:
      _android_log_print();
      v3 = (pthread_mutex_t *)(v2 + 68);
      pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
      *(_DWORD *)(v2 + 88) |= 4u;
      goto LABEL_23;
    case 7:
      _android_log_print();
      v3 = (pthread_mutex_t *)(v2 + 68);
      pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
      *(_DWORD *)(v2 + 88) &= ~4u;
      goto LABEL_23;
    case 8:
      _android_log_print();
      AConfiguration_fromAssetManager();
      return sub_338214(v2);
    case 10:
      v6 = 10;
      goto LABEL_22;
    case 11:
      v7 = 11;
      _android_log_print();
      v3 = (pthread_mutex_t *)(v2 + 68);
      pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
      v8 = *(_DWORD *)(v2 + 88) | 2;
      goto LABEL_20;
    case 13:
      v7 = 13;
      _android_log_print();
      v3 = (pthread_mutex_t *)(v2 + 68);
      pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
      v8 = *(_DWORD *)(v2 + 88) & 0xFFFFFFFD;
LABEL_20:
      *(_DWORD *)(v2 + 88) = v8;
      *(_DWORD *)(v2 + 64) = v7;
      goto LABEL_23;
    case 14:
      v6 = 14;
LABEL_22:
      _android_log_print();
      v3 = (pthread_mutex_t *)(v2 + 68);
      pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
      *(_DWORD *)(v2 + 64) = v6;
LABEL_23:
      pthread_cond_broadcast((pthread_cond_t *)(v2 + 72));
      result = pthread_mutex_unlock(v3);
      break;
    case 15:
      _android_log_print();
      result = *(_DWORD *)(v2 + 88) & 0xFFFFFFFE;
      *(_DWORD *)(v2 + 88) = result;
      break;
    default:
      return result;
  }
  return result;
}
