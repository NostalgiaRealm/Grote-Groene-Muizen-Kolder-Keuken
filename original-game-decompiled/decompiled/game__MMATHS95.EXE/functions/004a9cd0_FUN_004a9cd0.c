
/* ==== FUN_004a9cd0 @ 004a9cd0 ==== 
 * signature: undefined __fastcall FUN_004a9cd0(undefined4 param_1, undefined4 param_2, int param_3, short * param_4, undefined2 param_5)
 * body: 004a9cd0-004a9d69
 */

void __fastcall
FUN_004a9cd0(undefined4 param_1,undefined4 param_2,int param_3,short *param_4,undefined2 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = FUN_00441350(param_1,param_2,(int)param_4,param_5);
  iVar4 = ((int)param_4[2] - (int)*param_4) * (int)(short)uVar2;
  if (*(int *)(param_3 + 6) == 0) {
    uVar1 = FUN_00411670(0);
    DAT_005125be = FUN_004769f0((undefined4 *)(param_3 + 6),0,param_4,0,0);
    FUN_00411670(uVar1);
  }
  if (DAT_005125be == 0) {
    uVar3 = FUN_004ab820(*(int *)(param_3 + 6));
    *(undefined4 *)(param_3 + 0xe) = uVar3;
    FUN_0040fe80(iVar4,1);
    if (DAT_005125be == 0) {
      *(int *)(param_3 + 10) = iVar4;
      return;
    }
  }
  *(undefined4 *)(param_3 + 10) = 0;
  *(undefined4 *)(param_3 + 6) = 0;
  return;
}


