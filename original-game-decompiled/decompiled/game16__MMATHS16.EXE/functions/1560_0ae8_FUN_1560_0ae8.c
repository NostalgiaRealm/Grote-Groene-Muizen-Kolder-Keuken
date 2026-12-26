
/* ==== FUN_1560_0ae8 @ 1560:0ae8 ==== 
 * signature: undefined __stdcall16far FUN_1560_0ae8(void)
 * body: 1560:0ae8-1560:0b35
 */

undefined4 __stdcall16far FUN_1560_0ae8(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined1 local_16 [6];
  undefined1 local_10 [6];
  undefined1 local_a [2];
  int local_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  local_8 = -1;
  local_6 = 0;
  uStack_4 = 0;
  FUN_1560_0882(param_1,local_a,unaff_SS,&local_8,unaff_SS,local_16,unaff_SS,param_2,0,0);
  uVar1 = CONCAT22(uStack_4,local_6);
  if (local_8 != -1) {
    uVar1 = FUN_1048_0238(local_10,unaff_SS);
  }
  return uVar1;
}


