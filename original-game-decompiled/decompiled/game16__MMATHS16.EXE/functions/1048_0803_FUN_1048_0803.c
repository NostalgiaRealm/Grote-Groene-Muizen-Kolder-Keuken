
/* ==== FUN_1048_0803 @ 1048:0803 ==== 
 * signature: undefined __stdcall16far FUN_1048_0803(void)
 * body: 1048:0803-1048:0994
 */

undefined2 __stdcall16far FUN_1048_0803(undefined2 param_1,undefined2 param_2,int *param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined2 local_1a;
  undefined4 local_12;
  undefined1 local_e [8];
  undefined2 local_6;
  
  local_6 = 0;
  uVar4 = DAT_1610_2944._2_2_;
  iVar3 = (int)DAT_1610_2944;
  piVar1 = (int *)*(int *)(iVar3 + 0x1c);
  uVar8 = *(undefined2 *)(iVar3 + 0x1e);
  local_12 = (int *)CONCAT22(uVar8,piVar1);
  FUN_1038_0cbc(local_e,unaff_SS,(int *)param_3,param_3._2_2_,*local_12 + 2,piVar1[1]);
  if ((((*param_3 < ((int *)param_3)[2]) && (((int *)param_3)[1] < ((int *)param_3)[3])) &&
      (*(int *)((int)*(undefined4 *)local_12 + 10) == DAT_1610_080c)) &&
     ((cVar5 = FUN_1048_07ca(local_e,unaff_SS,*local_12 + 2,piVar1[1]), cVar5 != '\0' &&
      (*(int *)((int)DAT_1610_2944 + 6) < 0)))) {
    iVar6 = FUN_1008_18aa(param_1,param_2,(undefined2)DAT_1610_2950,DAT_1610_2950._2_2_,8);
    if ((iVar6 == 0) ||
       (iVar7 = FUN_1008_18aa(param_1,param_2,(undefined2)DAT_1610_294c,DAT_1610_294c._2_2_,8),
       iVar7 == 0)) {
      uVar8 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
      iVar7 = (int)DAT_1610_2944;
      if ((*(int *)(iVar7 + 6) < 0) &&
         (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 2) + 0x20) < 9)) {
        if (iVar6 == 0) {
          local_1a = *(undefined2 *)(iVar7 + 0x50);
        }
        else {
          local_1a = *(undefined2 *)(iVar7 + 0x54);
        }
      }
      else {
        local_1a = 0;
      }
      puVar2 = (undefined2 *)*(undefined4 *)(iVar3 + 2);
      local_6 = FUN_1048_0a6d(local_1a,(int *)param_3,param_3._2_2_,*puVar2,
                              ((undefined2 *)puVar2)[1]);
    }
  }
  return local_6;
}


