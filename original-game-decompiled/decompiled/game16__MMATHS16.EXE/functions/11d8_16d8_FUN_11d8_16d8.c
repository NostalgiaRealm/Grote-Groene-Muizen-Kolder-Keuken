
/* ==== FUN_11d8_16d8 @ 11d8:16d8 ==== 
 * signature: undefined __stdcall16far FUN_11d8_16d8(void)
 * body: 11d8:16d8-11d8:172c;11d8:172e-11d8:17bc;11d8:17be-11d8:1806
 */

int __stdcall16far
FUN_11d8_16d8(long param_1,long param_2,long param_3,int *param_4,undefined2 param_5)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (((*(long *)((int)*(undefined4 *)param_4 + 4) < param_3) && (-1 < param_2)) || (param_3 < 0)) {
    iVar3 = 1;
  }
  else {
    plVar1 = (long *)((int)*(undefined4 *)param_4 + 4);
    *plVar1 = *plVar1 + 1;
    iVar3 = FUN_11e0_0000();
    if (iVar3 == 0) {
      FUN_1010_0446(0,param_4,param_5);
      iVar2 = param_4[1];
      iVar4 = *param_4 + (int)param_3 * 8;
      uVar5 = iVar4 + 0x1a;
      if (1 < *(long *)(*param_4 + 4)) {
        FUN_1120_0d42(((*(long *)((int)*(undefined4 *)param_4 + 4) - param_3) + -1) * 8,iVar4 + 0x22
                      ,iVar2 + (-(uint)(0xfff7 < uVar5) & 0xd0),uVar5,iVar2);
      }
      FUN_11d8_15e8(0,param_1,param_2,param_3,param_4,param_5);
      if (param_2 < 0) {
        plVar1 = (long *)((int)*(undefined4 *)param_4 + 4);
        *plVar1 = *plVar1 + -1;
      }
      else {
        **(long **)param_4 = **(long **)param_4 + (param_1 - param_2) + 1;
        if (param_3 <= *(long *)((int)*(undefined4 *)param_4 + 0x10)) {
          plVar1 = (long *)((int)*(undefined4 *)param_4 + 0x10);
          *plVar1 = *plVar1 + 1;
        }
      }
      FUN_1010_0474(0,param_4,param_5);
    }
    else {
      plVar1 = (long *)((int)*(undefined4 *)param_4 + 4);
      *plVar1 = *plVar1 + -1;
    }
  }
  return iVar3;
}


