
/* ==== FUN_1490_081c @ 1490:081c ==== 
 * signature: undefined __stdcall16far FUN_1490_081c(void)
 * body: 1490:081c-1490:08fb
 */

void __stdcall16far FUN_1490_081c(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 local_a;
  int iStack_8;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  iStack_8 = (int)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10);
  local_a = (undefined2)*(undefined4 *)(param_1 + 2);
  puVar2 = (undefined4 *)FUN_14a0_0734(local_6,local_a,iStack_8 + -1);
  uVar1 = *puVar2;
  iVar4 = *(int *)((int)puVar2 + 2);
  do {
    if (iVar4 == 0) {
      return;
    }
    iVar3 = (int)uVar1;
    if (*(int *)(param_1 + 6) <= iVar3) {
      if (*(int *)(param_1 + 6) != iVar3) {
        return;
      }
      if (*(int *)(param_1 + 8) < iVar4) {
        return;
      }
    }
    if (((*(char *)(param_1 + 0x12) == '\0') ||
        (*(char *)(iVar3 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 0x10) == '\0')) ||
       (*(char *)(param_1 + 0x13) != '\0')) {
      uVar5 = FUN_1010_0122(iVar3,iVar4);
      local_4 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar4 = (int)uVar5;
      if ((*(char *)(iVar4 + 0xe) != '\0') &&
         (*(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) & 0xef77,
         (*(byte *)(iVar4 + 0xc) & 4) != 0)) {
        FUN_1010_02de(uVar1);
        *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) & 0xfefb;
        FUN_1040_0c48(1,uVar1);
      }
    }
    puVar2 = (undefined4 *)FUN_14a0_0734(local_6,uVar1);
    uVar1 = *puVar2;
    iVar4 = *(int *)((int)puVar2 + 2);
  } while( true );
}


