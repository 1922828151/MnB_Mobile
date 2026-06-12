/*
 * func-name: _ZN19rglCritical_sectionD1Ev
 * func-address: 0x242304
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x51370
 */

void __fastcall rglCritical_section::~rglCritical_section(rglCritical_section *this)
{
  pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 4));
}
