
/* ==== FUN_1448_1a50 @ 1448:1a50 ==== 
 * signature: undefined __stdcall16far FUN_1448_1a50(void)
 * body: 1448:1a50-1448:1a78;1448:1a7a-1448:1a8c;1448:1a8e-1448:1a9a
 */

undefined4 __stdcall16far FUN_1448_1a50(uint param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (((param_2 < 0) || (0 < param_2)) || (0x46 < param_1)) {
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
    *(char *)(param_3 + 0x15) = -(char)param_1;
    uVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT22(uVar2,uVar1);
}


