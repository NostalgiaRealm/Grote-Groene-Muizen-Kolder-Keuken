
/* ==== FUN_1590_016e @ 1590:016e ==== 
 * signature: undefined __stdcall16far FUN_1590_016e(void)
 * body: 1590:016e-1590:01ac;1590:01ae-1590:025e;1590:0260-1590:0275
 */

void __stdcall16far FUN_1590_016e(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 in_DX;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  long lVar9;
  int local_14;
  undefined2 uStack_4;
  
  if (param_1 != 0) {
    if (param_1 == 1) {
      uVar4 = FUN_1590_0764();
      FUN_11a0_0f10(param_2,uVar4,in_DX);
      return;
    }
    return;
  }
  uVar7 = FUN_1010_0446(0,param_2);
  uVar4 = (undefined2)((ulong)uVar7 >> 0x10);
  iVar3 = (int)uVar7;
  if (*(int *)(iVar3 + 2) != 0) {
    pcVar8 = (code *)GETPROCADDRESS(0x1010,0x59f0,0x1608);
    if (pcVar8 != (code *)0x0) {
      (*(code *)pcVar8)();
    }
  }
  FREELIBRARY();
  iVar6 = *(int *)(iVar3 + 6);
  local_14 = *(int *)(iVar3 + 8);
  if (*(int *)(iVar3 + 8) != 0 || *(int *)(iVar3 + 6) != 0) {
    do {
      lVar9 = FUN_1010_0446(0,iVar6,local_14);
      uVar5 = (undefined2)((ulong)lVar9 >> 0x10);
      if (lVar9 == 0) break;
      iVar1 = *(int *)((int)lVar9 + 10);
      iVar2 = *(int *)((int)lVar9 + 0xc);
      FUN_1010_0474(0,iVar6,local_14);
      FUN_1058_0a5e(iVar6,local_14);
      iVar6 = iVar1;
      local_14 = iVar2;
    } while (iVar2 != 0 || iVar1 != 0);
  }
  *(undefined4 *)(iVar3 + 6) = 0;
  FUN_1010_0474(0,0,param_2);
  FUN_1058_0a5e(param_2);
  return;
}


