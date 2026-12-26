
/* ==== FUN_004f4930 @ 004f4930 ==== 
 * signature: undefined4 __stdcall FUN_004f4930(uint * param_1)
 * body: 004f4930-004f497c
 */

undefined4 FUN_004f4930(uint *param_1)

{
  size_t sVar1;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_1 != (uint *)0x0) {
    sVar1 = FUN_00410d10(param_1);
    FUN_00401360(param_1);
    FUN_004254c0((void *)*param_1,&local_4,sVar1);
    FUN_00401390(param_1);
  }
  return local_4;
}


