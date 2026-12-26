
/* ==== FUN_004c2b70 @ 004c2b70 ==== 
 * signature: undefined __stdcall FUN_004c2b70(undefined4 * param_1, short param_2, int param_3)
 * body: 004c2b70-004c2bf8
 */

void FUN_004c2b70(undefined4 *param_1,short param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (uint *)FUN_004c4940(*(int **)(*DAT_0051a670 + -0x13c +
                                         *(short *)(*(int *)*DAT_005125f0 + 8 + param_2 * 0x18) *
                                         0x166));
  if (puVar1 != (uint *)0x0) {
    iVar2 = FUN_004133b0(param_1,0x466d6170,param_3);
    uVar3 = FUN_004f3ce0(puVar1,(int)param_1,iVar2);
    DAT_005125be = (short)uVar3;
    return;
  }
  DAT_005125be = FUN_004c1110(param_1,0x466d6170,param_3,(uint *)0x0,'\0');
  return;
}


