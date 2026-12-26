
/* ==== FUN_004b90f0 @ 004b90f0 ==== 
 * signature: undefined4 __stdcall FUN_004b90f0(int * param_1, LONG * param_2)
 * body: 004b90f0-004b9171
 */

undefined4 FUN_004b90f0(int *param_1,LONG *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(byte *)(param_1 + 5) & 8) != 0) {
    uVar3 = *(undefined4 *)(param_1[7] + 0x10);
    local_4 = *(undefined4 *)(param_1[7] + 0x14);
    local_8._0_2_ = (short)uVar3;
    sVar1 = -(short)local_8;
    local_8._2_2_ = (short)((uint)uVar3 >> 0x10);
    sVar2 = -local_8._2_2_;
    local_8 = uVar3;
    FUN_00402190((short *)&local_8,sVar2,sVar1);
    *param_2 = (int)(short)local_8;
    param_2[1] = (int)local_8._2_2_;
    param_2[2] = (int)(short)local_4;
    param_2[3] = (int)local_4._2_2_;
    return 0;
  }
  uVar3 = FUN_004bfa60(param_1,param_2);
  return uVar3;
}


