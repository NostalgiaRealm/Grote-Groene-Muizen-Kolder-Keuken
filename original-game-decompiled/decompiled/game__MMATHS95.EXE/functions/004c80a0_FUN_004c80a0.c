
/* ==== FUN_004c80a0 @ 004c80a0 ==== 
 * signature: undefined __stdcall FUN_004c80a0(void)
 * body: 004c80a0-004c814e
 */

void FUN_004c80a0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uStack00000008;
  short in_stack_000016f4;
  ushort *in_stack_0000170c;
  short in_stack_00001710;
  short in_stack_00001714;
  
  FUN_004ff9ec();
  FUN_00402e90(in_stack_0000170c);
  if ((in_stack_00001714 == in_stack_00001710) &&
     (*(short *)(DAT_005125d4 + 0x16f4) == in_stack_00001710)) {
    FUN_004c7ff0(DAT_005125d4,in_stack_0000170c);
  }
  else {
    FUN_0042cd00((undefined4 *)&stack0x00000000);
    uStack00000008 = *(undefined4 *)(DAT_005125d4 + 8);
    uVar2 = FUN_004052e0((int)&stack0x00000000);
    cVar1 = (char)uVar2;
    while ((cVar1 == '\0' &&
           (FUN_00405300((int *)&stack0x00000000,2), in_stack_000016f4 <= in_stack_00001714))) {
      if (in_stack_00001710 <= in_stack_000016f4) {
        FUN_004c7ff0((int)&stack0x00000000,in_stack_0000170c);
      }
      uVar2 = FUN_004052e0((int)&stack0x00000000);
      cVar1 = (char)uVar2;
    }
  }
  return;
}


