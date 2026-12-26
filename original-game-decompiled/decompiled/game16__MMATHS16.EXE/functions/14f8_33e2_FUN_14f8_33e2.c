
/* ==== FUN_14f8_33e2 @ 14f8:33e2 ==== 
 * signature: undefined __stdcall16far FUN_14f8_33e2(void)
 * body: 14f8:33e2-14f8:3445
 */

int __stdcall16far
FUN_14f8_33e2(byte *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_a;
  byte local_3;
  
  iVar1 = FUN_1078_16f6(1,&local_3,unaff_SS,*param_3);
  if (iVar1 == 0) {
    local_a = (byte *)CONCAT22(param_2,param_1);
    iVar1 = FUN_1078_16f6(local_3,0,param_1 + 1,param_2,*param_3);
    param_1[local_3 + 1] = 0;
    *local_a = local_3;
  }
  return iVar1;
}


