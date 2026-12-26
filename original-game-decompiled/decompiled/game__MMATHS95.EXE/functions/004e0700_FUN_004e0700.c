
/* ==== FUN_004e0700 @ 004e0700 ==== 
 * signature: undefined __stdcall FUN_004e0700(char param_1)
 * body: 004e0700-004e07e5
 */

void FUN_004e0700(char param_1)

{
  short sVar1;
  undefined2 extraout_var;
  int *piVar2;
  int iVar3;
  short sVar4;
  uint unaff_EDI;
  uint uVar5;
  
  if (DAT_0051087c < 1) {
    uVar5 = unaff_EDI & 0xffff0000;
    sVar1 = *(short *)(*DAT_0051095c + 8);
    if (0 < sVar1) {
      do {
        iVar3 = (short)uVar5 * 0x10;
        if ((*(char *)(iVar3 + 0x22 + *DAT_0051095c) == param_1) &&
           (*(char *)(iVar3 + *DAT_0051095c + 0x23) == '\0')) {
          FUN_004e0640(uVar5);
        }
        sVar4 = (short)uVar5 + 1;
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4);
      } while (sVar4 < sVar1);
    }
  }
  else {
    piVar2 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    if (*piVar2 == 1) {
      sVar1 = FUN_004e00c0(piVar2[1]);
      if (sVar1 < 0) {
        FUN_004ddfe0(0x22);
      }
      else {
        iVar3 = sVar1 * 0x10 + 0x14 + *DAT_0051095c;
        if ((*(char *)(iVar3 + 0xe) == param_1) && (*(char *)(iVar3 + 0xf) == '\0')) {
          FUN_004e0640(CONCAT22(extraout_var,sVar1));
        }
      }
    }
    else {
      FUN_004ddfe0(10);
    }
  }
  if (DAT_005108fc == 0) {
    FUN_004106f0((int *)0x0);
  }
  return;
}


