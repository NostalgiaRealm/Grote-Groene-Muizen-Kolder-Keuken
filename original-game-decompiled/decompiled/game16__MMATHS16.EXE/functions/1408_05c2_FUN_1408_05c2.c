
/* ==== FUN_1408_05c2 @ 1408:05c2 ==== 
 * signature: undefined __stdcall16far FUN_1408_05c2(void)
 * body: 1408:05c2-1408:0648;1408:064a-1408:0722
 */

void __stdcall16far FUN_1408_05c2(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 local_10;
  int local_c;
  
  iVar1 = *param_3;
  iVar2 = ((int *)param_3)[1];
  DAT_1610_2d6a = 0;
  if (((param_2 != 0 || param_1 != 0) && (cVar3 = FUN_1088_0744(iVar1,iVar2), cVar3 == '\0')) &&
     (lVar6 = FUN_1080_0bb6(*(undefined4 *)(iVar1 + 4),0x584d4544,param_1,param_2), lVar6 != -1)) {
    if (*(long *)((int)*(undefined4 *)param_3 + 0x18) == 0) {
      if (*(long *)(iVar1 + 0x2c) != 0) {
        FUN_1068_0546();
      }
      lVar7 = FUN_1080_0cde(lVar6,param_1,param_2);
      iVar4 = DAT_1610_2d6a;
      if (lVar7 != 0) {
        uVar8 = FUN_1068_082c();
        iVar5 = (int)((ulong)uVar8 >> 0x10);
        *(undefined2 *)(iVar1 + 0x2c) = (int)uVar8;
        *(int *)(iVar1 + 0x2e) = iVar5;
        iVar4 = DAT_1610_2d6a;
        if (iVar5 != 0 || *(int *)(iVar1 + 0x2c) != 0) {
          local_10 = FUN_1010_0446(0,*(undefined4 *)(iVar1 + 0x2c));
          local_c = FUN_1080_0c26(lVar6,param_1,param_2);
          if (local_c == 0) {
            local_c = FUN_1078_1d74(lVar7,local_10,param_1,param_2);
            FUN_1080_0caa(param_1,param_2);
          }
          FUN_1010_0474(0,*(undefined4 *)(iVar1 + 0x2c));
          iVar4 = local_c;
          if (local_c != 0) {
            FUN_1068_0546();
            iVar4 = local_c;
          }
        }
      }
    }
    else {
      iVar4 = FUN_1450_2f9c(0,lVar6,param_1,param_2,
                            *(undefined4 *)((int)*(undefined4 *)param_3 + 0x18));
    }
    DAT_1610_2d6a = iVar4;
    if (DAT_1610_2d6a == 0) {
      *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) | 8;
    }
  }
  return;
}


