
/* ==== FUN_0043de00 @ 0043de00 ==== 
 * signature: undefined4 __stdcall FUN_0043de00(int param_1)
 * body: 0043de00-0043dea8
 */

undefined4 FUN_0043de00(int param_1)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  piVar1 = *(int **)(param_1 + 0x2a);
  switch(*(undefined2 *)(param_1 + 0x20)) {
  case 1:
    sVar3 = 2;
    break;
  case 2:
    sVar3 = 4;
    break;
  default:
    goto switchD_0043de22_caseD_3;
  case 4:
    sVar3 = 0x10;
    break;
  case 8:
    sVar3 = 0x100;
  }
  uVar6 = (uint)sVar3;
  DAT_00513824 = FUN_0040e030(uVar6);
  if (DAT_00513824 != (ushort *)0x0) {
    puVar5 = DAT_00513824;
    for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      puVar5[0] = 0xffff;
      puVar5[1] = 0xffff;
      puVar5 = puVar5 + 2;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar5 = 0xff;
      puVar5 = (ushort *)((int)puVar5 + 1);
    }
    iVar2 = *piVar1;
    sVar3 = *(short *)(iVar2 + 6);
    puVar5 = DAT_00513824;
    if (0 < sVar3) {
      do {
        if (((*(short *)(iVar2 + 10) == -1) && (*(short *)(iVar2 + 0xc) == -1)) &&
           (*(short *)(iVar2 + 0xe) == -1)) {
          *(undefined1 *)puVar5 = 0;
        }
        sVar3 = sVar3 + -1;
        puVar5 = (ushort *)((int)puVar5 + 1);
        iVar2 = iVar2 + 8;
      } while (sVar3 != 0);
    }
    uVar7 = 1;
  }
switchD_0043de22_caseD_3:
  return uVar7;
}


