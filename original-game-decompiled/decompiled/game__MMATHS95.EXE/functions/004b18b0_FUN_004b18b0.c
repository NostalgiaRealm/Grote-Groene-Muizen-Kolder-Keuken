
/* ==== FUN_004b18b0 @ 004b18b0 ==== 
 * signature: uint * __stdcall FUN_004b18b0(int param_1, undefined4 param_2, WORD param_3)
 * body: 004b18b0-004b1b5e
 */

uint * FUN_004b18b0(int param_1,undefined4 param_2,WORD param_3)

{
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char local_1b;
  undefined1 local_1a;
  undefined4 local_19;
  undefined4 uStack_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  undefined2 uStack_6;
  undefined4 local_4;
  
  iVar8 = 0;
  iVar9 = 0;
  local_1a = 0;
  local_1b = '\0';
  cVar2 = FUN_004c9420();
  if (cVar2 == '\0') {
    return (uint *)0x0;
  }
  FUN_00476c60((undefined4 *)((int)register0x00000010 + -0x18),&local_14);
  uVar3 = FUN_00411670(0);
  puVar5 = FUN_004f4980(0x6c);
  FUN_00411670(uVar3);
  if (puVar5 == (uint *)0x0) {
    sVar4 = -0x6c;
LAB_004b1ab4:
    if (sVar4 == 0) {
      *(int *)(*puVar5 + 0x36) = iVar8;
      *(int *)(*puVar5 + 0x3a) = iVar9;
      *(undefined4 *)(*puVar5 + 2) = param_2;
      *(undefined2 *)*puVar5 = 0;
      *(undefined **)(*puVar5 + 0x56) = DAT_00512ac6;
      *(undefined4 *)(*puVar5 + 0x52) = 0;
      *(undefined1 *)(*puVar5 + 9) = local_1a;
      *(char *)(*puVar5 + 10) = local_1b;
      uVar6 = *puVar5;
      if (*(char *)(uVar6 + 0xb) == '\0') {
        uVar7 = FUN_004f4c55();
      }
      else {
        uVar7 = *(undefined4 *)(uVar6 + 0xe);
      }
      *(undefined4 *)(uVar6 + 0x12) = uVar7;
      FUN_004b2040((int *)puVar5);
      goto LAB_004b1b3d;
    }
  }
  else {
    sVar4 = FUN_004a0820(param_2);
    if (sVar4 == 0) {
      iVar8 = *(int *)(param_1 + 0x2a);
      if (iVar8 != 0) {
        local_c = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)(param_1 + 0x2a) = 0;
        *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xf7;
        local_10 = *(undefined4 *)(param_1 + 0x18);
        if ((*(uint *)(param_1 + 0x20) & 0x200) != 0) {
          local_c._2_2_ = (undefined2)((uint)local_c >> 0x10);
          local_c = CONCAT22(local_c._2_2_,(short)local_10);
        }
        if ((*(uint *)(param_1 + 0x20) & 0x800) != 0) {
          *(undefined1 *)(*puVar5 + 0xb) = 1;
          uVar7 = FUN_004f4c55();
          *(undefined4 *)(*puVar5 + 0xe) = uVar7;
          uVar6 = FUN_0049f3e0(*(uint *)(param_1 + 0x20),'\r',2);
          if (uVar6 == 1) {
            *(undefined4 *)(*puVar5 + 0xe) = 0x1000000;
          }
          else if (uVar6 == 2) {
            uVar6 = *(uint *)(param_1 + 0x20) >> 0x18;
            if (uVar6 == 0) {
              uVar6 = 10;
            }
            iVar9 = FUN_004b2770(iVar8,uVar6);
            *(int *)(*puVar5 + 0xe) = iVar9;
          }
        }
        sVar4 = 0;
        local_1a = 1;
        local_1b = (char)((*(uint *)(param_1 + 0x20) & 0x40) >> 6);
        if (local_1b != '\0') {
          sVar4 = FUN_004c9be0();
        }
        sVar1 = (short)local_c + sVar4;
        local_c = CONCAT22(local_c._2_2_,sVar1);
        local_4 = local_c;
        _local_8 = CONCAT22((short)((uint)local_10 >> 0x10),sVar1 - sVar4);
        FUN_004f4da7();
        FUN_00476c80(DAT_00512ac6,0);
        iVar9 = FUN_004b25c0(iVar8,(short *)&local_10,(int)DAT_00512ac6,param_3);
        if (iVar9 == 0) {
          sVar4 = FUN_004f4ff0();
        }
        else {
          sVar4 = FUN_004f5194();
          if (((sVar4 != 0) || (sVar4 = FUN_004c9590(), sVar4 != 0)) ||
             (sVar4 = FUN_004f51ca(), sVar4 != 0)) goto LAB_004b1ab9;
          FUN_004c9610(iVar9);
          if (*(char *)(*puVar5 + 0xb) != '\0') {
            FUN_004f5074();
          }
        }
      }
      goto LAB_004b1ab4;
    }
  }
LAB_004b1ab9:
  if (puVar5 != (uint *)0x0) {
    FUN_00414330(puVar5);
    puVar5 = (uint *)0x0;
  }
  if (iVar9 != 0) {
    FUN_004c9880(iVar9);
  }
  if (iVar8 != 0) {
    FUN_004c98f0(iVar8);
  }
LAB_004b1b3d:
  FUN_00476c80((undefined *)CONCAT13(uStack_18._3_1_,local_19._1_3_),local_14);
  DAT_005125be = sVar4;
  return puVar5;
}


