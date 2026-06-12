/*
 * func-name: _ZN7Mission29update_last_control_record_dtERKf
 * func-address: 0xf7980
 * export-type: decompile
 * callers: 0x95c68
 * callees: none
 */

float *__fastcall Mission::update_last_control_record_dt(Mission *this, float *a2)
{
  float *result; // r0

  result = (float *)((char *)this
                   + 272
                   * (((signed __int32)(*(unsigned __int32 *)((char *)&stru_504D8.r_info + (_DWORD)this)
                                      + *(unsigned __int32 *)((char *)&stru_504D8.r_offset + (_DWORD)this))
                     % 1024
                     + 1023)
                    % 1024)
                   + 50436);
  *result = *a2;
  return result;
}
