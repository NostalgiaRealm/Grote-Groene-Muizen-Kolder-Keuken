
/* ==== FUN_004923f0 @ 004923f0 ==== 
 * signature: undefined __stdcall FUN_004923f0(int param_1, undefined4 * param_2, uint param_3, int * param_4, short * param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 004923f0-0049256a
 */

void FUN_004923f0(int param_1,undefined4 *param_2,uint param_3,int *param_4,short *param_5,
                 undefined4 *param_6,undefined4 *param_7)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint *local_8;
  uint *local_4;
  
  sVar4 = (short)param_3;
  if (param_1 == 0) {
    local_8 = (uint *)*param_6;
    local_4 = (uint *)*param_7;
    FUN_00419600(param_4,local_8,local_4,(int)*param_5,(int)*(short *)(*param_4 + 0x22),0,1);
    FUN_00423a80(param_6,param_7);
    *(undefined2 *)(*param_4 + 0x38) = 0;
    *(undefined4 *)(*param_4 + 0x34) = 0;
    *(short *)(*param_4 + 0x20) = *(short *)(*param_4 + 0x20) + sVar4;
    *(short *)(*param_4 + 0x22) = *(short *)(*param_4 + 0x22) + sVar4;
    FUN_00419eb0(param_4,1,FUN_0048c3c0);
    FUN_00417100(param_4,0,(undefined1 *)0x0);
    FUN_00417310(param_4,0);
  }
  else if ((*(int **)(*param_4 + 0x3e) != (int *)0x0) && (**(int **)(*param_4 + 0x3e) != 0)) {
    FUN_00417310(param_4,1);
    FUN_00417100(param_4,1,(undefined1 *)0x0);
    FUN_00424280(param_4,&local_8,(int *)&local_4);
    FUN_00419eb0(param_4,0,FUN_0048c3c0);
    iVar2 = *param_4;
    if (*(short *)(iVar2 + 0x3c) < *(short *)(iVar2 + 0x20)) {
      *(short *)(iVar2 + 0x20) = *(short *)(iVar2 + 0x3c);
    }
    iVar2 = *param_4;
    sVar1 = *(short *)(iVar2 + 0x20);
    FUN_0041ee20(*(undefined4 **)(iVar2 + 0x3e),(int)*(short *)(iVar2 + 0x3c) + param_3);
    iVar3 = (int)sVar1;
    iVar2 = **(int **)(*param_4 + 0x3e);
    FUN_00414aa0((undefined4 *)(iVar3 + iVar2),(undefined4 *)(iVar3 + iVar2 + param_3),
                 *(short *)(*param_4 + 0x3c) - iVar3);
    FUN_00414aa0(param_2,(undefined4 *)(iVar2 + iVar3),param_3);
    *(short *)(*param_4 + 0x3c) = *(short *)(*param_4 + 0x3c) + sVar4;
    FUN_004931b0(local_8,sVar1,sVar1,sVar4);
    *param_6 = local_8;
    *param_7 = local_4;
    *param_5 = sVar1;
    return;
  }
  return;
}


