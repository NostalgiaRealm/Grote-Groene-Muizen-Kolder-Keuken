
/* ==== FUN_004edd60 @ 004edd60 ==== 
 * signature: undefined __stdcall FUN_004edd60(short param_1, short param_2, char param_3, uint * param_4)
 * body: 004edd60-004edd9a
 */

void FUN_004edd60(short param_1,short param_2,char param_3,uint *param_4)

{
  uint uVar1;
  
  if (param_3 != '\0') {
    FUN_00497f80(param_1,(int)param_2,*param_4);
    return;
  }
  uVar1 = FUN_00497f30(param_1,(int)param_2);
  *param_4 = uVar1;
  return;
}


