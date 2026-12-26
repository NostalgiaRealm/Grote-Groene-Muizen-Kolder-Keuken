
/* ==== FUN_1440_1ea6 @ 1440:1ea6 ==== 
 * signature: undefined __stdcall16far FUN_1440_1ea6(void)
 * body: 1440:1ea6-1440:1ed8;1440:1eda-1440:1ee5
 */

undefined2 __stdcall16far FUN_1440_1ea6(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  iVar1 = *(int *)(iVar2 + 0x3a);
  iVar2 = *(int *)(iVar2 + 0x3c);
  if (iVar2 == 0 && iVar1 == 0) {
    local_4 = 0;
  }
  else {
    FUN_1008_6a8c(iVar1,iVar2,0xf,&local_4);
  }
  return local_4;
}


