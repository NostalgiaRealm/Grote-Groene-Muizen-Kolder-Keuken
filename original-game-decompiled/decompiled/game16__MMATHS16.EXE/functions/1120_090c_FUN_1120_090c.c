
/* ==== FUN_1120_090c @ 1120:090c ==== 
 * signature: undefined __stdcall16far FUN_1120_090c(void)
 * body: 1120:090c-1120:09c7
 */

undefined2 __stdcall16far FUN_1120_090c(undefined4 param_1,int *param_2,undefined2 param_3)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long local_e;
  undefined4 local_6;
  
  local_e = FUN_1068_0574(param_2,param_3);
  plVar2 = *(long **)param_2;
  lVar1 = *plVar2;
  uVar3 = (uint)lVar1;
  iVar4 = (param_1._2_2_ - *(int *)((int)(long *)plVar2 + 2)) - (uint)((uint)param_1 < uVar3);
  local_6 = CONCAT22(iVar4,(uint)param_1 - uVar3);
  if ((-1 < iVar4) && ((0 < iVar4 || ((uint)param_1 - uVar3 != 0)))) {
    lVar5 = FUN_1078_0c6e();
    if (lVar5 == 0) {
      return DAT_1610_143e;
    }
  }
  FUN_1120_0d42(local_e - lVar1,*param_2 + (uint)param_1,param_2[1],*param_2 + uVar3,param_2[1]);
  if (0 < local_6) {
    FUN_1120_0e94(local_6,CONCAT22((int)((ulong)*(undefined4 *)param_2 >> 0x10),
                                   (int)*(undefined4 *)param_2 + uVar3));
  }
  **(undefined4 **)param_2 = param_1;
  return 0;
}


