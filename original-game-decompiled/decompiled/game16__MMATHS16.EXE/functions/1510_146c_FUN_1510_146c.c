
/* ==== FUN_1510_146c @ 1510:146c ==== 
 * signature: undefined __stdcall16far FUN_1510_146c(void)
 * body: 1510:146c-1510:14ab
 */

void __stdcall16far FUN_1510_146c(undefined4 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(long *)((int)*param_1 + 0x18) != 0) {
    FUN_1510_1392((undefined4 *)param_1,uVar1);
  }
  FUN_1058_0a5e(*(undefined4 *)((int)*param_1 + 0x10));
  FUN_1058_0a5e((undefined4 *)param_1,uVar1);
  return;
}


