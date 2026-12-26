
/* ==== FUN_004a7de0 @ 004a7de0 ==== 
 * signature: short __stdcall FUN_004a7de0(void)
 * body: 004a7de0-004a7ef6
 */

short FUN_004a7de0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  undefined4 in_stack_0000001c;
  short in_stack_00001708;
  short in_stack_00001720;
  short in_stack_00001724;
  undefined1 in_stack_00001728;
  
  FUN_004ff9ec();
  sVar5 = 0;
  if (*(int *)(DAT_005125d4 + 8) == 0) {
    sVar5 = 0;
  }
  else {
    uVar2 = FUN_004a77e0((int *)&stack0x00000000,100,in_stack_00001728);
    if ((char)uVar2 == '\0') {
      sVar5 = 0;
    }
    else {
      if ((in_stack_00001724 == in_stack_00001720) &&
         (*(short *)(DAT_005125d4 + 0x16f4) == in_stack_00001720)) {
        FUN_004a7a20(&stack0x00000000,DAT_005125d4 + 0x18,(int *)(DAT_005125d4 + 0x12bc));
      }
      else {
        FUN_0042cd00((undefined4 *)&stack0x00000014);
        in_stack_0000001c = *(undefined4 *)(DAT_005125d4 + 8);
        uVar2 = FUN_004052e0((int)&stack0x00000014);
        cVar1 = (char)uVar2;
        while (((cVar1 == '\0' &&
                (FUN_00413410((int *)&stack0x00000014), in_stack_00001708 <= in_stack_00001724)) &&
               ((sVar4 = sVar5, in_stack_00001708 < in_stack_00001720 ||
                (uVar3 = FUN_004a7a20(&stack0x00000000,(int)&stack0x0000002c,(int *)&stack0x000012d0
                                     ), sVar4 = in_stack_00001708, (char)uVar3 != '\0'))))) {
          uVar2 = FUN_004052e0((int)&stack0x00000014);
          cVar1 = (char)uVar2;
          sVar5 = sVar4;
        }
      }
      FUN_004a7b70((undefined4 *)&stack0x00000000);
      FUN_004a77b0((undefined4 *)&stack0x00000000);
    }
  }
  return sVar5;
}


