/*
 * func-name: _ZN19rglScrollbar_widget21set_new_handle_lengthEf
 * func-address: 0x1bdd08
 * export-type: decompile
 * callers: none
 * callees: none
 */

char *__fastcall rglScrollbar_widget::set_new_handle_length(rglScrollbar_widget *this, float a2)
{
  char *result; // r0
  int v4; // r0
  float v5; // s0
  float v6; // s4
  float v7; // s16
  float v8; // r0
  float v9; // s4
  float v10; // s2
  float (__fastcall *v11)(rglScrollbar_widget *, int *, char *, char *, char *, float *, float *); // r5
  float v12; // [sp+10h] [bp-40h] BYREF
  float v13; // [sp+18h] [bp-38h] BYREF
  float v14; // [sp+20h] [bp-30h] BYREF
  float v15; // [sp+28h] [bp-28h] BYREF
  int v16; // [sp+34h] [bp-1Ch] BYREF

  result = (char *)this + 1592;
  if ( fabsf(*(float *)result - a2) > 0.000001 )
  {
    *(float *)result = a2;
    v4 = *((_DWORD *)this + 396);
    v5 = *((float *)this + v4 + 107) * a2;
    *((float *)this + 397) = v5;
    if ( v4 )
    {
      v6 = *((float *)this + 107);
      v7 = v6 * *((float *)this + 179);
      v8 = (*(float (__fastcall **)(rglScrollbar_widget *, int, char *, char *, char *, float *, float *))(*(_DWORD *)this + 160))(
             this,
             4,
             (char *)this + 1440,
             (char *)this + 1296,
             (char *)this + 1152,
             &v13,
             &v12);
    }
    else
    {
      v9 = *((float *)this + 179);
      v10 = *((float *)this + 108);
      v7 = v10 * v9;
      v11 = *(float (__fastcall **)(rglScrollbar_widget *, int *, char *, char *, char *, float *, float *))(*(_DWORD *)this + 164);
      v16 = 4;
      v8 = v11(this, &v16, (char *)this + 1152, (char *)this + 1296, (char *)this + 1440, &v15, &v14);
    }
    *((float *)this + 397) = (float)(v7 + v7) + v8;
    result = (char *)*((_DWORD *)this + 116);
    *((_DWORD *)result + 176) = 135;
    result[781] = 0;
  }
  return result;
}
