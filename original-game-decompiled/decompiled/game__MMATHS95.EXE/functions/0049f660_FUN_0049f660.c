
/* ==== FUN_0049f660 @ 0049f660 ==== 
 * signature: undefined __stdcall FUN_0049f660(int * param_1, int * param_2)
 * body: 0049f660-0049f810
 */

void FUN_0049f660(int *param_1,int *param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  byte bVar9;
  undefined1 local_9;
  undefined2 uStack_8;
  undefined2 uStack_4;
  
  bVar9 = 1;
  puVar7 = (undefined4 *)0x0;
  uStack_8 = 0;
  bVar2 = false;
  iVar5 = *param_1;
  sVar1 = *(short *)(iVar5 + 0x1c);
  if (sVar1 < 0) {
    bVar9 = *(byte *)(iVar5 + 0x33);
    if (8 < bVar9) {
      if (bVar9 == 0x20) {
        uStack_8 = 4;
      }
      else if (bVar9 == 0x10) {
        uStack_8 = 2;
      }
    }
  }
  iVar3 = FUN_004a95e0(param_2,0x42495444,*(int *)(iVar5 + 4));
  uStack_4 = (undefined2)iVar3;
  if (iVar3 == -1) {
    DAT_005125be = 0x10;
    pcVar8 = (char *)0xffffffff;
    sVar4 = 0xffffffff;
    goto LAB_0049f7cf;
  }
  puVar7 = *(undefined4 **)(iVar5 + 0x14);
  local_9 = FUN_00408120((int)puVar7);
  pcVar8 = (char *)*puVar7;
  sVar4 = FUN_00402540((int)puVar7);
  if (bVar9 == 0x20) {
    FUN_004f26e0((undefined2 *)pcVar8,(int)sVar4 >> 2);
LAB_0049f728:
    bVar2 = true;
  }
  else if (bVar9 == 0x10) {
    FUN_004f26b0((undefined2 *)pcVar8,(int)sVar4 >> 1);
    goto LAB_0049f728;
  }
  iVar5 = FUN_0049f4a0((int *)0x0,pcVar8,sVar4,CONCAT22(uStack_4,sVar1) & 0xffff3fff,uStack_8);
  if (DAT_005125be == 0) {
    if (iVar5 < (int)(sVar4 - 0x20)) {
      uVar6 = FUN_004a9660(param_2,iVar3,iVar5);
      DAT_005125be = (short)uVar6;
      if (DAT_005125be != 0) goto LAB_0049f7cf;
      FUN_0049f4a0(param_2,pcVar8,sVar4,CONCAT22(uStack_4,sVar1) & 0xffff3fff,uStack_8);
    }
    else {
      uVar6 = FUN_004a9660(param_2,iVar3,sVar4);
      DAT_005125be = (short)uVar6;
      if (DAT_005125be != 0) goto LAB_0049f7cf;
      uVar6 = FUN_004a9710(param_2,pcVar8,sVar4);
      DAT_005125be = (short)uVar6;
    }
    if (DAT_005125be == 0) {
      DAT_005125be = FUN_004a97d0(param_2);
    }
  }
LAB_0049f7cf:
  if (bVar2) {
    if (bVar9 == 0x20) {
      FUN_004f26e0((undefined2 *)pcVar8,(int)sVar4 >> 2);
    }
    else if (bVar9 == 0x10) {
      FUN_004f26b0((undefined2 *)pcVar8,(int)sVar4 >> 1);
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    FUN_00408150((int)puVar7,local_9);
  }
  return;
}


