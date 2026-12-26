
/* ==== FUN_004e7060 @ 004e7060 ==== 
 * signature: undefined __stdcall FUN_004e7060(undefined4 * param_1, char param_2, int * param_3, uint param_4, uint param_5)
 * body: 004e7060-004e70d8
 */

void FUN_004e7060(undefined4 *param_1,char param_2,int *param_3,uint param_4,uint param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  undefined1 auStack_2 [2];
  
  if (param_2 == '\0') {
    uVar1 = FUN_004eef00(param_1,(short)param_4);
    FUN_004d23d0((ushort)CONCAT31(extraout_var,uVar1),param_3);
    return;
  }
  iVar2 = FUN_004d2240(param_3,(short *)auStack_2);
  if (iVar2 != 0) {
    uVar3 = FUN_004e83b0(iVar2);
    FUN_004ddfb0((short)uVar3);
    return;
  }
  FUN_004eef30(param_1,auStack_2[0],param_4,param_5);
  return;
}


