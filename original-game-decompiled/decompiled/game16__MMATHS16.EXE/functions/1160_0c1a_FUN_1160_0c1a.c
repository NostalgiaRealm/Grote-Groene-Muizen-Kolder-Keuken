
/* ==== FUN_1160_0c1a @ 1160:0c1a ==== 
 * signature: undefined __stdcall16far FUN_1160_0c1a(void)
 * body: 1160:0c1a-1160:0ee9
 */

undefined4 * __stdcall16far FUN_1160_0c1a(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined4 *local_1e;
  undefined4 *local_1a;
  undefined4 *local_12;
  undefined4 *local_a;
  undefined4 *local_6;
  
  local_12 = (undefined4 *)0x0;
  local_1e = (undefined4 *)0x0;
  local_1a = (undefined4 *)0x0;
  local_6 = (undefined4 *)0x0;
  local_a = (undefined4 *)0x0;
  puVar7 = (undefined4 *)FUN_1160_0000(param_1,param_2);
  if ((puVar7 != (undefined4 *)0x0) &&
     (local_12 = (undefined4 *)FUN_1160_027c(0,1,0,puVar7), local_12 != (undefined4 *)0x0)) {
    *(undefined2 *)((int)*puVar7 + 0x50) = 0xffff;
    FUN_1160_0bf0(puVar7,0);
    uVar5 = (undefined2)((ulong)*puVar7 >> 0x10);
    iVar3 = (int)*puVar7;
    uVar1 = *(undefined2 *)(iVar3 + 0x1a);
    uVar2 = *(undefined2 *)(iVar3 + 0x18);
    *(undefined2 *)(iVar3 + 0x1a) = 0xffff;
    *(undefined2 *)((int)*puVar7 + 0x18) = 0xffff;
    local_1e = (undefined4 *)FUN_1130_05c4(8);
    if (local_1e != (undefined4 *)0x0) {
      *(undefined4 *)*local_1e = 0;
      *(undefined4 *)((int)*local_1e + 4) = local_12;
      local_6 = (undefined4 *)FUN_1130_05c4(0x12);
      if (local_6 != (undefined4 *)0x0) {
        *(undefined2 *)*local_6 = 1;
        *(undefined2 *)((int)*local_6 + 4) = uVar1;
        *(undefined2 *)((int)*local_6 + 2) = uVar2;
        *(undefined2 *)((int)*local_6 + 6) =
             *(undefined2 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x44);
        *(undefined1 *)((int)*local_6 + 8) =
             *(undefined1 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x46);
        *(undefined2 *)((int)*local_6 + 10) =
             *(undefined2 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x4a);
        if (*(int *)((int)*(undefined4 *)&DAT_1610_2944 + 6) < 0) {
          uVar6 = (undefined2)((ulong)*local_6 >> 0x10);
          iVar4 = (int)*local_6;
          iVar3 = *(int *)&DAT_1610_2944;
          uVar5 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_2944 + 2);
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0x24);
          *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(iVar3 + 0x28);
          uVar6 = (undefined2)((ulong)*local_12 >> 0x10);
          iVar4 = (int)*local_12;
          iVar3 = *(int *)&DAT_1610_2944;
          *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x24);
          *(undefined2 *)(iVar4 + 0x14) = *(undefined2 *)(iVar3 + 0x28);
        }
        else {
          *(undefined2 *)((int)*local_6 + 0xc) = 0;
          *(undefined2 *)((int)*local_6 + 0xe) = 0;
          *(undefined2 *)((int)*local_6 + 0x10) = 0;
        }
        local_a = (undefined4 *)FUN_1130_05c4(4);
        if (local_a != (undefined4 *)0x0) {
          *(undefined2 *)((int)*local_a + 2) = uVar1;
          *(undefined2 *)*local_a = uVar2;
          local_1a = (undefined4 *)FUN_1130_05c4(0x18);
          if (local_1a != (undefined4 *)0x0) {
            *(undefined2 *)*local_1a = 0;
            *(undefined2 *)((int)*local_1a + 2) = 1;
            *(undefined4 *)((int)*local_1a + 4) = local_6;
            *(undefined4 *)((int)*local_1a + 8) = local_a;
            *(undefined4 *)((int)*local_1a + 0xc) = 0;
            *(undefined4 *)((int)*local_1a + 0x10) = local_1e;
            *(undefined2 *)((int)*local_1a + 0x14) = 1;
            *(undefined2 *)((int)*local_1a + 0x16) = 0;
            FUN_1160_0bf0(puVar7,local_1a);
            return puVar7;
          }
        }
      }
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    FUN_1130_0c7c(puVar7);
  }
  if (local_12 != (undefined4 *)0x0) {
    FUN_1130_0c7c(local_12);
  }
  if (local_1e != (undefined4 *)0x0) {
    FUN_1130_0c7c(local_1e);
  }
  if (local_1a != (undefined4 *)0x0) {
    FUN_1130_0c7c(local_1a);
  }
  if (local_6 != (undefined4 *)0x0) {
    FUN_1130_0c7c(local_6);
  }
  if (local_a != (undefined4 *)0x0) {
    FUN_1130_0c7c(local_a);
  }
  return (undefined4 *)0x0;
}


