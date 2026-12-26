
/* ==== FUN_004ac730 @ 004ac730 ==== 
 * signature: undefined __stdcall FUN_004ac730(uint * param_1, uint * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004ac730-004ac7b2
 */

void FUN_004ac730(uint *param_1,uint *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  
  sVar2 = FUN_00410d10(param_1);
  sVar3 = FUN_00410d10(param_2);
  puVar4 = (undefined4 *)FUN_00410fa0((int)(short)(sVar2 + sVar3 + 2),1);
  puVar1 = param_4;
  *param_4 = puVar4;
  FID_conflict__memcpy((void *)*puVar4,&param_3,2);
  FID_conflict__memcpy((void *)(*(int *)*puVar1 + 2),(void *)*param_1,(int)sVar2);
  FID_conflict__memcpy((void *)(*(int *)*puVar1 + (int)sVar2 + 2),(void *)*param_2,(int)sVar3);
  return;
}


