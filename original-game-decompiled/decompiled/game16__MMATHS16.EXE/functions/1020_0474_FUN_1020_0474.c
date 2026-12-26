
/* ==== FUN_1020_0474 @ 1020:0474 ==== 
 * signature: undefined __stdcall16far FUN_1020_0474(void)
 * body: 1020:0474-1020:04cf
 */

void __stdcall16far FUN_1020_0474(undefined2 param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 6;
  do {
    puVar3 = (undefined4 *)FUN_1018_0dfe(10,iVar2,param_1,param_2);
    if (puVar3 != (undefined4 *)0x0) {
      cVar1 = FUN_13a8_067a(iVar2,param_1,param_2);
      if (cVar1 == '\0') {
        FUN_13a8_13da(puVar3);
        *(undefined1 *)((int)*puVar3 + 8) = 1;
      }
      else {
        FUN_13a8_1188(iVar2,param_1,param_2);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x36);
  return;
}


