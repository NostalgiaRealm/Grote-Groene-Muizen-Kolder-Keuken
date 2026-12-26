
/* ==== FUN_11c0_0624 @ 11c0:0624 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0624(void)
 * body: 11c0:0624-11c0:06de
 */

undefined2 __stdcall16far FUN_11c0_0624(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_e;
  undefined2 local_8;
  long local_6;
  
  local_8 = param_2;
  FUN_1180_0d34(param_1 + 0xc,param_2);
  uVar1 = FUN_11c0_079a(param_1,local_8);
  *(undefined2 *)(param_1 + 6) = uVar1;
  *(undefined2 *)(param_1 + 8) = param_2;
  local_6 = (long)(0x8000 / (sqword)CONCAT22(param_2,*(undefined2 *)(param_1 + 6))) *
            CONCAT22(param_2,*(undefined2 *)(param_1 + 6));
  iVar2 = FUN_1078_1cfa(&local_e,unaff_SS,param_1,local_8);
  uVar1 = local_8;
  if (((local_e < local_6) && (0 < local_e)) && (iVar2 == 0)) {
    local_6 = local_e;
  }
  if (local_6 < 0x200) {
    local_6 = 0x200;
  }
  uVar3 = FUN_11c0_0594(local_6,param_1 + 0xc,local_8);
  *(undefined4 *)(param_1 + 2) = 0;
  return uVar3;
}


