
/* ==== FUN_00465fc0 @ 00465fc0 ==== 
 * signature: undefined4 __stdcall FUN_00465fc0(uint * param_1, int * param_2, int param_3, int param_4, int * param_5)
 * body: 00465fc0-004660a8
 */

undefined4 FUN_00465fc0(uint *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char local_40 [64];
  
  uVar3 = 0;
  iVar2 = FUN_004660b0((int *)param_1,param_3);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + 8);
    FUN_004232b0(param_1,iVar2);
    if (DAT_0051bc2c == 0) {
      piVar1 = (int *)(*param_1 + 0x14 + iVar2 * 0x2a);
      piVar1[7] = (int)param_2;
      *piVar1 = param_3;
      if (param_5 != (int *)0x0) {
        piVar1[1] = *param_5;
        piVar1[2] = param_5[1];
        piVar1[3] = param_5[2];
        piVar1[4] = param_5[3];
      }
      piVar1[5] = param_4;
      piVar1[8] = 0;
      piVar1[9] = 0;
      *(undefined1 *)(piVar1 + 10) = 0;
      *(undefined1 *)((int)piVar1 + 0x29) = 0;
    }
    else {
      uVar3 = 0x80040002;
      FUN_004b8930(8,(char *)0x0,(char *)0x0);
    }
  }
  else {
    if (param_2 != (int *)0x0) {
      iVar2 = (**(code **)(*param_2 + 0x14))(param_2,9,local_40,0x40,s_displayNameString_0051a090);
      if (iVar2 != 0) {
        FUN_004b8be0((short)param_3,local_40,0x40);
      }
    }
    uVar3 = 0xffffffff;
    FUN_004b8930(2,local_40,(char *)0x0);
    DAT_0050faa4 = 1;
  }
  return uVar3;
}


