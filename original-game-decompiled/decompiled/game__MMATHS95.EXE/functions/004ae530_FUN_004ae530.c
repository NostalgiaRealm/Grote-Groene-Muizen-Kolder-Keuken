
/* ==== FUN_004ae530 @ 004ae530 ==== 
 * signature: undefined __stdcall FUN_004ae530(int param_1, int param_2, short param_3, short param_4, char param_5)
 * body: 004ae530-004ae685
 */

void FUN_004ae530(int param_1,int param_2,short param_3,short param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  short sVar6;
  undefined4 *puVar7;
  
  sVar3 = param_3;
  if (param_3 < 4) {
    sVar3 = 4;
  }
  sVar6 = param_4;
  if (param_4 < 4) {
    sVar6 = 4;
  }
  puVar5 = (undefined4 *)(param_1 + -0x60 + sVar3 * 0x18);
  puVar7 = (undefined4 *)(param_2 + -0x60 + sVar6 * 0x18);
  switch(param_3) {
  case 0:
    *puVar7 = *puVar5;
    *(undefined1 *)((int)puVar7 + 0x13) = *(undefined1 *)((int)puVar5 + 0x13);
    return;
  case 1:
    *(undefined1 *)((int)puVar7 + 0x15) = *(undefined1 *)((int)puVar5 + 0x15);
    *(undefined1 *)(puVar7 + 4) = *(undefined1 *)(puVar5 + 4);
    return;
  case 2:
    puVar7[3] = puVar5[3];
    *(undefined1 *)(puVar7 + 5) = *(undefined1 *)(puVar5 + 5);
    return;
  case 3:
    if (param_4 == 4) {
      puVar7[1] = puVar5[2];
      *(undefined1 *)((int)puVar7 + 0x11) = *(undefined1 *)((int)puVar5 + 0x12);
      return;
    }
    if (param_4 == 3) {
      puVar7[2] = puVar5[2];
      *(undefined1 *)((int)puVar7 + 0x12) = *(undefined1 *)((int)puVar5 + 0x12);
      return;
    }
    break;
  case 4:
    if (param_4 == 4) {
      puVar7[1] = puVar5[1];
      *(undefined1 *)((int)puVar7 + 0x11) = *(undefined1 *)((int)puVar5 + 0x11);
      return;
    }
    if (param_4 == 3) {
      puVar7[2] = puVar5[1];
      *(undefined1 *)((int)puVar7 + 0x12) = *(undefined1 *)((int)puVar5 + 0x11);
      return;
    }
    break;
  case 5:
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    break;
  default:
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    if (param_5 != '\0') {
      iVar4 = param_1 + sVar3 * 8;
      iVar1 = param_2 + sVar6 * 8;
      uVar2 = *(undefined4 *)(iVar4 + 0x484);
      *(undefined4 *)(iVar1 + 0x480) = *(undefined4 *)(iVar4 + 0x480);
      *(undefined4 *)(iVar1 + 0x484) = uVar2;
      return;
    }
  }
  return;
}


