
/* ==== FUN_13a0_0f1c @ 13a0:0f1c ==== 
 * signature: undefined __stdcall16far FUN_13a0_0f1c(void)
 * body: 13a0:0f1c-13a0:0fdc;13a0:0fde-13a0:1008;13a0:100a-13a0:103e;13a0:1040-13a0:10b4;13a0:10b6-13a0:112a
 */

long __stdcall16far
FUN_13a0_0f1c(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 uVar6;
  undefined4 local_16;
  int local_10;
  undefined4 local_e;
  undefined2 local_a;
  uint local_8;
  undefined2 *local_6;
  
  local_8 = 0;
  iVar1 = param_1[2];
  local_10 = param_1[3];
  _local_6 = (undefined2 *)CONCAT22(unaff_SS,&param_3);
  iVar3 = *param_1;
  if (param_1[1] == 0) {
    if (iVar3 == 100) {
      if (*(long *)(param_1 + 4) == 0) {
        local_a = 0;
        FUN_1550_0e42(&local_6,unaff_SS,&param_3,unaff_SS);
        uVar6 = FUN_1558_0246(_local_6);
        FUN_11f8_1000(iVar1,local_10,uVar6);
        return (ulong)local_8 << 0x10;
      }
      lVar5 = FUN_11f8_0fcc(&local_6,unaff_SS,iVar1,local_10);
      local_8 = (uint)((ulong)lVar5 >> 0x10);
      if (lVar5 != 0) {
        return lVar5;
      }
      puVar4 = (undefined4 *)FUN_1558_020c();
      local_e = *puVar4;
      ppuVar2 = (undefined2 **)&local_e;
LAB_13a0_0fd3:
      FUN_1550_0ec2(ppuVar2,unaff_SS,(undefined2 *)CONCAT22(unaff_SS,&param_3));
      return (ulong)local_8 << 0x10;
    }
    if (iVar3 == 0x9d) {
      if (*(long *)(param_1 + 4) == 0) {
        local_a = 0;
        FUN_1558_031c(&local_16,unaff_SS,&param_3,unaff_SS);
        FUN_14f0_0a94(iVar1,local_10,local_16);
        return (ulong)local_8 << 0x10;
      }
      lVar5 = FUN_14f0_0a60(&local_16,unaff_SS,iVar1,local_10);
      local_8 = (uint)((ulong)lVar5 >> 0x10);
      if (lVar5 != 0) {
        return lVar5;
      }
      FUN_1558_040c(local_16,&param_3,unaff_SS);
      return (ulong)local_8 << 0x10;
    }
    if (iVar3 == 0x1ae) {
      if (*(long *)(param_1 + 4) == 0) {
        iVar3 = FUN_1550_0df4(&param_3,unaff_SS);
        lVar5 = FUN_11f8_1000(iVar1,local_10,iVar3,iVar3 >> 0xf);
        return lVar5;
      }
    }
    else {
      if (iVar3 == 0x296) {
        if (*(long *)(param_1 + 4) == 0) {
          local_a = 0;
          FUN_1550_0e42(&local_6,unaff_SS,&param_3,unaff_SS);
          FUN_14f0_049c(iVar1,local_10,&local_6,unaff_SS);
          return (ulong)local_8 << 0x10;
        }
        lVar5 = FUN_14f0_051c(&local_6,unaff_SS,iVar1,local_10);
        if (lVar5 != 0) {
          return lVar5;
        }
        ppuVar2 = &local_6;
        local_8 = 0;
        goto LAB_13a0_0fd3;
      }
      if (iVar3 != 0x2a3) goto LAB_13a0_0f73;
      if (*(long *)(param_1 + 4) == 0) {
        puVar4 = (undefined4 *)FUN_1010_0000();
        _local_6 = (undefined2 *)*puVar4;
        lVar5 = FUN_14f0_049c(iVar1,local_10,&local_6,unaff_SS);
        return lVar5;
      }
    }
    uVar6 = 0x800407d6;
  }
  else {
LAB_13a0_0f73:
    uVar6 = 0x800407d5;
  }
  lVar5 = FUN_14f0_0020(*(undefined4 *)param_1,uVar6);
  return lVar5;
}


