
/* ==== FUN_1430_0af0 @ 1430:0af0 ==== 
 * signature: undefined __stdcall16far FUN_1430_0af0(void)
 * body: 1430:0af0-1430:0b27
 */

void __stdcall16far FUN_1430_0af0(undefined1 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 in_stack_0000000e;
  undefined2 in_stack_00000012;
  undefined2 in_stack_00000014;
  
  iVar2 = 0;
  do {
    cVar1 = FUN_1020_0f0a();
    if (cVar1 != '\0') {
      FUN_1430_0954(param_1,iVar2,iVar2,in_stack_0000000e,in_stack_00000012,in_stack_00000014);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x36);
  return;
}


