
/* ==== FUN_1158_0c4c @ 1158:0c4c ==== 
 * signature: undefined __stdcall16far FUN_1158_0c4c(void)
 * body: 1158:0c4c-1158:0c6a;1158:0c6c-1158:0cb4
 */

void __stdcall16far FUN_1158_0c4c(char param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  
  lVar4 = FUN_1010_0122(param_2);
  uVar3 = (undefined2)((ulong)lVar4 >> 0x10);
  iVar2 = (int)lVar4;
  if (lVar4 != 0) {
    cVar1 = FUN_1058_0bba();
    if ((cVar1 != '\0') && ((param_1 == '\0' || ((*(byte *)(iVar2 + 0xc) & 4) != 0)))) {
      cVar1 = FUN_10c0_0000(param_2);
      if ((cVar1 != '\0') && (*(long *)(iVar2 + 0x10) != 0)) {
        FUN_1090_0a3a(*(undefined4 *)(iVar2 + 0x10));
        return;
      }
    }
  }
  return;
}


