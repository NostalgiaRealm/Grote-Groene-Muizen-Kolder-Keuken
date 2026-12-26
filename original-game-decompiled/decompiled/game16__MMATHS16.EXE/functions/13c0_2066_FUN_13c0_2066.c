
/* ==== FUN_13c0_2066 @ 13c0:2066 ==== 
 * signature: undefined __stdcall16far FUN_13c0_2066(void)
 * body: 13c0:2066-13c0:2080;13c0:2082-13c0:20ae;13c0:20b0-13c0:220a;13c0:220c-13c0:2299
 */

undefined4 * __stdcall16far FUN_13c0_2066(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  long lVar9;
  uint local_a;
  int local_6;
  int local_4;
  
  iVar5 = 0;
  if (DAT_1610_2e0f != '\0') {
    FUN_1070_0370();
    puVar3 = (undefined4 *)FUN_1138_0044(0x6c);
    FUN_1070_0370();
    if (iVar5 == 0 && puVar3 == (undefined4 *)0x0) {
      local_4 = -0x6c;
    }
    else {
      local_4 = FUN_13c0_181e(param_2,(int)param_3,param_3._2_2_);
      if ((local_4 == 0) && (local_6 = *(int *)((int)param_3 + 0x2a), local_6 != 0)) {
        *(undefined2 *)((int)param_3 + 0x2a) = 0;
        *(byte *)((int)param_3 + 0xd) = *(byte *)((int)param_3 + 0xd) & 0xf7;
      }
    }
    if (local_4 == 0) {
      *(undefined4 *)((int)*puVar3 + 2) = param_2;
      *(undefined2 *)*puVar3 = 1;
      *(int *)((int)*puVar3 + 0x3a) = local_6;
      uVar1 = FUN_13c0_0a64();
      *(undefined1 *)((int)*puVar3 + 0x52) = uVar1;
      FUN_13c0_0272();
      iVar6 = param_3._2_2_;
      FUN_13c0_03b0((int)param_3 + 0x18,param_3._2_2_,(int)param_3 + 0x18,param_3._2_2_,
                    *(undefined4 *)0x9152,puVar3,iVar5);
      FUN_13c0_0672();
      FUN_13c0_09ae(puVar3,iVar5);
      uVar4 = FUN_13c0_0b34();
      uVar8 = (undefined2)((ulong)*puVar3 >> 0x10);
      iVar7 = (int)*puVar3;
      *(undefined2 *)(iVar7 + 0x22) = uVar4;
      *(int *)(iVar7 + 0x24) = iVar6;
      cVar2 = FUN_1050_2096();
      if (cVar2 != '\0') {
        *(undefined1 *)((int)*puVar3 + 0xb) = 1;
        uVar4 = FUN_13c0_0b80();
        uVar8 = (undefined2)((ulong)*puVar3 >> 0x10);
        iVar7 = (int)*puVar3;
        *(undefined2 *)(iVar7 + 0xe) = uVar4;
        *(int *)(iVar7 + 0x10) = iVar6;
        iVar7 = FUN_13a8_0000(0xd0002,*(undefined4 *)((int)param_3 + 0x20));
        if (iVar6 == 0) {
          if (iVar7 == 1) {
            *(undefined4 *)((int)*puVar3 + 0xe) = 0xffffffff;
          }
          else if (iVar7 == 2) {
            local_a = (uint)*(byte *)((int)param_3 + 0x23);
            if (local_a == 0) {
              local_a = 10;
            }
            iVar6 = 0;
            *(long *)((int)*puVar3 + 0xe) = (ulong)local_a * 1000;
          }
        }
      }
      cVar2 = FUN_1050_2096();
      if (cVar2 == '\0') {
        FUN_13c0_13fa();
      }
      lVar9 = 4;
      uVar4 = FUN_13c0_0cc2();
      *(undefined2 *)((int)*puVar3 + 0x4c) = (int)(CONCAT22(iVar6,uVar4) / lVar9);
      DAT_1610_2dff = 0;
      DAT_1610_2d6a = 0;
      return puVar3;
    }
    if (iVar5 != 0 || puVar3 != (undefined4 *)0x0) {
      FUN_1130_0c7c(puVar3,iVar5);
    }
    if (local_6 != 0) {
      FUN_13c0_00a8();
    }
    DAT_1610_2dff = 1;
    DAT_1610_2d6a = local_4;
  }
  return (undefined4 *)0x0;
}


