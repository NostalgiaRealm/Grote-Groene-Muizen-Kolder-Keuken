
/* ==== FUN_004a3000 @ 004a3000 ==== 
 * signature: undefined __stdcall FUN_004a3000(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a3000-004a307e
 */

void FUN_004a3000(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_EDI;
  
  iVar2 = FUN_004162d0(param_1,param_2);
  iVar3 = FUN_0040b790(iVar2,1);
  if (iVar3 != 0) {
    if (((short)param_3 != -1) || (0 < param_3._2_2_)) {
      uVar4 = FUN_00426980(param_1);
      uVar5 = FUN_0049ff40(CONCAT22((short)((uint)unaff_EDI >> 0x10),(short)param_2),
                           (short *)&param_3);
      if ((char)uVar5 == '\0') {
        FUN_00426980(uVar4);
        return;
      }
      uVar1 = FUN_004a0110(param_1,(short)param_2,(short)param_3);
      param_3 = CONCAT22(param_3._2_2_,uVar1);
      FUN_00426980(uVar4);
    }
    *(undefined4 *)(iVar2 + 0x34) = param_3;
  }
  return;
}


