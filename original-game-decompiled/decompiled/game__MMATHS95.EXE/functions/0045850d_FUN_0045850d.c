
/* ==== FUN_0045850d @ 0045850d ==== 
 * signature: undefined __fastcall FUN_0045850d(int param_1, undefined2 param_2)
 * body: 0045850d-0045850f
 */

void __fastcall FUN_0045850d(int param_1,undefined2 param_2)

{
  short sVar1;
  int in_EAX;
  short sVar2;
  short sVar3;
  short sVar4;
  int unaff_EBX;
  short sStack00000004;
  short sStack00000006;
  short sStack00000008;
  short sStack0000000a;
  int in_stack_00000014;
  
  *(int *)(unaff_EBX + -0x7ccfffbb) = *(int *)(unaff_EBX + -0x7ccfffbb) + in_EAX;
  *(char *)(in_EAX + -0x7d) = *(char *)(in_EAX + -0x7d) + (char)((uint)in_EAX >> 8);
  *(char *)(param_1 + -0x7cffba7d) = *(char *)(param_1 + -0x7cffba7d) + (char)unaff_EBX;
  in(param_2);
  if (*(int *)(in_stack_00000014 + 0x1c) == 0) {
    FUN_004389a0(in_stack_00000014);
    return;
  }
  sStack0000000a = 0;
  do {
    sVar1 = *(short *)(in_stack_00000014 + 0x38) + *(short *)(in_stack_00000014 + 0x3a);
    *(short *)(in_stack_00000014 + 0x38) = sVar1;
    if (*(short *)(in_stack_00000014 + 0x3c) < sVar1) {
      *(undefined4 *)(in_stack_00000014 + 0x18) = 0;
      return;
    }
    *(short *)(in_stack_00000014 + 0x46) =
         *(short *)(in_stack_00000014 + 0x46) + *(short *)(in_stack_00000014 + 0x4a);
    sVar3 = *(short *)(in_stack_00000014 + 0x4c) + *(short *)(in_stack_00000014 + 0x48);
    *(short *)(in_stack_00000014 + 0x48) = sVar3;
    sStack00000006 = *(short *)(in_stack_00000014 + 0x28);
    sVar1 = *(short *)(in_stack_00000014 + 0x2c);
    sVar2 = *(short *)(in_stack_00000014 + 0x42);
    sStack00000004 = *(short *)(in_stack_00000014 + 0x44);
    sVar4 = sStack00000006;
    sStack00000008 = sVar1;
    switch(*(undefined1 *)(in_stack_00000014 + 0x10)) {
    case 0x1d:
      sVar1 = (short)*(undefined4 *)(in_stack_00000014 + 0x34) - sVar3;
      sStack00000004 = sVar3;
      break;
    case 0x1e:
      sVar2 = *(short *)(in_stack_00000014 + 0x46);
      sVar1 = (short)*(undefined4 *)(in_stack_00000014 + 0x34) - sVar3;
      sStack00000004 = sVar3;
      sStack00000006 = (short)*(undefined4 *)(in_stack_00000014 + 0x30) - sVar2;
      break;
    case 0x1f:
      sVar2 = *(short *)(in_stack_00000014 + 0x46);
      sVar1 = (short)*(undefined4 *)(in_stack_00000014 + 0x34) - sVar3;
      sVar4 = (short)*(undefined4 *)(in_stack_00000014 + 0x30) - sVar2;
      sStack00000004 = sVar3;
      break;
    case 0x20:
      sVar2 = *(short *)(in_stack_00000014 + 0x46);
      sStack00000006 = (short)*(undefined4 *)(in_stack_00000014 + 0x30) - sVar2;
      break;
    case 0x21:
      sVar2 = *(short *)(in_stack_00000014 + 0x46);
      goto LAB_00458652;
    case 0x22:
      sStack00000004 = sVar3;
      sStack00000008 = (short)*(undefined4 *)(in_stack_00000014 + 0x34) - sVar3;
      break;
    case 0x23:
      sVar2 = *(short *)(in_stack_00000014 + 0x46);
      sStack00000004 = sVar3;
      sStack00000006 = (short)*(undefined4 *)(in_stack_00000014 + 0x30) - sVar2;
      sStack00000008 = (short)*(undefined4 *)(in_stack_00000014 + 0x34) - sVar3;
      break;
    case 0x24:
      sVar2 = *(short *)(in_stack_00000014 + 0x46);
      sStack00000004 = sVar3;
      sStack00000008 = (short)*(undefined4 *)(in_stack_00000014 + 0x34) - sVar3;
LAB_00458652:
      sVar4 = (short)*(undefined4 *)(in_stack_00000014 + 0x30) - sVar2;
    }
    if ((0 < sVar2) && (0 < sStack00000004)) {
      FUN_00426b40(in_stack_00000014,(int)sStack00000006,(int)sStack00000008,(int)sVar2,
                   (int)sStack00000004,(int)sVar4,(int)sVar1,0xcc0020);
    }
    *(undefined2 *)(in_stack_00000014 + 0x4e) = *(undefined2 *)(in_stack_00000014 + 0x46);
    *(undefined2 *)(in_stack_00000014 + 0x50) = *(undefined2 *)(in_stack_00000014 + 0x48);
    sStack0000000a = sStack0000000a + 1;
    if (*(short *)(in_stack_00000014 + 0x40) <= sStack0000000a) {
      return;
    }
  } while( true );
}


