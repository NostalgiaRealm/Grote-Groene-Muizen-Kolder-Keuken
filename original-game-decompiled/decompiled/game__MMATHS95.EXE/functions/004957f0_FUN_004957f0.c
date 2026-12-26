
/* ==== FUN_004957f0 @ 004957f0 ==== 
 * signature: undefined __stdcall FUN_004957f0(int * param_1, int param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 004957f0-0049581d
 */

void FUN_004957f0(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * 0x10 + 0x10 + *param_1);
  *param_3 = *puVar1;
  *param_4 = puVar1[1];
  *param_5 = puVar1[2];
  return;
}


