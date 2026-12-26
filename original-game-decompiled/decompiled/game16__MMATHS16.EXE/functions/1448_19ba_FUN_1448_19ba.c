
/* ==== FUN_1448_19ba @ 1448:19ba ==== 
 * signature: undefined __stdcall16far FUN_1448_19ba(void)
 * body: 1448:19ba-1448:19e2;1448:19e4-1448:19f4;1448:19f6-1448:1a02
 */

undefined4 __stdcall16far FUN_1448_19ba(uint param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (((param_2 < 0) || (0 < param_2)) || (0x78 < param_1)) {
    uVar1 = 1;
    uVar2 = 0x8004;
  }
  else {
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      param_3 = param_3 + 0x18;
    }
    else {
      param_3 = param_3 + 0x648;
    }
    *(undefined1 *)(param_3 + 0x15) = (undefined1)param_1;
    uVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT22(uVar2,uVar1);
}


