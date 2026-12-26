
/* ==== FUN_00431c90 @ 00431c90 ==== 
 * signature: int __stdcall FUN_00431c90(int * param_1, short param_2)
 * body: 00431c90-00431cb7
 */

int FUN_00431c90(int *param_1,short param_2)

{
  short *psVar1;
  
  psVar1 = (short *)(*(int *)*param_1 + *param_1);
  if (*psVar1 <= param_2) {
    return 0;
  }
  return *(int *)(psVar1 + param_2 * 2 + 3) - *(int *)(psVar1 + param_2 * 2 + 1);
}


