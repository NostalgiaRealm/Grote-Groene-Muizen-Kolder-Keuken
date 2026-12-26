
/* ==== FUN_00496a10 @ 00496a10 ==== 
 * signature: undefined4 __stdcall FUN_00496a10(int param_1, char * param_2, size_t param_3)
 * body: 00496a10-00496b03
 */

undefined4 FUN_00496a10(int param_1,char *param_2,size_t param_3)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar6;
  int iVar4;
  uint uVar5;
  short sVar7;
  bool bVar8;
  
  psVar1 = *(short **)(param_1 + 0xe);
  iVar3 = FUN_00412990(param_1,*(int *)(param_1 + 0x3c));
  iVar2 = *(int *)(iVar3 + 8);
  iVar4 = *(int *)(param_1 + 0x40);
  bVar8 = iVar4 != -1;
  uVar5 = *(uint *)(param_1 + 0x44);
  if (bVar8) {
    if ((uVar5 == 0) || (param_3 + iVar4 <= uVar5)) goto LAB_00496a7c;
    sVar7 = 0xd2;
LAB_00496ab6:
    uVar6 = (undefined2)(uVar5 >> 0x10);
    if (sVar7 == 0) goto LAB_00496af3;
  }
  else {
    if ((uVar5 != 0) && (uVar5 < *(int *)(iVar3 + 4) + param_3)) {
      sVar7 = 0xd2;
      goto LAB_00496ab6;
    }
    iVar4 = *(int *)(iVar3 + 4);
LAB_00496a7c:
    uVar5 = FUN_004132a0((uint)psVar1,iVar2 + 8 + iVar4);
    sVar7 = (short)uVar5;
    if (sVar7 == 0) {
      uVar5 = FUN_004975d0(psVar1,param_2,param_3);
      sVar7 = (short)uVar5;
      if (sVar7 == 0) {
        if (!bVar8) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + param_3;
          uVar5 = param_3;
        }
        goto LAB_00496ab6;
      }
    }
  }
  uVar6 = (undefined2)(uVar5 >> 0x10);
  if ((*(int *)(param_1 + 0x3c) != -1) && (*(char *)(param_1 + 0x48) != '\0')) {
    iVar4 = FUN_00412990(param_1,0);
    *(int *)(iVar4 + 4) = iVar2 + -8;
    *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 1;
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    uVar5 = FUN_004977c0(psVar1,iVar2);
    uVar6 = (undefined2)(uVar5 >> 0x10);
  }
LAB_00496af3:
  *(short *)(param_1 + 0x66) = sVar7;
  return CONCAT22(uVar6,sVar7);
}


