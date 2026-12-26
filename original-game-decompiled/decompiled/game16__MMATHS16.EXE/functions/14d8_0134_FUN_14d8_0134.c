
/* ==== FUN_14d8_0134 @ 14d8:0134 ==== 
 * signature: undefined __stdcall16far FUN_14d8_0134(void)
 * body: 14d8:0134-14d8:017a
 */

undefined2 __stdcall16far FUN_14d8_0134(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if (*(int *)((int)*param_1 + 0x5e) < 2) {
    return 0;
  }
  FUN_1368_0846(param_3,0,&local_6,unaff_SS);
  uVar1 = FUN_1378_1a72(param_1,param_2,local_6);
  uVar1 = FUN_14d8_00ce(param_1,param_2,uVar1);
  return uVar1;
}


