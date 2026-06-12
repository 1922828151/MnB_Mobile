/*
 * func-name: _ZN5Agent30reduce_couched_lance_readinessERKf
 * func-address: 0x80bf4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Agent::reduce_couched_lance_readiness(int this, float *a2)
{
  if ( *(float *)(this + 796) > *a2 )
    *(float *)(this + 796) = *a2;
  return this;
}
