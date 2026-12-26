
/* ==== FUN_1418_0d82 @ 1418:0d82 ==== 
 * signature: undefined __stdcall16far FUN_1418_0d82(void)
 * body: 1418:0d82-1418:0dc2;1418:0dc4-1418:0e51
 */

undefined2 __stdcall16far
FUN_1418_0d82(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined2 unaff_SS;
  undefined1 local_c [4];
  undefined2 local_8;
  undefined4 local_6;
  
  local_8 = 0;
  local_6 = (code *)0x0;
  if (param_2._2_2_ == -1) {
    uVar1 = FUN_1488_00ce(param_3);
    param_2 = CONCAT22(uVar1,(undefined2)param_2);
  }
  uVar4 = 0;
  piVar3 = (int *)0x3ca4;
  do {
    if (*piVar3 == param_2._2_2_) {
      local_6 = (code *)*(undefined4 *)(uVar4 * 6 + 0x3ca6);
      break;
    }
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 3;
  } while (piVar3 < (int *)0x3cd4);
  if (uVar4 < 8) {
    if (param_4._2_2_ == 0) {
      uVar1 = FUN_14a0_0000(*(undefined4 *)&DAT_1610_29f0);
      puVar2 = (undefined4 *)FUN_13d8_0f2e(local_c,uVar1);
    }
    else {
      puVar2 = (undefined4 *)FUN_13d8_0e32();
    }
    param_4 = *puVar2;
    uVar1 = local_8;
    if (local_6 != (code *)0x0) {
      FUN_1030_02f6();
      uVar1 = (*(code *)local_6)(0x1030,0,param_1,param_2,0,param_3,&param_4);
      FUN_1030_02f6(0);
    }
    return uVar1;
  }
  return 0xffff;
}


