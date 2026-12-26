
/* ==== FUN_1600_2f40 @ 1600:2f40 ==== 
 * signature: undefined __stdcall16far FUN_1600_2f40(void)
 * body: 1600:2f40-1600:2f71
 */

void __stdcall16far FUN_1600_2f40(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 8) == 0x22) {
    FUN_1050_248e(iVar1,uVar2);
    return;
  }
  if (*(int *)(iVar1 + 8) != 0x23) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x1a) = 0x800407df;
  return;
}


