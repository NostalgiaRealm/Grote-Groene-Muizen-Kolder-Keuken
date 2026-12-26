
/* ==== FUN_00418a40 @ 00418a40 ==== 
 * signature: undefined __stdcall FUN_00418a40(short * param_1, int * param_2, uint * param_3, uint * param_4, uint param_5, int param_6, int param_7, int param_8)
 * body: 00418a40-00418b49
 */

void FUN_00418a40(short *param_1,int *param_2,uint *param_3,uint *param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_8 != 0) &&
     (uVar5 = FUN_00401be0(param_1,(short *)(*param_2 + 8),(short *)&local_8), (char)uVar5 != '\0'))
  {
    iVar2 = *param_2;
    sVar1 = *(short *)(iVar2 + 0x38);
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
    uVar4 = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(iVar2 + 8) = local_8;
    *(undefined4 *)(iVar2 + 0xc) = local_4;
    FUN_00417310(param_2,1);
    FUN_00417100(param_2,1,(undefined1 *)0x0);
    if (DAT_00519640 != 0) {
      FUN_00419eb0(param_2,0,FUN_0048c3c0);
    }
    FUN_00419600(param_2,param_3,param_4,param_5,param_6,0,param_7);
    if (sVar1 != 0) {
      FUN_00419eb0(param_2,1,FUN_0048c3c0);
    }
    FUN_00417100(param_2,0,(undefined1 *)0x0);
    FUN_00417310(param_2,0);
    iVar2 = *param_2;
    *(undefined4 *)(iVar2 + 8) = uVar4;
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
    return;
  }
  if (param_7 != 0) {
    FUN_00422d60(param_2,(int *)param_3,(int *)param_4,param_5,param_6);
  }
  return;
}


