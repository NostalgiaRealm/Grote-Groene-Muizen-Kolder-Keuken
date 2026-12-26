
/* ==== FUN_1090_01ec @ 1090:01ec ==== 
 * signature: undefined __stdcall16far FUN_1090_01ec(void)
 * body: 1090:01ec-1090:0281
 */

void __stdcall16far FUN_1090_01ec(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar2 = (int)DAT_1610_2944;
  if ((*(int *)(iVar2 + 0x32) == param_2) && (*(int *)(iVar2 + 0x30) == param_1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  *(int *)(iVar2 + 0x32) = param_2;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x30) = *(undefined2 *)((int)DAT_1610_2944 + 0x32);
  *(int *)((int)DAT_1610_2944 + 0x30) = param_1;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x2e) = *(undefined2 *)((int)DAT_1610_2944 + 0x30);
  uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar2 = (int)DAT_1610_07f2;
  if (*(int *)(iVar2 + 10) != 0) {
    FUN_1360_058a(iVar2 + 0x2e,uVar3,iVar2 + 0x30,uVar3);
  }
  if (((!bVar1) || (*(int *)((int)DAT_1610_07f2 + 0xe4) == 0)) &&
     (*(long *)((int)DAT_1610_2944 + 100) != 0)) {
    FUN_1358_0ba8();
  }
  return;
}


