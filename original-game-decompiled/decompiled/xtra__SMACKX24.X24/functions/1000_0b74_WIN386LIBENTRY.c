
/* ==== WIN386LIBENTRY @ 1000:0b74 ==== 
 * signature: undefined __cdecl16far WIN386LIBENTRY(void)
 * body: 1000:0b74-1000:0b92
 */

/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16far WIN386LIBENTRY(void)

{
  undefined1 *puVar1;
  undefined2 unaff_SS;
  undefined4 in_stack_00000000;
  
  puVar1 = &stack0x0004;
  FUN_1000_0b93();
  *(undefined4 *)(&stack0x0002 + (int)puVar1) = in_stack_00000000;
  return;
}


