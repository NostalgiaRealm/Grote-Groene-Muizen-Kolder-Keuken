
/* ==== FUN_1280_0f66 @ 1280:0f66 ==== 
 * signature: undefined __stdcall16far FUN_1280_0f66(void)
 * body: 1280:0f66-1280:0fab
 */

void __stdcall16far FUN_1280_0f66(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(char *)0x913c == '\0') {
    uVar1 = 20000;
  }
  else {
    uVar1 = 0xadb0;
  }
  uVar3 = (uint)(*(char *)0x913c != '\0');
  uVar4 = uVar3;
  uVar2 = FUN_1060_0aac();
  if (((int)uVar4 <= (int)uVar3) && (((int)uVar4 < (int)uVar3 || (uVar2 < uVar1)))) {
    FUN_1250_0f26(param_1);
    DAT_1610_2d6a = 0xff94;
  }
  return;
}


