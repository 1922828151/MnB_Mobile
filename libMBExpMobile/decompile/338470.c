/*
 * func-name: ANativeActivity_onCreate
 * func-address: 0x338470
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x5104c, 0x512f8, 0x514d8, 0x51514, 0x51760, 0x51838, 0x51844, 0x5194c, 0x51964, 0x51a54, 0x51aa8, 0x51b44, 0x51b50, 0x51be0, 0x51dfc
 */

int __fastcall ANativeActivity_onCreate(int a1, const void *a2, size_t a3)
{
  char *v6; // r5
  void *v7; // r0
  int *v8; // r0
  int v9; // r7
  int v10; // r0
  int v11; // r11
  int v12; // r0
  int v13; // r7
  int v14; // r0
  int result; // r0
  int v16; // [sp+0h] [bp-50h]
  int v17; // [sp+4h] [bp-4Ch]
  pthread_attr_t attr; // [sp+8h] [bp-48h] BYREF

  _android_log_print();
  *(_DWORD *)(*(_DWORD *)a1 + 20) = sub_3388CC;
  **(_DWORD **)a1 = sub_3389F8;
  *(_DWORD *)(*(_DWORD *)a1 + 4) = sub_338AD0;
  *(_DWORD *)(*(_DWORD *)a1 + 8) = sub_338BA8;
  *(_DWORD *)(*(_DWORD *)a1 + 12) = sub_338CB0;
  *(_DWORD *)(*(_DWORD *)a1 + 16) = sub_338D88;
  *(_DWORD *)(*(_DWORD *)a1 + 56) = sub_338E60;
  *(_DWORD *)(*(_DWORD *)a1 + 60) = sub_338EF8;
  *(_DWORD *)(*(_DWORD *)a1 + 24) = sub_338F90;
  *(_DWORD *)(*(_DWORD *)a1 + 28) = sub_33903C;
  *(_DWORD *)(*(_DWORD *)a1 + 32) = sub_339094;
  *(_DWORD *)(*(_DWORD *)a1 + 40) = sub_339134;
  *(_DWORD *)(*(_DWORD *)a1 + 44) = sub_339228;
  *(_DWORD *)(*(_DWORD *)a1 + 48) = sub_339314;
  v6 = (char *)malloc(0xA4u);
  memset(v6, 0, 0xA4u);
  *((_DWORD *)v6 + 3) = a1;
  pthread_mutex_init((pthread_mutex_t *)(v6 + 68), 0);
  pthread_cond_init((pthread_cond_t *)(v6 + 72), 0);
  if ( a2 )
  {
    v7 = malloc(a3);
    *((_DWORD *)v6 + 5) = v7;
    *((_DWORD *)v6 + 6) = a3;
    qmemcpy(v7, a2, a3);
  }
  if ( pipe(&attr.__align + 7) )
  {
    v8 = (int *)_errno();
    strerror(*v8);
    _android_log_print();
  }
  *(_QWORD *)(v6 + 76) = *(_QWORD *)(&attr.__align + 7);
  *((_DWORD *)v6 + 15) = (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 8) + 84))(
                           *(_DWORD *)(a1 + 8),
                           *(_DWORD *)(a1 + 12));
  v9 = (*(int (__fastcall **)(_DWORD, const char *))(**(_DWORD **)(a1 + 8) + 24))(
         *(_DWORD *)(a1 + 8),
         "android/content/Context");
  v16 = (*(int (__fastcall **)(_DWORD, const char *))(**(_DWORD **)(a1 + 8) + 24))(
          *(_DWORD *)(a1 + 8),
          "android/view/WindowManager");
  v17 = (*(int (__fastcall **)(_DWORD, const char *))(**(_DWORD **)(a1 + 8) + 24))(
          *(_DWORD *)(a1 + 8),
          "android/view/Display");
  v10 = (*(int (__fastcall **)(_DWORD, int, const char *, const char *))(**(_DWORD **)(a1 + 8) + 576))(
          *(_DWORD *)(a1 + 8),
          v9,
          "WINDOW_SERVICE",
          "Ljava/lang/String;");
  v11 = (*(int (__fastcall **)(_DWORD, int, int))(**(_DWORD **)(a1 + 8) + 580))(*(_DWORD *)(a1 + 8), v9, v10);
  v12 = (*(int (__fastcall **)(_DWORD, int, const char *, const char *))(**(_DWORD **)(a1 + 8) + 132))(
          *(_DWORD *)(a1 + 8),
          v9,
          "getSystemService",
          "(Ljava/lang/String;)Ljava/lang/Object;");
  v13 = (*(int (__fastcall **)(_DWORD, _DWORD, int, int))(**(_DWORD **)(a1 + 8) + 136))(
          *(_DWORD *)(a1 + 8),
          *(_DWORD *)(a1 + 12),
          v12,
          v11);
  v14 = (*(int (__fastcall **)(_DWORD, int, const char *, const char *))(**(_DWORD **)(a1 + 8) + 132))(
          *(_DWORD *)(a1 + 8),
          v16,
          "getDefaultDisplay",
          "()Landroid/view/Display;");
  *((_DWORD *)v6 + 39) = (*(int (__fastcall **)(_DWORD, int, int))(**(_DWORD **)(a1 + 8) + 136))(
                           *(_DWORD *)(a1 + 8),
                           v13,
                           v14);
  *((_DWORD *)v6 + 39) = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 8) + 84))(*(_DWORD *)(a1 + 8));
  *((_DWORD *)v6 + 40) = (*(int (__fastcall **)(_DWORD, int, const char *, const char *))(**(_DWORD **)(a1 + 8) + 132))(
                           *(_DWORD *)(a1 + 8),
                           v17,
                           "getRotation",
                           "()I");
  if ( &nv_android_init )
    nv_android_init();
  pthread_attr_init(&attr);
  pthread_attr_setdetachstate(&attr, 1);
  pthread_create((pthread_t *)v6 + 21, &attr, (void *(*)(void *))sub_3394E0, v6);
  pthread_mutex_lock((pthread_mutex_t *)(v6 + 68));
  while ( !*((_DWORD *)v6 + 29) )
    pthread_cond_wait((pthread_cond_t *)(v6 + 72), (pthread_mutex_t *)(v6 + 68));
  pthread_mutex_unlock((pthread_mutex_t *)(v6 + 68));
  result = *((_DWORD *)v6 + 22) | 1;
  *((_DWORD *)v6 + 22) = result;
  *(_DWORD *)(a1 + 28) = v6;
  return result;
}
