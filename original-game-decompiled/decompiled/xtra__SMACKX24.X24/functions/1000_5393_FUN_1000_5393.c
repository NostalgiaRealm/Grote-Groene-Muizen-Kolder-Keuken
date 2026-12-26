
/* ==== FUN_1000_5393 @ 1000:5393 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_5393(undefined2 param_1)
 * body: 1000:5393-1000:53a7
 */

undefined4 __cdecl16near FUN_1000_5393(undefined2 param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  byte extraout_DH;
  undefined1 in_ZF;
  
  pcVar1 = (code *)swi(0x16);
  uVar2 = (*pcVar1)();
  if (((bool)in_ZF) && ((extraout_DH & 0xf) == 1)) {
    uVar2 = 0;
  }
  return CONCAT22(param_1,uVar2);
}


