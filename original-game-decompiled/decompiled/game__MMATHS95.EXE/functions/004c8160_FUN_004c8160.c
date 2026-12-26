
/* ==== FUN_004c8160 @ 004c8160 ==== 
 * signature: undefined4 __stdcall FUN_004c8160(void)
 * body: 004c8160-004c81c4
 */

undefined4 FUN_004c8160(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack00000008;
  short in_stack_0000064e;
  short in_stack_00000652;
  
  FUN_004ff9ec();
  FUN_0042cd00((undefined4 *)&stack0x00000000);
  uStack00000008 = *(undefined4 *)(DAT_005125d4 + 8);
  do {
    uVar1 = FUN_004052e0((int)&stack0x00000000);
    if ((char)uVar1 != '\0') {
      return uVar1 & 0xffffff00;
    }
    uVar2 = FUN_00405300((int *)&stack0x00000000,2);
  } while ((in_stack_0000064e == 0) && (in_stack_00000652 == 0));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


