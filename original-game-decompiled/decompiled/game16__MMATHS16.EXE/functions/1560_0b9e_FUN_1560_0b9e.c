
/* ==== FUN_1560_0b9e @ 1560:0b9e ==== 
 * signature: undefined __stdcall16far FUN_1560_0b9e(void)
 * body: 1560:0b9e-1560:0bc6;1560:0bc8-1560:0bd6
 */

void __stdcall16far FUN_1560_0b9e(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ((undefined2 *)param_1)[1];
  uVar2 = FUN_1010_0122(*param_1,iVar1);
  if (iVar1 == 0) {
    return;
  }
  FUN_1048_0238((int)uVar2 + 0x1e,(int)((ulong)uVar2 >> 0x10));
  return;
}


