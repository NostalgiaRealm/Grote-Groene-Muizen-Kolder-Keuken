
/* ==== FUN_1108_00c4 @ 1108:00c4 ==== 
 * signature: undefined __stdcall16far FUN_1108_00c4(void)
 * body: 1108:00c4-1108:00de;1108:00e0-1108:012a
 */

void __stdcall16far FUN_1108_00c4(char param_1)

{
  undefined2 in_AX;
  undefined1 uVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 uVar2;
  
  uVar1 = (undefined1)((uint)in_AX >> 8);
  DAT_1610_2e0a = param_1;
  if (param_1 == '\0') {
    FUN_1290_0468();
    FUN_1290_03e6();
    uVar1 = extraout_AH;
  }
  else {
    uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    if (*(char *)((int)DAT_1610_29f8 + 0x1701) != '\0') {
      FUN_1150_05fc(1,0,(int)DAT_1610_29f8,uVar2);
      FUN_1150_05fc(2,0,DAT_1610_29f8);
      uVar1 = extraout_AH_00;
    }
  }
  FUN_13a8_07b4(CONCAT11(uVar1,param_1),DAT_1610_29f8);
  FUN_1070_0322((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10),param_1 != '\0',0,0x14);
  return;
}


