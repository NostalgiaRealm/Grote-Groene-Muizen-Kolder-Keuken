
/* ==== FUN_00503b89 @ 00503b89 ==== 
 * signature: undefined4 __cdecl FUN_00503b89(int param_1)
 * body: 00503b89-00503cde
 */

undefined4 __cdecl FUN_00503b89(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 local_4;
  
  if (param_1 == 2) {
    puVar6 = &DAT_0051ceb4;
    pcVar7 = DAT_0051ceb4;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    uVar3 = FUN_00503cdf(param_1);
    puVar6 = (undefined4 *)(uVar3 + 8);
    pcVar7 = (code *)*puVar6;
  }
  else if (param_1 == 0xf) {
    puVar6 = &DAT_0051cec0;
    pcVar7 = DAT_0051cec0;
  }
  else if (param_1 == 0x15) {
    puVar6 = &DAT_0051ceb8;
    pcVar7 = DAT_0051ceb8;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar6 = &DAT_0051cebc;
    pcVar7 = DAT_0051cebc;
  }
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
    FUN_004feaaf(3);
  }
  uVar2 = DAT_0051c770;
  uVar1 = DAT_0051c76c;
  if (((param_1 == 8) || (param_1 == 0xb)) || (uVar5 = local_4, param_1 == 4)) {
    DAT_0051c770 = 0;
    uVar5 = uVar2;
    if (param_1 == 8) {
      DAT_0051c76c = 0x8c;
      local_4 = uVar1;
      goto LAB_00503c58;
    }
  }
  else {
LAB_00503c58:
    if (param_1 == 8) {
      if (DAT_0051c760 < DAT_0051c764 + DAT_0051c760) {
        puVar6 = (undefined4 *)(DAT_0051c760 * 0xc + 0x51c6f0);
        iVar4 = DAT_0051c764;
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_00503c98;
    }
  }
  *puVar6 = 0;
LAB_00503c98:
  if (param_1 == 8) {
    (*pcVar7)(8,DAT_0051c76c);
  }
  else {
    (*pcVar7)(param_1);
    if ((param_1 != 0xb) && (param_1 != 4)) {
      return 0;
    }
  }
  if (param_1 == 8) {
    DAT_0051c76c = local_4;
  }
  DAT_0051c770 = uVar5;
  return 0;
}


