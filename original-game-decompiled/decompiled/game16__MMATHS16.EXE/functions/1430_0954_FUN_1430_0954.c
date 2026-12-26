
/* ==== FUN_1430_0954 @ 1430:0954 ==== 
 * signature: undefined __stdcall16far FUN_1430_0954(void)
 * body: 1430:0954-1430:09a9;1430:09b6-1430:0a18;1430:0a1a-1430:0a30;1430:0a32-1430:0a4a;1430:0a4c-1430:0aac;1430:0aae-1430:0aca;1430:0acc-1430:0aef
 */

void __stdcall16far
FUN_1430_0954(char param_1,int param_2,int param_3,undefined4 param_4,int param_5,undefined2 param_6
             )

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 local_c;
  
  iVar3 = param_3;
  iVar9 = param_2;
  if (param_3 < 4) {
    param_3 = 4;
  }
  if (param_2 < 4) {
    param_2 = 4;
  }
  iVar5 = param_3 * 0x18 + param_5;
  puVar6 = (undefined4 *)(iVar5 + -0x60);
  local_c = (undefined4 *)CONCAT22(param_6,puVar6);
  iVar7 = param_2 * 0x18 + (int)param_4;
  puVar8 = (undefined4 *)(iVar7 + -0x60);
  switch(iVar3) {
  case 0:
    *puVar8 = *local_c;
    *(undefined1 *)(iVar7 + -0x4d) = *(undefined1 *)(iVar5 + -0x4d);
    break;
  case 1:
    *(undefined1 *)(iVar7 + -0x4b) = *(undefined1 *)(iVar5 + -0x4b);
    *(undefined1 *)(iVar7 + -0x50) = *(undefined1 *)(iVar5 + -0x50);
    break;
  case 2:
    *(undefined4 *)(iVar7 + -0x54) = *(undefined4 *)(iVar5 + -0x54);
    *(undefined1 *)(iVar7 + -0x4c) = *(undefined1 *)(iVar5 + -0x4c);
    break;
  case 3:
    if (iVar9 != 4) {
      if (iVar9 != 3) {
        return;
      }
      *(undefined4 *)(iVar7 + -0x58) = *(undefined4 *)(iVar5 + -0x58);
      uVar4 = *(undefined1 *)(iVar5 + -0x4e);
LAB_1430_0a89:
      *(undefined1 *)(iVar7 + -0x4e) = uVar4;
      return;
    }
    *(undefined4 *)(iVar7 + -0x5c) = *(undefined4 *)(iVar5 + -0x58);
    uVar4 = *(undefined1 *)(iVar5 + -0x4e);
    goto LAB_1430_0a69;
  case 4:
    if (iVar9 != 4) {
      if (iVar9 != 3) {
        return;
      }
      *(undefined4 *)(iVar7 + -0x58) = *(undefined4 *)(iVar5 + -0x5c);
      uVar4 = *(undefined1 *)(iVar5 + -0x4f);
      goto LAB_1430_0a89;
    }
    *(undefined4 *)(iVar7 + -0x5c) = *(undefined4 *)(iVar5 + -0x5c);
    uVar4 = *(undefined1 *)(iVar5 + -0x4f);
LAB_1430_0a69:
    *(undefined1 *)(iVar7 + -0x4f) = uVar4;
    break;
  case 5:
    for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    break;
  default:
    for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    if (param_1 != '\0') {
      param_5 = param_3 * 8 + param_5;
      param_4._0_2_ = (int)param_4 + param_2 * 8;
      *(undefined4 *)((int)param_4 + 0x480) = *(undefined4 *)(param_5 + 0x480);
      *(undefined4 *)((int)param_4 + 0x484) = *(undefined4 *)(param_5 + 0x484);
    }
  }
  return;
}


