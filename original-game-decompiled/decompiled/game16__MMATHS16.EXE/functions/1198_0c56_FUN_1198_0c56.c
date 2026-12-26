
/* ==== FUN_1198_0c56 @ 1198:0c56 ==== 
 * signature: undefined __stdcall16far FUN_1198_0c56(void)
 * body: 1198:0c56-1198:0cd6
 */

int __stdcall16far FUN_1198_0c56(long param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  local_8 = 1;
  iVar4 = (int)((ulong)*DAT_1610_0cc8 >> 0x10);
  iVar2 = (int)*DAT_1610_0cc8;
  if (0 < *(long *)(iVar2 + 8)) {
    iVar3 = 0x166;
    do {
      iVar2 = iVar2 + iVar3;
      if ((iVar4 != 0 || iVar2 != 0x152) && (*(long *)(iVar2 + -0x14e) != 0)) {
        if (param_1 == -1) {
          cVar1 = FUN_1198_126c(param_2,iVar2 + -0x138,iVar4);
          if (cVar1 != '\0') {
            return local_8;
          }
        }
        else if (*(long *)(iVar2 + -10) == param_1) {
          return local_8;
        }
      }
      iVar3 = iVar3 + 0x166;
      local_8 = local_8 + 1;
      iVar4 = (int)((ulong)*DAT_1610_0cc8 >> 0x10);
      iVar2 = (int)*DAT_1610_0cc8;
    } while ((long)local_8 <= *(long *)(iVar2 + 8));
  }
  return 0;
}


