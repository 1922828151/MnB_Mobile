/*
 * func-name: curl_formget
 * func-address: 0x3511f0
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x519e8, 0x3508f0, 0x3509b8, 0x350ab4, 0x350d64
 */

int __fastcall curl_formget(int *a1, int a2, int (__fastcall *a3)(int, _BYTE *, size_t))
{
  int v5; // r3
  _DWORD *v6; // r5
  size_t v7; // r4
  size_t v8; // r4
  _DWORD *v10[2]; // [sp+10h] [bp-2048h] BYREF
  FILE *v11; // [sp+18h] [bp-2040h]
  int v12; // [sp+20h] [bp-2038h] BYREF
  _DWORD *v13; // [sp+28h] [bp-2030h] BYREF
  _BYTE v14[8236]; // [sp+2Ch] [bp-202Ch] BYREF

  v5 = Curl_getformdata(0, &v13, a1, 0, &v12);
  if ( !v5 )
  {
    v6 = v13;
    if ( v13 )
    {
      while ( (unsigned int)(v6[1] - 2) > 1 )
      {
        v7 = v6[3];
        if ( v7 != a3(a2, (_BYTE *)v6[2], v7) )
          goto LABEL_13;
LABEL_5:
        v6 = (_DWORD *)*v6;
        if ( !v6 )
          goto LABEL_15;
      }
      Curl_FormInit(v10, (int)v6);
      while ( 1 )
      {
        v8 = sub_350AB4(v10, v14, 0x2000u);
        if ( v8 > 0x2000 || v8 != a3(a2, v14, v8) )
          break;
        if ( !v8 )
          goto LABEL_5;
      }
      if ( v11 )
        fclose(v11);
LABEL_13:
      Curl_formclean((void **)&v13);
      return -1;
    }
    else
    {
LABEL_15:
      Curl_formclean((void **)&v13);
      return 0;
    }
  }
  return v5;
}
