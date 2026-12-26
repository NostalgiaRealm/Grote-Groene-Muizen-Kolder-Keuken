
/* ==== FUN_1440_0c06 @ 1440:0c06 ==== 
 * signature: undefined __stdcall16far FUN_1440_0c06(void)
 * body: 1440:0c06-1440:0c33
 */

void __stdcall16far FUN_1440_0c06(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  if ((*(char *)(iVar1 + 6) == '\0') && (*(char *)(iVar1 + 10) == '\0')) {
    FUN_1008_6890(*(undefined4 *)(iVar1 + 0x36));
  }
  return;
}


