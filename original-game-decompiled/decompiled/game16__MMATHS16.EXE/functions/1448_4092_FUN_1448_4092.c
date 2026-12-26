
/* ==== FUN_1448_4092 @ 1448:4092 ==== 
 * signature: undefined __stdcall16far FUN_1448_4092(void)
 * body: 1448:4092-1448:40d0
 */

undefined4 __stdcall16far
FUN_1448_4092(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 uVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar1 = FUN_1448_1984(&local_6,unaff_SS,param_3,param_4);
  uVar2 = CONCAT22(local_4,local_6);
  if (lVar1 != 0) {
    uVar2 = FUN_1448_2424(param_1,1,param_2,param_3,param_4);
  }
  return uVar2;
}


