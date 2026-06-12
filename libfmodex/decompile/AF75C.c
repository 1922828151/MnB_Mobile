/*
 * func-name: sub_AF75C
 * func-address: 0xaf75c
 * export-type: decompile
 * callers: 0xaf880
 * callees: 0xad9f4, 0xada18
 */

int __fastcall sub_AF75C(int a1)
{
  int result; // r0

  if ( *(_DWORD *)(a1 + 652) )
    return 0;
  if ( sub_ADA18("libOpenSLES.so", (_DWORD *)(a1 + 652)) )
    return 60;
  result = sub_AD9F4(*(void **)(a1 + 652), "slCreateEngine", &off_134190);
  if ( !result )
  {
    result = sub_AD9F4(*(void **)(a1 + 652), "SL_IID_ENGINE", &dword_1340D8);
    if ( !result )
    {
      result = sub_AD9F4(*(void **)(a1 + 652), "SL_IID_ANDROIDSIMPLEBUFFERQUEUE", &dword_134184);
      if ( !result )
      {
        result = sub_AD9F4(*(void **)(a1 + 652), "SL_IID_ANDROIDCONFIGURATION", &dword_134188);
        if ( !result )
        {
          result = sub_AD9F4(*(void **)(a1 + 652), "SL_IID_PLAY", &dword_134180);
          if ( !result )
            return sub_AD9F4(*(void **)(a1 + 652), "SL_IID_RECORD", &dword_134194);
        }
      }
    }
  }
  return result;
}
