
/* ==== FUN_1570_0348 @ 1570:0348 ==== 
 * signature: undefined __stdcall16far FUN_1570_0348(void)
 * body: 1570:0348-1570:04b6
 */

long __stdcall16far
FUN_1570_0348(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long *plVar6;
  undefined1 local_11c [264];
  undefined2 local_14;
  long local_12;
  undefined4 *local_e;
  int iStack_c;
  ulong local_a;
  long local_6;
  
  local_14 = 0;
  local_12 = 0;
  uVar4 = (undefined2)((ulong)*DAT_1610_2a9c >> 0x10);
  iVar2 = (int)*DAT_1610_2a9c;
  local_a = *(ulong *)(iVar2 + 8);
  iVar2 = *(int *)(iVar2 + 10);
  local_6 = 0;
  if ((-1 < iVar2) && ((0 < iVar2 || ((int)local_a != 0)))) {
    iVar2 = 0;
    do {
      uVar4 = (undefined2)((ulong)*DAT_1610_2a9c >> 0x10);
      iVar3 = (int)*DAT_1610_2a9c;
      puVar1 = (undefined4 *)*(int *)(iVar3 + iVar2 + 0x1c);
      iVar3 = *(int *)(iVar3 + iVar2 + 0x1e);
      _local_e = (undefined4 *)CONCAT22(iVar3,local_e);
      if ((iVar3 != 0 || puVar1 != (undefined4 *)0x0) &&
         (*(int *)(puVar1 + 0x1b) != 0 || *(int *)((int)puVar1 + 0x6a) != 0)) {
        uVar5 = FUN_1180_10ce(*(int *)((int)*(undefined4 *)*puVar1 + 0x20) * 0x166 + *DAT_1610_0cc8
                              + -0x138,((int *)DAT_1610_0cc8)[1]);
        iVar3 = FUN_1188_0184(param_4,uVar5);
        if (iVar3 == 0) {
          _local_e = (undefined4 *)CONCAT22(iStack_c,puVar1);
          local_6 = FUN_12c8_02a4(*(undefined4 *)((int)puVar1 + 0x6a));
          puVar1 = (undefined4 *)FUN_1010_0000();
          plVar6 = (long *)FUN_1010_02c0(*puVar1);
          local_14 = (undefined2)((ulong)plVar6 >> 0x10);
          if ((plVar6 != (long *)0x0) && (*plVar6 != 0)) {
            FUN_11e0_0e4a(0x106,local_11c,unaff_SS,1,plVar6);
            iVar2 = FUN_1188_0184(local_11c,unaff_SS,param_3);
            if (iVar2 == 0) {
              local_12 = *(long *)((int)*(undefined4 *)*(long *)plVar6 + 4);
            }
          }
          if (local_12 == 0) {
            local_a = local_a & 0xffff0000;
            FUN_1558_0656(&local_a,unaff_SS,param_3);
            local_12 = FUN_1558_0618(&local_a,unaff_SS);
          }
          FUN_12c8_0324(local_6,*(undefined4 *)((int)(undefined4 *)_local_e + 0x6a));
          return local_12;
        }
      }
      iVar2 = iVar2 + 6;
      local_6 = local_6 + 1;
    } while (local_6 < (long)local_a);
  }
  return local_12;
}


