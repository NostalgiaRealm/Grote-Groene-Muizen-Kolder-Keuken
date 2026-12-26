
/* ==== FUN_004267e0 @ 004267e0 ==== 
 * signature: undefined __stdcall FUN_004267e0(uint * param_1, uint * param_2, int * param_3, undefined2 param_4)
 * body: 004267e0-00426812
 */

void FUN_004267e0(uint *param_1,uint *param_2,int *param_3,undefined2 param_4)

{
  undefined2 extraout_var;
  
  if (*param_3 != 0) {
    FUN_004253c0(param_3);
    FUN_00408a90((uint *)(param_3 + 1),param_2,(undefined4 *)((int)param_3 + 10),param_1,
                 CONCAT22(extraout_var,param_4),(uint *)0x0);
  }
  return;
}


