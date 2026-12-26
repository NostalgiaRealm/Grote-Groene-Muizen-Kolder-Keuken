
/* ==== FUN_00434a79 @ 00434a79 ==== 
 * signature: undefined __fastcall FUN_00434a79(int param_1)
 * body: 00434a79-00434a7b
 */

void __fastcall FUN_00434a79(int param_1)

{
  char in_AL;
  char cVar1;
  char cVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  undefined1 *unaff_retaddr;
  int in_stack_00000228;
  LPDWORD in_stack_0000022c;
  LPDWORD in_stack_00000230;
  LPDWORD in_stack_00000234;
  LPDWORD in_stack_00000238;
  
  cVar1 = (char)(param_1 + 1);
  *(char *)(unaff_EDI + 0x4a) = *(char *)(unaff_EDI + 0x4a) + cVar1;
  *(char *)(unaff_EBP + 0x4a) = *(char *)(unaff_EBP + 0x4a) + (char)unaff_EBX + '\x02';
  cVar2 = (char)((uint)(param_1 + 1) >> 8);
  *(char *)(unaff_EBX + 0x4d) = *(char *)(unaff_EBX + 0x4d) + cVar2;
  *(char *)(unaff_EBX + 0x4e) = *(char *)(unaff_EBX + 0x4e) + cVar2;
  *(char *)(param_1 + 0x220ed) = *(char *)(param_1 + 0x220ed) + in_AL;
  *(char *)(unaff_EBP + 0x50002444) = *(char *)(unaff_EBP + 0x50002444) + cVar1;
  FUN_0042b030((char *)(in_stack_00000228 + 0x26),unaff_retaddr);
  FUN_00427cc0((int *)&stack0x0000010c,&stack0x00000004,2);
  FUN_00434c90((int *)&stack0x0000010c,&stack0x00000004);
  FUN_0042a0f0(&stack0x00000004,&stack0x00000004);
  GetDiskFreeSpaceA(&stack0x00000004,in_stack_0000022c,in_stack_00000230,in_stack_00000234,
                    in_stack_00000238);
  return;
}


