
/* ==== FUN_1218_0f70 @ 1218:0f70 ==== 
 * signature: undefined __stdcall16far FUN_1218_0f70(void)
 * body: 1218:0f70-1218:100e
 */

void __stdcall16far FUN_1218_0f70(int param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_2a [38];
  undefined2 local_4;
  
  local_4 = *(undefined2 *)(param_1 + 0xe);
  cVar1 = FUN_1218_0d98(param_1,param_2,*(undefined2 *)(param_1 + 0xc),local_4,local_2a,unaff_SS);
  if (cVar1 != '\0') {
    cVar1 = FUN_1050_2096(4,*(undefined4 *)((int)*(undefined4 *)(param_1 + 0xc) + 0x20));
    if (cVar1 == '\0') {
      FUN_10b0_1038(0,DAT_1610_29f8);
    }
    else {
      FUN_1030_07c8(DAT_1610_29f8);
      cVar1 = FUN_1030_09c6();
      if ((cVar1 != '\0') && (*(char *)((int)DAT_1610_29f0 + 0x38f) != '\0')) {
        FUN_10b0_1038(0,DAT_1610_29f8);
        uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
        if (*(char *)((int)DAT_1610_29f8 + 0x1704) != '\0') {
          FUN_1110_14d4((int)DAT_1610_29f8,uVar2);
        }
        FUN_1038_00c4();
      }
    }
    FUN_1168_0844(local_2a,unaff_SS);
  }
  return;
}


