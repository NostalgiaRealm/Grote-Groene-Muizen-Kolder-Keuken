
/* ==== FUN_13e8_1962 @ 13e8:1962 ==== 
 * signature: undefined __stdcall16far FUN_13e8_1962(void)
 * body: 13e8:1962-13e8:19d6
 */

void __stdcall16far FUN_13e8_1962(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_13e8_17b2(*(undefined4 *)((int)*param_1 + 4),param_1[1],param_1,param_2);
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  puVar1 = (undefined4 *)*(int *)(iVar2 + 0x3c);
  iVar2 = *(int *)(iVar2 + 0x3e);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    FUN_1010_0446(0,puVar1,iVar2);
    uVar4 = FUN_1068_0574(puVar1,iVar2);
    FUN_1370_1ee4(*puVar1,0x4f4c4544,uVar4);
    FUN_1010_0474(0,puVar1,iVar2);
  }
  return;
}


