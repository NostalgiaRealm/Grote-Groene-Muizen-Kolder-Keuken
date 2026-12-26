
/* ==== FUN_1570_01d0 @ 1570:01d0 ==== 
 * signature: undefined __stdcall16far FUN_1570_01d0(void)
 * body: 1570:01d0-1570:028c;1570:028e-1570:032c;1570:032e-1570:0347
 */

void __stdcall16far
FUN_1570_01d0(undefined1 *param_1,undefined1 *param_2,undefined4 param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_12 [4];
  ulong local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = (int *)(ulong)(uint)local_a;
  if (((undefined1 *)param_2 != (undefined1 *)0x0) || (param_2._2_2_ != 0)) {
    ((undefined1 *)param_2)[1] = 0;
    *param_2 = 0;
  }
  if (param_1._2_2_ != 0 || (undefined1 *)param_1 != (undefined1 *)0x0) {
    ((undefined1 *)param_1)[1] = 0;
    *param_1 = 0;
  }
  uVar1 = *(uint *)((int)*DAT_1610_2a9c + 8);
  local_e = CONCAT22(local_e._2_2_,uVar1);
  if (0 < (int)uVar1) {
    local_a = (int *)CONCAT22((int)((ulong)*DAT_1610_2a9c >> 0x10),
                              (int *)((int)*DAT_1610_2a9c + 0x1c));
    local_e = (ulong)uVar1;
    iVar4 = 0;
    do {
      uVar5 = (undefined2)((ulong)local_a >> 0x10);
      puVar3 = (undefined4 *)*local_a;
      iVar2 = ((int *)local_a)[1];
      local_6 = (undefined4 *)CONCAT22(iVar2,(undefined2)local_6);
      if (((iVar2 != 0 || puVar3 != (undefined4 *)0x0) &&
          (*(long *)(*(int *)((int)*(undefined4 *)*puVar3 + 0x20) * 0x166 + *DAT_1610_0cc8 + -0x142)
           == param_4)) && (*(long *)((int)puVar3 + 0x6a) != 0)) {
        local_6 = (undefined4 *)CONCAT22(iVar2,puVar3);
        local_e = FUN_12c8_02a4(*(undefined4 *)((int)puVar3 + 0x6a));
        if (param_2._2_2_ != 0 || (undefined1 *)param_2 != (undefined1 *)0x0) {
          FUN_10c8_023e((undefined1 *)param_2,param_2._2_2_,
                        *(int *)((int)*(undefined4 *)*local_6 + 0x20) * 0x166 + *DAT_1610_0cc8 +
                        -0x138,((int *)DAT_1610_0cc8)[1]);
        }
        puVar3 = (undefined4 *)FUN_14d0_05c6(local_12,param_3);
        local_a = (int *)FUN_1010_02c0(*puVar3);
        if (((local_a != (int *)0x0) && (param_1 != (undefined1 *)0x0)) &&
           (param_1 != (undefined1 *)0x0)) {
          FUN_11e0_0e4a(0x106,(undefined1 *)param_1,param_1._2_2_,1,local_a);
        }
        FUN_12c8_0324((int)local_e,(int)(local_e >> 0x10),
                      *(undefined4 *)((int)(undefined4 *)local_6 + 0x6a));
        return;
      }
      local_a = (int *)CONCAT22(uVar5,(int *)local_a + 3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar1);
  }
  if (param_1._2_2_ != 0 || (undefined1 *)param_1 != (undefined1 *)0x0) {
    FUN_14d0_0862((undefined1 *)param_1,param_1._2_2_,param_3);
  }
  return;
}


