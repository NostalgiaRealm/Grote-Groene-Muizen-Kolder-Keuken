
/* ==== FUN_004a3d90 @ 004a3d90 ==== 
 * signature: undefined __stdcall FUN_004a3d90(int * param_1, uint param_2, int param_3, int * param_4)
 * body: 004a3d90-004a3e73
 */

void FUN_004a3d90(int *param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  undefined4 local_8;
  undefined2 local_4;
  
  if (param_4 == (int *)0x0) {
    DAT_005125be = FUN_004a94f0(param_1,param_2,param_3,(uint *)0x0,'\0');
    return;
  }
  iVar3 = FUN_004a95e0(param_1,param_2,param_3);
  if (iVar3 == -1) {
    DAT_005125be = 0x10;
    return;
  }
  sVar2 = *(short *)(*param_4 + 6);
  uVar4 = FUN_004a9660(param_1,iVar3,(sVar2 * 3 + 3) * 2);
  if ((short)uVar4 == 0) {
    iVar3 = *param_4;
    sVar5 = 0;
    if (-1 < sVar2) {
      do {
        iVar1 = iVar3 + sVar5 * 8;
        local_8 = *(undefined4 *)(iVar1 + 10);
        local_4 = *(undefined2 *)(iVar1 + 0xe);
        FUN_0042f250((undefined1 *)&local_8,6);
        uVar4 = FUN_004a9710(param_1,(char *)&local_8,6);
        if ((short)uVar4 != 0) goto LAB_004a3e5e;
        sVar5 = sVar5 + 1;
      } while (sVar5 <= sVar2);
    }
    FUN_004a97d0(param_1);
  }
LAB_004a3e5e:
  DAT_005125be = FUN_00415970(param_1);
  return;
}


