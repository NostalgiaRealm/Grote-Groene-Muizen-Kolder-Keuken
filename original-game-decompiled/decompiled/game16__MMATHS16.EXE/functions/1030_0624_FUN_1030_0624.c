
/* ==== FUN_1030_0624 @ 1030:0624 ==== 
 * signature: undefined __stdcall16far FUN_1030_0624(void)
 * body: 1030:0624-1030:067c;1030:067e-1030:06e7
 */

void __stdcall16far FUN_1030_0624(char param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_2a [26];
  int local_10;
  int local_e;
  undefined4 local_c;
  undefined2 local_6;
  char local_3;
  
  local_6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar2 = (int)DAT_1610_29f8;
  iVar1 = *(int *)(iVar2 + 0x16f0);
  if (iVar1 != 0) {
    iVar3 = iVar1 * 0x18 + iVar2;
    local_c = *(undefined4 *)(iVar3 + 0x5ea);
    local_3 = param_1;
    if (param_1 == '\0') {
      if ((*(int *)(iVar3 + 0xc1a) == (int)local_c) &&
         (*(int *)(iVar3 + 0xc1c) == *(int *)(iVar3 + 0x5ec))) {
        local_3 = '\0';
      }
      else {
        local_3 = '\x01';
      }
      if (local_3 == '\0') {
        FUN_1010_0db0(local_2a,unaff_SS,iVar2,local_6,0,0,0x28,iVar1);
        local_3 = local_e == 0 && local_10 == 0;
      }
    }
    if (local_3 != '\0') {
      uVar4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      if (*(int *)((int)DAT_1610_29f8 + 0x16ee) != 0) {
        FUN_1068_016e(0xffff,0xffff,iVar1 * 8 + (int)DAT_1610_29f8 + 0x10f8,uVar4);
      }
      FUN_14d8_0b70(0,(int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
    }
  }
  return;
}


