
/* ==== FUN_1150_07ea @ 1150:07ea ==== 
 * signature: undefined __stdcall16far FUN_1150_07ea(void)
 * body: 1150:07ea-1150:081c;1150:081e-1150:0854
 */

void __stdcall16far FUN_1150_07ea(undefined1 param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_1150_06b0(param_2);
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (iVar2 == 1) {
    cVar1 = FUN_1020_0f0a(4,(int)DAT_1610_29f8 + 0x1444,uVar3);
    if (cVar1 != '\0') {
      return;
    }
    puVar4 = (undefined4 *)&DAT_1610_2b08;
  }
  else {
    if (iVar2 != 2) {
      return;
    }
    if (DAT_1610_2e07 == '\0') {
      return;
    }
    cVar1 = FUN_1020_0f0a(3,(int)DAT_1610_29f8 + 0x1444,uVar3);
    if (cVar1 != '\0') {
      return;
    }
    puVar4 = (undefined4 *)&DAT_1610_2b0c;
  }
  FUN_1150_06ba(param_1,puVar4,0x1610,(int)param_3,(int)((ulong)param_3 >> 0x10),iVar2);
  return;
}


