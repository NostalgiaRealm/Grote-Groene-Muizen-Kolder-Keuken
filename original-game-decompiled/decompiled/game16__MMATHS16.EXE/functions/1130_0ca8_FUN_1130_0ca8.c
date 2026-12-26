
/* ==== FUN_1130_0ca8 @ 1130:0ca8 ==== 
 * signature: undefined __cdecl16far FUN_1130_0ca8(void)
 * body: 1130:0ca8-1130:0d28
 */

undefined2 __cdecl16far FUN_1130_0ca8(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long local_a;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  local_a = 0;
  local_a._0_2_ = 0;
  if (DAT_1610_29f0 != 0) {
    puVar4 = (undefined4 *)FUN_1050_0000(local_6,10);
    uVar2 = *puVar4;
    iVar1 = *(int *)((int)puVar4 + 2);
    while (iVar1 != 0) {
      uVar5 = FUN_1010_0122((int)uVar2,iVar1);
      local_4 = (undefined2)((ulong)uVar5 >> 0x10);
      cVar3 = FUN_13d0_0000(uVar5);
      if (cVar3 != '\0') {
        local_a = local_a + *(long *)((int)uVar5 + 0x26);
      }
      puVar4 = (undefined4 *)FUN_14a0_07d2(local_6,10,uVar2);
      uVar2 = *puVar4;
      iVar1 = *(int *)((int)puVar4 + 2);
    }
  }
  return (undefined2)local_a;
}


