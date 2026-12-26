
/* ==== FUN_1000_5329 @ 1000:5329 ==== 
 * signature: undefined __stdcall16near FUN_1000_5329(undefined2 * param_1)
 * body: 1000:5329-1000:5338
 */

void FUN_1000_5329(undefined2 *param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  undefined2 in_stack_00000000;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if (!(bool)in_CF) {
    *param_1 = uVar2;
  }
  FUN_1000_5848();
  return;
}


