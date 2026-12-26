
/* ==== FUN_0042af00 @ 0042af00 ==== 
 * signature: undefined4 __stdcall FUN_0042af00(int * param_1, void * param_2)
 * body: 0042af00-0042af47
 */

uint FUN_0042af00(int *param_1,void *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*param_1 != 0x50415448) {
    FUN_00427cc0(param_1,(byte *)0x0,2);
  }
  if ((short)param_1[2] < 2) {
    uVar1 = FUN_00427d00(&DAT_005198a8,param_2);
    return uVar1 & 0xffffff00;
  }
  uVar2 = FUN_00427d00((byte *)((int)param_1 + *(short *)((int)param_1 + 0xe) + 0x10),param_2);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


