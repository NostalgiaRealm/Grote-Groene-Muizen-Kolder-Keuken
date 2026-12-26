
/* ==== FUN_1448_40f2 @ 1448:40f2 ==== 
 * signature: undefined __stdcall16far FUN_1448_40f2(void)
 * body: 1448:40f2-1448:4134
 */

undefined4 __stdcall16far
FUN_1448_40f2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 uVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar1 = FUN_1448_1984(&local_6,unaff_SS,param_4,param_5);
  uVar2 = CONCAT22(local_4,local_6);
  if (lVar1 != 0) {
    uVar2 = FUN_1448_2b30(param_1,1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}


