
/* ==== FUN_1598_08b6 @ 1598:08b6 ==== 
 * signature: undefined __stdcall16far FUN_1598_08b6(void)
 * body: 1598:08b6-1598:08ec;1598:08ee-1598:09e2
 */

void __stdcall16far FUN_1598_08b6(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_4e [16];
  undefined1 local_e [4];
  undefined4 *local_a;
  
  FUN_1598_0748(param_1);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 2) == 0) {
    if (*(int *)(iVar1 + 4) == -1000) {
      _local_a = (undefined4 *)CONCAT22(unaff_SS,local_4e);
    }
    else {
      puVar2 = (undefined4 *)FUN_1010_0000(local_e,*(undefined2 *)(iVar1 + 4),1);
      _local_a = (undefined4 *)FUN_1010_02c0(*puVar2);
    }
    if (_local_a != (undefined4 *)0x0) {
      uVar4 = (undefined2)((ulong)_local_a >> 0x10);
      puVar2 = (undefined4 *)_local_a;
      *(undefined1 *)((int)puVar2 + 0xe) = *(undefined1 *)(iVar1 + 8);
      *(undefined1 *)((int)puVar2 + 0xf) = *(undefined1 *)(iVar1 + 9);
      *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) | 0xc;
      puVar2[4] = *(undefined4 *)(iVar1 + 0x12);
      puVar2[5] = *(undefined4 *)(iVar1 + 10);
      puVar2[6] = *(undefined4 *)(iVar1 + 0x16);
      *(undefined2 *)(puVar2 + 7) = *(undefined2 *)(iVar1 + 0x1a);
      *(undefined4 *)((int)puVar2 + 0x1e) = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 *)((int)puVar2 + 0x22) = *(undefined4 *)(iVar1 + 0x20);
      *(undefined4 *)((int)puVar2 + 0x2e) = *(undefined4 *)(iVar1 + 0x2c);
      *(undefined1 *)((int)puVar2 + 0x33) = *(undefined1 *)(iVar1 + 0x30);
      *(undefined2 *)((int)puVar2 + 0x36) = *(undefined2 *)(iVar1 + 0x32);
      *_local_a = *(undefined4 *)(iVar1 + 0x34);
      if (*(int *)(iVar1 + 4) == -1000) {
        FUN_13e0_07a0(0xc,_local_a);
      }
    }
  }
  return;
}


