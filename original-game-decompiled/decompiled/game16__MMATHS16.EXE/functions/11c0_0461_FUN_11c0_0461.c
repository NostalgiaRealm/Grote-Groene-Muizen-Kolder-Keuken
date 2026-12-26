
/* ==== FUN_11c0_0461 @ 11c0:0461 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0461(void)
 * body: 11c0:0461-11c0:0578
 */

void __stdcall16far
FUN_11c0_0461(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (((int *)param_8 != (int *)0x0) || (param_8._2_2_ != 0)) {
    if (**(int **)param_8 == 0xe) {
      uVar3 = (undefined2)((ulong)*(undefined4 *)param_8 >> 0x10);
      iVar2 = (int)*(undefined4 *)param_8;
      if ((*(int *)(iVar2 + 0xc) != 0) || (*(int *)(iVar2 + 0xe) != 0)) {
        uVar3 = (undefined2)((ulong)*(undefined4 *)param_8 >> 0x10);
        iVar2 = (int)*(undefined4 *)param_8;
        FUN_1130_0c7c(*(undefined2 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 0xe));
        uVar3 = (undefined2)((ulong)*(undefined4 *)param_8 >> 0x10);
        iVar2 = (int)*(undefined4 *)param_8;
        *(undefined2 *)(iVar2 + 0xc) = 0;
        *(undefined2 *)(iVar2 + 0xe) = 0;
      }
    }
    else {
      FUN_10c0_0324(0x10,0,(int *)param_8,param_8._2_2_);
      **(undefined2 **)param_8 = 0xe;
      if (((*(int *)((int)*(undefined4 *)param_8 + 10) != 0) &&
          (*(int *)((int)*(undefined4 *)param_8 + 10) != DAT_1610_080c)) &&
         (*(int *)((int)*(undefined4 *)param_8 + 10) != DAT_1610_080e)) {
        DELETEOBJECT(0x10c0,*(undefined2 *)((int)*(undefined4 *)param_8 + 10));
      }
      *(int *)((int)*(undefined4 *)param_8 + 10) = DAT_1610_080e;
    }
    iVar2 = *param_8;
    iVar1 = ((int *)param_8)[1];
    *(undefined2 *)(iVar2 + 2) = param_4;
    *(undefined2 *)(iVar2 + 4) = param_5;
    *(undefined2 *)(iVar2 + 6) = param_6;
    *(undefined2 *)(iVar2 + 8) = param_7;
    uVar3 = (undefined2)((ulong)*(undefined4 *)param_8 >> 0x10);
    iVar2 = (int)*(undefined4 *)param_8;
    *(undefined2 *)(iVar2 + 0xc) = param_2;
    *(undefined2 *)(iVar2 + 0xe) = param_3;
  }
  return;
}


