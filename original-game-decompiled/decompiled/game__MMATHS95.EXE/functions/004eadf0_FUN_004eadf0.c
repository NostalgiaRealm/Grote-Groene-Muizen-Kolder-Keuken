
/* ==== FUN_004eadf0 @ 004eadf0 ==== 
 * signature: undefined __stdcall FUN_004eadf0(undefined4 * param_1, char param_2)
 * body: 004eadf0-004eae17
 */

void FUN_004eadf0(undefined4 *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    *(char *)(iVar1 + 0x27) = param_2 + '\x01';
    FUN_004e8f40(*param_1,8);
  }
  return;
}


