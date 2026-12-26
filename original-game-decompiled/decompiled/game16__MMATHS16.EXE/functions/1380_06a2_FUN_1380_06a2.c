
/* ==== FUN_1380_06a2 @ 1380:06a2 ==== 
 * signature: undefined __stdcall16far FUN_1380_06a2(void)
 * body: 1380:06a2-1380:0770;1380:0772-1380:07c2;1380:07c4-1380:07f4
 */

void __stdcall16far FUN_1380_06a2(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 unaff_SS;
  long lVar5;
  int iVar6;
  
  if ((param_1 != param_3) || (param_2 != param_4)) {
    uVar2 = FUN_1028_095e(0x1610);
    lVar5 = FUN_1230_11e0(0,0,param_3,param_4);
    if (lVar5 == 0) {
      *(undefined4 *)*(undefined4 *)&DAT_1610_28fc = *(undefined4 *)(param_3 + 0x90);
    }
    else {
      *(undefined4 *)((int)lVar5 + 0x90) = *(undefined4 *)(param_3 + 0x90);
    }
    if ((param_3 == *(int *)&DAT_1610_2794) &&
       (param_4 == *(int *)((int)(undefined4 *)&DAT_1610_2794 + 2))) {
      *(undefined4 *)&DAT_1610_2794 = 0;
    }
    if (param_2 == 0 && param_1 == 0) {
      lVar5 = FUN_1230_11e0(0,0,0,0);
      uVar3 = (undefined2)((ulong)lVar5 >> 0x10);
      if (lVar5 == 0) {
        piVar1 = (int *)*(undefined4 *)&DAT_1610_28fc;
        *piVar1 = param_3;
        ((int *)piVar1)[1] = param_4;
      }
      else {
        *(int *)((int)lVar5 + 0x90) = param_3;
        *(int *)((int)lVar5 + 0x92) = param_4;
      }
      *(undefined4 *)(param_3 + 0x90) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x90) = *(undefined4 *)(param_1 + 0x90);
      *(int *)(param_1 + 0x90) = param_3;
      *(int *)(param_1 + 0x92) = param_4;
    }
    iVar6 = *(int *)((int)*(undefined4 *)*(undefined4 *)(param_3 + 0x82) + 0x10);
    if (param_2 == 0 && param_1 == 0) {
      SETWINDOWPOS(0x1230,0x13,0,0,0,1);
      param_3 = 2;
      FUN_10e0_0be4(2);
      uVar3 = extraout_DX;
      param_4 = iVar6;
    }
    else {
      uVar4 = 0x1230;
      uVar3 = ISWINDOWVISIBLE(0x1230,iVar6,param_3,param_4);
      FUN_10f0_0516(0x10001,uVar3,uVar4,iVar6);
      uVar3 = extraout_DX_00;
    }
    uVar4 = FUN_1028_095e(uVar2,in_DX,param_3,param_4);
    FUN_10f0_06b6(1,uVar4,uVar3,uVar2,in_DX);
  }
  return;
}


