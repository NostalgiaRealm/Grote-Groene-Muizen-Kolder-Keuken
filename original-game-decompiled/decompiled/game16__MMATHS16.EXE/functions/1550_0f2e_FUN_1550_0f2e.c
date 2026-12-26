
/* ==== FUN_1550_0f2e @ 1550:0f2e ==== 
 * signature: undefined __stdcall16far FUN_1550_0f2e(void)
 * body: 1550:0f2e-1550:0fb7
 */

void __stdcall16far FUN_1550_0f2e(long *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  
  lVar4 = FUN_1010_02c0(*param_2);
  uVar3 = (undefined2)((ulong)lVar4 >> 0x10);
  iVar1 = (int)lVar4;
  if (lVar4 != 0) {
    iVar2 = FUN_1050_05e8(1,lVar4);
    if (iVar2 != 0) {
      ((long *)param_1)[1] = (long)*(int *)(iVar1 + 0x30);
      iVar2 = *(int *)(iVar1 + 0x2e);
      *(int *)param_1 = iVar2;
      *(int *)((int)(long *)param_1 + 2) = iVar2 >> 0xf;
      *param_1 = *param_1 - (long)*(int *)(iVar1 + 0x1e);
      ((long *)param_1)[1] = ((long *)param_1)[1] - (long)*(int *)(iVar1 + 0x20);
      return;
    }
  }
  ((long *)param_1)[1] = 0;
  *param_1 = 0;
  return;
}


