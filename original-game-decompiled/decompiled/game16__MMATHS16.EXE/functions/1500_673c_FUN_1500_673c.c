
/* ==== FUN_1500_673c @ 1500:673c ==== 
 * signature: undefined __stdcall16far FUN_1500_673c(void)
 * body: 1500:673c-1500:6786;1500:6788-1500:679a
 */

void __stdcall16far FUN_1500_673c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (-1 < param_2) {
    uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar2 = (int)*param_3;
    piVar1 = (int *)*(undefined4 *)(iVar2 + 0xc);
    FUN_1170_10a6(param_1,*(int *)(*(int *)(param_2 * 10 + iVar2 + 0x18) * 10 + iVar2 + 0x10) +
                          *piVar1 + 0xc,((int *)piVar1)[1]);
    return;
  }
  FUN_10c8_0396(param_1,0x1218,0x1610);
  return;
}


