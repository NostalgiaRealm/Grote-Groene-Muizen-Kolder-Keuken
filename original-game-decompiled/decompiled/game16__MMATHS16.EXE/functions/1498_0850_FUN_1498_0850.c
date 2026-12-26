
/* ==== FUN_1498_0850 @ 1498:0850 ==== 
 * signature: undefined __stdcall16far FUN_1498_0850(void)
 * body: 1498:0850-1498:088b
 */

void __stdcall16far FUN_1498_0850(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar3 = FUN_1010_0122(param_2);
  uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
  iVar1 = (int)lVar3;
  if ((lVar3 != 0) && (*(char *)(iVar1 + 0xe) == '\x04')) {
    FUN_1080_0e30(*(undefined4 *)(iVar1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = param_1;
  }
  return;
}


