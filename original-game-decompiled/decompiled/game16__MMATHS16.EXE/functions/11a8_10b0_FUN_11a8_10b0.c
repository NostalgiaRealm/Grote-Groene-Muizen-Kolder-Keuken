
/* ==== FUN_11a8_10b0 @ 11a8:10b0 ==== 
 * signature: undefined __cdecl16far FUN_11a8_10b0(void)
 * body: 11a8:10b0-11a8:1167
 */

/* WARNING: Removing unreachable block (ram,0x11a810e6) */

void __cdecl16far FUN_11a8_10b0(void)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  long local_a;
  
  if (*(int *)((int)DAT_1610_29f0 + 0x3a2) == 2) {
    uVar4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    if (*(char *)((int)DAT_1610_29f8 + 0x16fb) == '\0') {
      local_a = FUN_14c0_009a(*(undefined4 *)((int)DAT_1610_29f8 + 8));
      if (local_a < 2) {
        local_a = 2;
      }
      lVar1 = *(long *)((int)DAT_1610_29f0 + 0x38);
      if (lVar1 == 0) {
        uVar5 = FUN_1068_082c();
        uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
        iVar3 = (int)DAT_1610_29f0;
        *(undefined2 *)(iVar3 + 0x38) = (int)uVar5;
        *(undefined2 *)(iVar3 + 0x3a) = (int)((ulong)uVar5 >> 0x10);
      }
      else {
        FUN_1078_0c6e(1,(local_a + 4) * 4,(int)lVar1,(int)((ulong)lVar1 >> 0x10));
        if (DAT_1610_143e != 0) {
          return;
        }
      }
      puVar2 = (undefined4 *)*(long *)((int)DAT_1610_29f0 + 0x38);
      if (puVar2 != (undefined4 *)0x0) {
        *(long *)*puVar2 = local_a;
      }
    }
  }
  return;
}


