
/* ==== FUN_0040ba70 @ 0040ba70 ==== 
 * signature: undefined4 __stdcall FUN_0040ba70(undefined4 param_1, short param_2)
 * body: 0040ba70-0040baa3
 */

undefined4 FUN_0040ba70(undefined4 param_1,short param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  bVar1 = FUN_00407b20(param_1,param_2);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return 1;
  }
  uVar2 = FUN_00407c40(param_1,0x1a,(int)param_2,0);
  return uVar2;
}


