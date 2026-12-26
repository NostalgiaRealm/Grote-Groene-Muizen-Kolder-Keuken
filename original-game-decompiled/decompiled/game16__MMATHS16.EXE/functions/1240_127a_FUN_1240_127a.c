
/* ==== FUN_1240_127a @ 1240:127a ==== 
 * signature: undefined __stdcall16far FUN_1240_127a(void)
 * body: 1240:127a-1240:1331
 */

void __stdcall16far FUN_1240_127a(long param_1,long param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_2 < 1) {
    param_2 = 1;
  }
  if (32000 < param_1) {
    param_1 = 32000;
  }
  iVar3 = ((param_1._2_2_ - param_2._2_2_) - (uint)((uint)param_1 < (uint)param_2)) +
          (uint)(0xfffe < (uint)param_1 - (uint)param_2);
  local_6 = CONCAT22(iVar3,((uint)param_1 - (uint)param_2) + 1);
  if (iVar3 < 0) {
    local_6 = 0;
  }
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  uVar2 = *param_3;
  uVar1 = ((uint *)param_3)[1];
  uVar5 = CONCAT22(uVar1,uVar2);
  param_2 = param_2 + -1;
  iVar3 = FUN_1068_0574((uint *)param_3,uVar4);
  iVar3 = iVar3 + uVar2 + -1;
  local_a = CONCAT22(uVar1,iVar3);
  uVar5 = FUN_11e0_0584(iVar3,uVar1,param_2,uVar5);
  uVar1 = (uint)uVar5;
  uVar6 = CONCAT22(-(uint)(uVar1 < uVar2),uVar1 - uVar2);
  uVar2 = FUN_11e0_0584(local_a,local_6,uVar5);
  FUN_1240_1218(uVar2 - uVar1,-(uint)(uVar2 < uVar1),uVar6,param_3);
  return;
}


