
/* ==== FUN_00422460 @ 00422460 ==== 
 * signature: undefined __stdcall FUN_00422460(undefined2 param_1, undefined4 param_2, short * param_3, char param_4)
 * body: 00422460-00422580
 */

void FUN_00422460(undefined2 param_1,undefined4 param_2,short *param_3,char param_4)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  undefined3 extraout_var;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 unaff_EDI;
  byte bVar9;
  
  sVar3 = FUN_00422450(param_1);
  uVar8 = CONCAT22((short)((uint)unaff_EDI >> 0x10),sVar3);
  if ((*param_3 == (short)param_2) && (param_3[1] == param_2._2_2_)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    if (param_2._2_2_ == 0) {
      if ((param_4 == '\0') || (DAT_00512d0c == '\0')) {
        cVar1 = FUN_00442ea0(sVar3);
        if ((cVar1 == '\0') || (iVar4 = FUN_004482c0(sVar3 - 1), iVar4 == 0)) {
          FUN_004374a0(sVar3);
        }
        else {
          FUN_0044e370(sVar3);
        }
      }
      goto LAB_004224d1;
    }
  }
  else {
LAB_004224d1:
    if (param_2._2_2_ == 0) goto LAB_00422570;
  }
  if (*PTR_DAT_0051a764 != '\0') {
    if (!bVar2) {
      return;
    }
    FUN_004374a0(sVar3);
    bVar2 = FUN_00407b20(param_2,6);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      *(undefined4 *)param_3 = param_2;
      piVar5 = FUN_00438ee0(param_2);
      if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
        bVar9 = 4;
        piVar6 = (int *)FUN_004010c0(param_2);
        uVar7 = FUN_00413d50(piVar6,bVar9);
        FUN_00440460(uVar8,piVar5,(char)uVar7 == '\0',param_2);
        return;
      }
      FUN_0044c020(uVar8,param_2);
      return;
    }
    uVar8 = FUN_00401030(0);
    *(undefined4 *)param_3 = uVar8;
    return;
  }
LAB_00422570:
  uVar8 = FUN_00401030(0);
  *(undefined4 *)param_3 = uVar8;
  return;
}


