
/* ==== FUN_004c4180 @ 004c4180 ==== 
 * signature: undefined __stdcall FUN_004c4180(uint * param_1, uint * param_2, undefined4 param_3, char param_4)
 * body: 004c4180-004c41fe
 */

void FUN_004c4180(uint *param_1,uint *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_4;
  
  if (param_1 != (uint *)0x0) {
    uVar2 = (int)(short)param_3 << 0x10 | (int)param_3._2_2_;
    iVar1 = FUN_004178a0((int *)param_1,uVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_004011d0(param_3);
      if (((iVar1 != 0) && (*(char *)(iVar1 + 0xe) != '\0')) &&
         ((*(char *)(*(int *)*DAT_005125f0 + 0x10 + (short)param_3 * 0x18) == '\0' ||
          (param_4 != '\0')))) {
        FUN_00438790(param_1,uVar2);
        local_4 = param_3;
        FUN_00426fc0(param_2,&local_4);
      }
    }
  }
  return;
}


