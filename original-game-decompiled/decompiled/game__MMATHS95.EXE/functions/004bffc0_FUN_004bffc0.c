
/* ==== FUN_004bffc0 @ 004bffc0 ==== 
 * signature: undefined __stdcall FUN_004bffc0(int * param_1, undefined1 param_2, int * param_3)
 * body: 004bffc0-004bffe9
 */

void FUN_004bffc0(int *param_1,undefined1 param_2,int *param_3)

{
  undefined2 *puVar1;
  
  puVar1 = FUN_004345a0(param_1);
  *param_3 = (int)puVar1;
  FUN_00434a30(*param_3,param_2);
  FUN_00434600((short *)*param_3);
  return;
}


