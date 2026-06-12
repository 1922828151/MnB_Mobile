/*
 * func-name: _ZN14Initial_window5checkEf
 * func-address: 0x31a72c
 * export-type: decompile
 * callers: none
 * callees: 0x127690, 0x12e458, 0x254820, 0x275504
 */

int *__fastcall Initial_window::check(Initial_window *this, float a2)
{
  const float *v3; // r1
  int v4; // r0
  int v5; // r3
  int v6; // r2
  int v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r0
  int v11; // r1
  int v12; // r0
  int v13; // r0
  int *result; // r0

  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 4u);
  Presentation_container::tick((Initial_window *)((char *)this + 448), v3);
  v4 = *((_DWORD *)this + 126);
  if ( v4 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 92))(v4, 0x10000) == 1 )
  {
    off_7B8FDC = 0;
    *(_DWORD *)(dword_7BAAE8 + 24) = 4;
    v5 = 3;
    v6 = dword_7BAAE8;
LABEL_17:
    *(_DWORD *)(v6 + 4) = v5;
    *(_DWORD *)(dword_7BAAE8 + 924) = 0;
    v11 = 3;
    goto LABEL_18;
  }
  v7 = *((_DWORD *)this + 127);
  if ( v7 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 92))(v7, 0x10000) == 1 )
  {
    off_7B8FDC = 0;
    *(_DWORD *)(dword_7BAAE8 + 4) = 0;
    v8 = dword_7BAAE8;
    v9 = *((_DWORD *)this + 137);
LABEL_10:
    *(_DWORD *)(v8 + 924) = v9;
    v11 = 3;
LABEL_18:
    Game_screen::set_active_window((Game_screen *)game_screen, v11);
    goto LABEL_19;
  }
  v10 = *((_DWORD *)this + 128);
  if ( v10 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v10 + 92))(v10, 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAAE8 + 24) = 4;
    *(_DWORD *)(dword_7BAAE8 + 4) = 4;
    v9 = 0;
    v8 = dword_7BAAE8;
    goto LABEL_10;
  }
  v12 = *((_DWORD *)this + 129);
  if ( v12 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v12 + 92))(v12, 0x10000) == 1 )
  {
    off_7B8FDC = 0;
    *(_DWORD *)(dword_7BAB1C + 24) = 4;
    v11 = 16;
    goto LABEL_18;
  }
  v13 = *((_DWORD *)this + 130);
  if ( v13 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v13 + 92))(v13, 0x10000) == 1 )
  {
    off_7B8FDC = 0;
    *(_DWORD *)(dword_7BAAE8 + 24) = 4;
    v5 = 2;
    v6 = dword_7BAAE8;
    goto LABEL_17;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 131) + 92))(*((_DWORD *)this + 131), 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB10 + 24) = 4;
    v11 = 13;
    goto LABEL_18;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 132) + 92))(*((_DWORD *)this + 132), 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB38 + 24) = 4;
    v11 = 23;
    goto LABEL_18;
  }
LABEL_19:
  result = rgl_keys;
  if ( dword_44FAB8 )
  {
    result = (int *)dword_44FEB8;
    if ( !dword_44FEB8 )
      return (int *)pause_app(android_application);
  }
  return result;
}
