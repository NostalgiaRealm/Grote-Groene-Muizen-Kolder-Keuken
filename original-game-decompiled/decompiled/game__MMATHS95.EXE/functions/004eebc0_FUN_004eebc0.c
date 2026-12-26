
/* ==== FUN_004eebc0 @ 004eebc0 ==== 
 * signature: undefined4 __stdcall FUN_004eebc0(int * param_1, short param_2)
 * body: 004eebc0-004eebee
 */

undefined4 FUN_004eebc0(int *param_1,short param_2)

{
  size_t sVar1;
  undefined4 local_4;
  
  sVar1 = FUN_0042f080(param_1,param_2,&local_4,4);
  if ((int)sVar1 < 1) {
    local_4 = 0;
  }
  return local_4;
}


