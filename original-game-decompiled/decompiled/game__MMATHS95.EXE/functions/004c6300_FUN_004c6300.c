
/* ==== FUN_004c6300 @ 004c6300 ==== 
 * signature: undefined __stdcall FUN_004c6300(uint * param_1, undefined4 * param_2, short param_3, int * param_4, char param_5)
 * body: 004c6300-004c633b
 */

void FUN_004c6300(uint *param_1,undefined4 *param_2,short param_3,int *param_4,char param_5)

{
  uint *puVar1;
  
  puVar1 = FUN_00486300(*(undefined4 **)*param_1,(byte *)((undefined4 *)*param_1)[1]);
  FUN_00414330(param_1);
  FUN_004c58c0(puVar1,param_2,param_3,param_4,param_5);
  return;
}


