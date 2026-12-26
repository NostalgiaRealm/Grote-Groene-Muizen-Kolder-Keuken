
/* ==== FUN_10e0_0abc @ 10e0:0abc ==== 
 * signature: undefined __stdcall16far FUN_10e0_0abc(void)
 * body: 10e0:0abc-10e0:0b34;10e0:0b36-10e0:0b4e;10e0:0b50-10e0:0b58
 */

long __stdcall16far FUN_10e0_0abc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  
  iVar1 = FUN_10e0_0a48(param_2);
  DAT_1610_083e = *(undefined4 *)((undefined2 *)&DAT_1610_2ac0 + iVar1 * 2);
  uVar5 = (undefined2)((ulong)DAT_1610_083e >> 0x10);
  iVar3 = (int)DAT_1610_083e;
  iVar1 = *(int *)(iVar3 + 0x1ac);
  iVar2 = *(int *)(iVar3 + 0x1aa) + *(int *)(iVar3 + 0x1ae) + 2;
  iVar4 = 0;
  if (-1 < *(int *)(iVar3 + 0x1b6)) {
    do {
      lVar6 = FUN_1200_05e0(0,0,param_2,0x20000,iVar2,iVar1);
      if (lVar6 != 0) {
        *param_1 = iVar2;
        ((int *)param_1)[1] = iVar1;
        return lVar6;
      }
      iVar2 = iVar2 + 8;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)((int)DAT_1610_083e + 0x1b6));
  }
  return 0;
}


