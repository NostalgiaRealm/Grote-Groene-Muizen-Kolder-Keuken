
/* ==== FUN_004cd270 @ 004cd270 ==== 
 * signature: undefined4 __stdcall FUN_004cd270(int param_1, short param_2, undefined4 param_3, uint param_4, int * param_5, int * param_6, int * param_7)
 * body: 004cd270-004cd3f6
 */

uint FUN_004cd270(int param_1,short param_2,undefined4 param_3,uint param_4,int *param_5,
                 int *param_6,int *param_7)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 in_EAX;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  short sVar5;
  short sStack_2;
  
  *param_7 = 0;
  if (param_2 < 1) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),param_2) & 0xffffff00;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x5ee + param_2 * 0x18);
  pcVar1 = (char *)(param_1 + 0x5e8 + param_2 * 0x18);
  sStack_2 = (short)((uint)uVar2 >> 0x10);
  if ((sStack_2 != 0) &&
     (cVar4 = FUN_004cd210(uVar2,param_3,param_4,param_5,param_6,param_7), cVar4 != '\0')) {
    return CONCAT31(extraout_var,1);
  }
  if (*pcVar1 == '\x10') {
    uVar2 = *(undefined4 *)(pcVar1 + 2);
    sStack_2 = (short)((uint)uVar2 >> 0x10);
    if ((sStack_2 != 0) &&
       (cVar4 = FUN_004cd210(uVar2,param_3,param_4,param_5,param_6,param_7), cVar4 != '\0')) {
      return CONCAT31(extraout_var_00,1);
    }
  }
  sStack_2 = (short)((uint)*(undefined4 *)(DAT_005125d4 + 0x648) >> 0x10);
  if ((sStack_2 != 0) &&
     (cVar4 = FUN_004cd210(*(undefined4 *)(DAT_005125d4 + 0x648),param_3,param_4,param_5,param_6,
                           param_7), cVar4 != '\0')) {
    return CONCAT31(extraout_var_01,1);
  }
  sVar5 = 1;
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      iVar3 = *(int *)(*DAT_0051a670 + -0x142 +
                      *(short *)(*(int *)*DAT_005125f0 + 8 + sVar5 * 0x18) * 0x166);
      if ((iVar3 != 0) &&
         (cVar4 = FUN_004e86d0(DAT_00512618,iVar3,(ushort)param_3,param_4,param_5,param_6,param_7),
         cVar4 != '\0')) {
        return CONCAT31(extraout_var_02,1);
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return (uint)DAT_005125f0 & 0xffffff00;
}


