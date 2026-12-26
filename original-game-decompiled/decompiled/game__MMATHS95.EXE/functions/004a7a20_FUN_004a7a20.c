
/* ==== FUN_004a7a20 @ 004a7a20 ==== 
 * signature: undefined4 __stdcall FUN_004a7a20(undefined4 param_1, int param_2, int * param_3)
 * body: 004a7a20-004a7ac4
 */

uint FUN_004a7a20(undefined4 *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  int iVar4;
  short sVar5;
  
  sVar5 = 6;
  do {
    pcVar1 = (char *)(param_2 + -0x60 + sVar5 * 0x18);
    if (*pcVar1 == '\x10') {
      uVar3 = FUN_004a78e0(param_1,*(undefined4 *)(pcVar1 + 2));
      if ((char)uVar3 == '\0') {
        return uVar3 & 0xffffff00;
      }
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 0x36);
  bVar2 = FUN_004a2ff0((int)param_3);
  uVar3 = CONCAT31(extraout_var,bVar2);
  if (uVar3 == 0) {
    iVar4 = FUN_00402710(param_3);
    uVar3 = FUN_004a78e0(param_1,iVar4);
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
  }
  if (*(short *)(param_2 + 6) != 0) {
    uVar3 = FUN_004a78e0(param_1,*(undefined4 *)(param_2 + 4));
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
  }
  if (*(short *)(param_2 + 10) != 0) {
    uVar3 = FUN_004a78e0(param_1,*(undefined4 *)(param_2 + 8));
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}


