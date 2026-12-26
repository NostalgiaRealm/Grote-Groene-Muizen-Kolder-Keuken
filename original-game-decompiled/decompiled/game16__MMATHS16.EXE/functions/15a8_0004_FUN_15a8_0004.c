
/* ==== FUN_15a8_0004 @ 15a8:0004 ==== 
 * signature: undefined __stdcall16far FUN_15a8_0004(void)
 * body: 15a8:0004-15a8:00f3
 */

int * __stdcall16far FUN_15a8_0004(int *param_1,undefined4 param_2,int *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  uint *puVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined1 local_c [4];
  undefined4 local_8;
  int local_4;
  
  puVar5 = (uint *)0x1298;
  puVar1 = (undefined4 *)FUN_1298_0adc(local_c,param_2);
  local_8 = *puVar1;
  if ((param_2._2_2_ & 0xc0) == 0xc0) {
    iVar2 = param_3[1] + *(int *)((int)puVar1 + 2) + 4;
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    piVar3 = (int *)param_1;
    if (piVar3[3] < iVar2) {
      puVar5 = (uint *)&UINT_1610_1740;
      OFFSETRECT(0x1298,-(iVar2 - piVar3[3]),0,param_3);
    }
    uVar6 = 100;
    iVar2 = GETSYSTEMMETRICS(puVar5,4);
    local_4 = iVar2 + param_3[1] + local_8._2_2_ + -5;
    if (local_4 < piVar3[1]) {
      uVar6 = param_4;
      OFFSETRECT((uint *)&UINT_1610_1740,piVar3[1] - local_4,0,param_3);
    }
    iVar2 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0x1e,uVar6);
    local_4 = iVar2 + *param_3 + (int)local_8 + 4;
    if (piVar3[2] < local_4) {
      OFFSETRECT((uint *)&UINT_1610_1740,0,piVar3[2] - local_4,param_3);
    }
    iVar2 = (param_3[2] - (int)local_8) + -4;
    if (iVar2 < *param_1) {
      OFFSETRECT((uint *)&UINT_1610_1740,0,-(iVar2 - *param_1),param_3);
    }
  }
  return (int *)CONCAT22(param_4,param_3);
}


