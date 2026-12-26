
/* ==== FUN_1400_0b4c @ 1400:0b4c ==== 
 * signature: undefined __stdcall16far FUN_1400_0b4c(void)
 * body: 1400:0b4c-1400:0be0
 */

void __stdcall16far FUN_1400_0b4c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  
  lVar3 = FUN_1010_02c0(param_1);
  uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
  if ((lVar3 != 0) && ((*(uint *)((int)lVar3 + 0xc) & 0x114) == 0)) {
    iVar1 = FUN_1400_0000(param_1);
    if (iVar1 == 1) {
      FUN_1040_0ab2(0,0,0x90000,param_1);
      if (*(char *)((int)lVar3 + 0xe) == '\n') {
        FUN_13a8_0868(param_1,DAT_1610_29f8);
      }
      FUN_1390_082a(param_1);
      return;
    }
    uVar4 = FUN_1010_02c0(param_1);
    if (*(char *)((int)uVar4 + 0xe) == '\t') {
      FUN_1040_0ab2(0,0,0xd0000,param_1);
    }
  }
  return;
}


