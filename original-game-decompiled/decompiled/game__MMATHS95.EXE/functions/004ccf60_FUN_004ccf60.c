
/* ==== FUN_004ccf60 @ 004ccf60 ==== 
 * signature: undefined __stdcall FUN_004ccf60(uint * param_1, char param_2, undefined4 param_3, short param_4)
 * body: 004ccf60-004ccfce
 */

void FUN_004ccf60(uint *param_1,char param_2,undefined4 param_3,short param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  
  sVar1 = FUN_00401030(1);
  iVar2 = FUN_004ccd00(sVar1);
  if (param_2 != '\0') {
    param_1 = FUN_004161d0(param_1,1);
  }
  FUN_004e8690(DAT_00512618,iVar2,*(char *)(DAT_005125f0 + 0x47));
  piVar3 = FUN_004e8970(DAT_00512618,iVar2,param_1,0,(int)param_4);
  if (piVar3 != (int *)0x0) {
    FUN_00410120(DAT_00512618,piVar3,0);
  }
  return;
}


