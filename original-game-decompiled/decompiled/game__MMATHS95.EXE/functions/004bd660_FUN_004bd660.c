
/* ==== FUN_004bd660 @ 004bd660 ==== 
 * signature: undefined4 __stdcall FUN_004bd660(int param_1, undefined4 * param_2)
 * body: 004bd660-004bd67d
 */

undefined4 FUN_004bd660(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  param_2[1] = uVar1;
  return 0;
}


