/*
 * func-name: _ZN5Troop7set_ageEf
 * func-address: 0x1be3f4
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x1020a4, 0x1be470
 */

int __fastcall Troop::set_age(Troop *this, float a2)
{
  unsigned __int64 *v3; // r4
  float v4; // s0

  v3 = (unsigned __int64 *)((char *)this + 1504);
  Face_generator::set_numeric_key((int)face_gen, (const unsigned __int64 *)this + 188);
  v4 = a2;
  if ( a2 >= 0.0 )
  {
    if ( a2 >= 1.0 )
      v4 = 1.0;
  }
  else
  {
    v4 = 0.0;
  }
  flt_27322F4 = v4;
  return Face_generator::produce_numeric_key((Face_generator *)face_gen, v3);
}
