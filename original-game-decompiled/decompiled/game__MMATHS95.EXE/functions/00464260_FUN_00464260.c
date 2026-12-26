
/* ==== FUN_00464260 @ 00464260 ==== 
 * signature: undefined __stdcall FUN_00464260(int param_1, int * param_2, int param_3, int * param_4, undefined4 * param_5)
 * body: 00464260-0046444a
 */

void FUN_00464260(int param_1,int *param_2,int param_3,int *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_24 [16];
  undefined4 local_14;
  undefined4 local_8;
  uint *local_4;
  
  uVar1 = FUN_0041d390();
  if ((char)uVar1 != '\0') {
    DAT_005125be = 7;
    return;
  }
  uVar1 = FUN_00441450(param_3,*param_4,(int)local_24,(int *)0x0);
  if ((char)uVar1 != '\0') {
    local_14 = 0;
    uVar1 = FUN_0044fa70();
    FUN_0042cd10();
    uVar4 = 0x220400;
    if (param_1 != 0) {
      uVar4 = 0x260400;
      *(int *)(*DAT_0051a670 + -0x146 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166) = param_1;
    }
    if (DAT_0051a76c != '\0') {
      uVar4 = uVar4 + 2;
    }
    piVar5 = param_2;
    piVar6 = (int *)(*DAT_0051a670 + -0x138 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
    for (iVar3 = 0x45; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    *(short *)piVar6 = (short)*piVar5;
    uVar2 = FUN_00431f50(param_2,uVar4);
    if ((char)uVar2 == '\0') {
      FUN_00450ac0(DAT_005125f0);
      DAT_005125be = 0x13;
    }
    else {
      iVar3 = *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166 + *DAT_0051a670;
      if ((*(short *)(iVar3 + -0x13e) < 0x4bb) || (*(int *)(iVar3 + -0x146) == 0)) {
        FUN_004cce80();
      }
      uVar2 = *(undefined4 *)((int)DAT_005125f0 + 0x72);
      *param_5 = *(undefined4 *)((int)DAT_005125f0 + 0x6e);
      param_5[1] = uVar2;
      FUN_00428c70(4);
      *param_4 = *(int *)(DAT_005125d4 + 8);
      *(undefined4 *)(DAT_005125d4 + 8) = 0;
      FUN_0042fe10(DAT_005125b4);
      DAT_005125d4 = 0;
      *(undefined4 *)((int)DAT_005125f0 + 0x66) = 0;
      *(undefined1 *)((int)DAT_005125f0 + 0x42) = 1;
      *(undefined4 *)((int)DAT_005125f0 + 0x7a) = local_8;
    }
    FUN_0044fb70((short)uVar1);
    FUN_00426170((int)local_24);
    DAT_005125b4 = local_4;
    DAT_005125d4 = *local_4;
  }
  return;
}


