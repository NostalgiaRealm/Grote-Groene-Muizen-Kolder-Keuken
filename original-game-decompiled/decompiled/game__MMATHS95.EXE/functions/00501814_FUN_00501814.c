
/* ==== FUN_00501814 @ 00501814 ==== 
 * signature: undefined FUN_00501814(void)
 * body: 00501814-00501970
 */

LONG FUN_00501814(undefined4 param_1,int param_2,undefined4 param_3,_EXCEPTION_POINTERS *param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = (int *)FUN_00501971(param_2);
  uVar3 = DAT_0051c770;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_4);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else if (pcVar1 == (code *)0x1) {
    LVar5 = -1;
    DAT_0051c770 = (_EXCEPTION_POINTERS *)uVar3;
  }
  else {
    DAT_0051c770 = param_4;
    if (piVar4[1] == 8) {
      if (DAT_0051c760 < DAT_0051c764 + DAT_0051c760) {
        puVar7 = (undefined4 *)(DAT_0051c760 * 0xc + 0x51c6f0);
        iVar6 = DAT_0051c764;
        do {
          *puVar7 = 0;
          puVar7 = puVar7 + 3;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      uVar2 = DAT_0051c76c;
      iVar6 = *piVar4;
      if (iVar6 == -0x3fffff72) {
        DAT_0051c76c = 0x83;
      }
      else if (iVar6 == -0x3fffff70) {
        DAT_0051c76c = 0x81;
      }
      else if (iVar6 == -0x3fffff6f) {
        DAT_0051c76c = 0x84;
      }
      else if (iVar6 == -0x3fffff6d) {
        DAT_0051c76c = 0x85;
      }
      else if (iVar6 == -0x3fffff73) {
        DAT_0051c76c = 0x82;
      }
      else if (iVar6 == -0x3fffff71) {
        DAT_0051c76c = 0x86;
      }
      else if (iVar6 == -0x3fffff6e) {
        DAT_0051c76c = 0x8a;
      }
      (*pcVar1)(8,DAT_0051c76c);
      DAT_0051c76c = uVar2;
    }
    else {
      piVar4[2] = 0;
      (*pcVar1)(piVar4[1]);
    }
    LVar5 = -1;
    DAT_0051c770 = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}


