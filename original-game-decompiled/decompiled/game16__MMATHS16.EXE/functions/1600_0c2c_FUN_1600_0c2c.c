
/* ==== FUN_1600_0c2c @ 1600:0c2c ==== 
 * signature: undefined __stdcall16far FUN_1600_0c2c(void)
 * body: 1600:0c2c-1600:0cb7
 */

void __stdcall16far FUN_1600_0c2c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1148_173e(param_1);
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1148_1804(CONCAT22(uVar2,iVar1 + 2));
  FUN_1148_1804(CONCAT22(uVar2,iVar1 + 6));
  FUN_1148_1804(CONCAT22(uVar2,iVar1 + 10));
  FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0xe));
  FUN_1148_1804(CONCAT22(uVar2,iVar1 + 0x10));
  if (param_2 != 0) {
    FUN_1600_0a32(CONCAT22(uVar2,iVar1 + 0x1c));
    FUN_1298_1018(*(int *)(iVar1 + 0x46) + iVar1,uVar2,param_2);
  }
  return;
}


