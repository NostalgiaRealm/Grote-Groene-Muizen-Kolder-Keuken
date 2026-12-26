
/* ==== FUN_1440_0940 @ 1440:0940 ==== 
 * signature: undefined __stdcall16far FUN_1440_0940(void)
 * body: 1440:0940-1440:0998
 */

void __stdcall16far FUN_1440_0940(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  iVar1 = *(int *)(iVar2 + 0x3a);
  iVar2 = *(int *)(iVar2 + 0x3c);
  if (iVar2 != 0 || iVar1 != 0) {
    FUN_14b8_045c(iVar1,iVar2);
  }
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  iVar1 = *(int *)(iVar2 + 0x52);
  iVar2 = *(int *)(iVar2 + 0x54);
  if (iVar2 != 0 || iVar1 != 0) {
    FUN_1600_106e(iVar1,iVar2);
  }
  FUN_14b8_04dc(*(undefined4 *)((int)*param_1 + 0x36));
  return;
}


