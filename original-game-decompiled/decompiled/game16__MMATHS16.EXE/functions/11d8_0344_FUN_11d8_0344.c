
/* ==== FUN_11d8_0344 @ 11d8:0344 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0344(void)
 * body: 11d8:0344-11d8:0405
 */

void __stdcall16far
FUN_11d8_0344(int *param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
             undefined4 *param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 in_DX;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = (undefined4 *)CONCAT22(param_6,param_5);
  uVar2 = FUN_1068_0574(param_5,param_6);
  local_a = CONCAT22(in_DX,uVar2);
  iVar1 = *(int *)*local_e;
  *param_1 = iVar1;
  uVar3 = (iVar1 + 1) * 4;
  local_6 = (ulong)uVar3;
  FUN_1078_0c6e();
  FUN_1120_0d42(local_6,*(undefined4 *)*param_4,
                CONCAT22((int)((ulong)*local_e >> 0x10),(int)*local_e + 2));
  FUN_1078_0c6e();
  FUN_1120_0d42((local_a - local_6) + -2,*(undefined4 *)*param_3,
                CONCAT22((int)((ulong)*local_e >> 0x10),(int)*local_e + uVar3 + 2));
  FUN_11d8_033c();
  return;
}


