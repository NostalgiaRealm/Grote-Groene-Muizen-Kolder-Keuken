
/* ==== FUN_0043a940 @ 0043a940 ==== 
 * signature: undefined __stdcall FUN_0043a940(undefined4 param_1, int param_2)
 * body: 0043a940-0043a969
 */

void FUN_0043a940(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(char *)(param_2 + 0x13) == '\0') {
    piVar1 = (int *)FUN_00402550();
    *(undefined4 *)**(undefined4 **)(**(int **)(*piVar1 + 0x16) + 0x2a) = param_1;
    *(undefined1 *)(param_2 + 0xc) = 1;
  }
  return;
}


