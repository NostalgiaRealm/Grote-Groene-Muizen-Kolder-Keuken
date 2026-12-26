
/* ==== FUN_1598_07d2 @ 1598:07d2 ==== 
 * signature: undefined __stdcall16far FUN_1598_07d2(void)
 * body: 1598:07d2-1598:08b4
 */

void __stdcall16far FUN_1598_07d2(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined1 local_e [4];
  undefined1 local_a [4];
  undefined4 local_6;
  
  local_6 = param_1;
  FUN_1598_0748(param_1);
  if (*(int *)((int)param_1 + 2) == 0) {
    uVar3 = (undefined2)((ulong)local_6 >> 0x10);
    if (*(char *)((int)local_6 + 6) != '\0') {
      puVar1 = (undefined4 *)FUN_1010_0000(local_a,*(undefined2 *)((int)local_6 + 4),1);
      FUN_10c0_0000(*puVar1);
    }
    puVar1 = (undefined4 *)FUN_1010_0000(local_e,*(undefined2 *)((int)local_6 + 4),1);
    puVar5 = (undefined4 *)FUN_1010_02c0(*puVar1);
    uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
    puVar1 = (undefined4 *)puVar5;
    if (puVar5 != (undefined4 *)0x0) {
      uVar4 = (undefined2)((ulong)local_6 >> 0x10);
      iVar2 = (int)local_6;
      *(undefined1 *)(iVar2 + 8) = *(undefined1 *)((int)puVar1 + 0xe);
      *(undefined1 *)(iVar2 + 9) = *(undefined1 *)((int)puVar1 + 0xf);
      *(undefined4 *)(iVar2 + 10) = puVar1[5];
      *(undefined4 *)(iVar2 + 0xe) = 0;
      *(undefined4 *)(iVar2 + 0x12) = puVar1[4];
      *(undefined4 *)(iVar2 + 0x16) = puVar1[6];
      *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(puVar1 + 7);
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)((int)puVar1 + 0x1e);
      *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)((int)puVar1 + 0x22);
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)((int)puVar1 + 0x2e);
      *(uint *)(iVar2 + 0x30) = (uint)*(byte *)((int)puVar1 + 0x33);
      *(undefined2 *)(iVar2 + 0x32) = *(undefined2 *)((int)puVar1 + 0x36);
      *(undefined4 *)(iVar2 + 0x34) = *puVar5;
    }
  }
  return;
}


