
/* ==== FUN_00471c40 @ 00471c40 ==== 
 * signature: undefined __stdcall FUN_00471c40(int param_1, int param_2)
 * body: 00471c40-00471c7e
 */

void FUN_00471c40(int param_1,int param_2)

{
  undefined1 *puVar1;
  
  if (param_1 != 0) {
    puVar1 = (undefined1 *)(param_2 + 4);
    FUN_00471c10(*(short *)(param_2 + 2),puVar1);
    (*DAT_0051380c)(param_1,0,*(undefined2 *)(param_2 + 2),puVar1);
    FUN_00471c10(*(short *)(param_2 + 2),puVar1);
  }
  return;
}


