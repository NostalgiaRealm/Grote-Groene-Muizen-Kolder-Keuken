
/* ==== FUN_004c5c61 @ 004c5c61 ==== 
 * signature: undefined __fastcall FUN_004c5c61(int param_1, int param_2)
 * body: 004c5c61-004c5c63
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_004c5c61(int param_1,int param_2)

{
  code *pcVar1;
  char *unaff_EBX;
  
  (&stack0x00000000)[param_1 * 2] = (&stack0x00000000)[param_1 * 2] + (char)unaff_EBX;
  *unaff_EBX = *unaff_EBX + (char)((uint)param_2 >> 8);
  *(char *)(param_2 + 0x5c) = *(char *)(param_2 + 0x5c) + (char)param_1;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


