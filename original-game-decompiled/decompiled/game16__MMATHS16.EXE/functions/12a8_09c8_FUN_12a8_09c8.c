
/* ==== FUN_12a8_09c8 @ 12a8:09c8 ==== 
 * signature: undefined __stdcall16far FUN_12a8_09c8(void)
 * body: 12a8:09c8-12a8:09f4;12a8:09f6-12a8:0a4d
 */

undefined2 __stdcall16far FUN_12a8_09c8(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x1610;
  uVar1 = *(undefined2 *)&DAT_1610_07f6;
  uVar4 = param_1;
  uVar2 = GETDC();
  *(undefined2 *)&DAT_1610_07f6 = uVar2;
  if (*(int *)&DAT_1610_0798 == 0) {
    *(undefined2 *)&DAT_1610_00c8 = 0;
  }
  else {
    UNREALIZEOBJECT((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_064e,uVar4,uVar5);
  }
  uVar4 = *(undefined2 *)&DAT_1610_07f6;
  SETSYSTEMPALETTEUSE((uint *)&UINT_1610_1740,2);
  if (*(int *)&DAT_1610_0790 != 0) {
    FUN_11b8_1178(0);
    *(undefined2 *)&DAT_1610_0790 = 0;
  }
  *(undefined2 *)&DAT_1610_0798 = 0;
  iVar3 = FUN_1068_0092(1);
  RELEASEDC(0x1068,*(undefined2 *)&DAT_1610_07f6);
  *(undefined2 *)&DAT_1610_07f6 = uVar1;
  if (iVar3 != 0) {
    FUN_1600_19c4(param_1,uVar4);
  }
  return 1;
}


