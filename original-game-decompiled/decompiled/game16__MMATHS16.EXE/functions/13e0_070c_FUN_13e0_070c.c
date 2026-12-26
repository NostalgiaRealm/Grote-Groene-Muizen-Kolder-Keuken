
/* ==== FUN_13e0_070c @ 13e0:070c ==== 
 * signature: undefined __stdcall16far FUN_13e0_070c(void)
 * body: 13e0:070c-13e0:076e;13e0:0770-13e0:079c
 */

void __stdcall16far
FUN_13e0_070c(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = FUN_1098_01aa(param_2,param_3,param_4);
  iVar2 = FUN_1050_05e8();
  if (iVar2 != 0) {
    if (((int)param_1 != -1) || (0 < param_1._2_2_)) {
      uVar5 = FUN_1170_004e(param_3,param_4);
      cVar1 = FUN_13c8_0000();
      if (cVar1 == '\0') {
        FUN_1170_004e(uVar5);
        return;
      }
      uVar3 = FUN_13c8_023a((int)param_1,(int)param_2,param_3,param_4);
      param_1 = CONCAT22(param_1._2_2_,uVar3);
      FUN_1170_004e(uVar5);
    }
    *(undefined4 *)((int)uVar4 + 0x34) = param_1;
  }
  return;
}


