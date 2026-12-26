
/* ==== FUN_004036d0 @ 004036d0 ==== 
 * signature: undefined __stdcall FUN_004036d0(char * param_1, undefined4 * param_2)
 * body: 004036d0-00403728
 */

void FUN_004036d0(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 != '\0') {
    FUN_00476c60(param_2,param_2 + 1);
    FUN_00476c80(*(undefined **)(param_1 + 6),0);
    return;
  }
  FUN_00401700(param_2);
  FUN_00401750(*(undefined **)(param_1 + 6));
  if (DAT_00512ab0 != '\0') {
    uVar1 = FUN_00402550();
    param_2[1] = uVar1;
    FUN_00402530(DAT_00512d08);
  }
  return;
}


