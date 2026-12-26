
/* ==== FUN_13d0_0952 @ 13d0:0952 ==== 
 * signature: undefined __stdcall16far FUN_13d0_0952(void)
 * body: 13d0:0952-13d0:09e6;13d0:09e8-13d0:09fe;13d0:0a00-13d0:0a72;13d0:0a74-13d0:0b04
 */

void __stdcall16far FUN_13d0_0952(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined1 local_226 [278];
  undefined1 local_110 [264];
  undefined2 local_8;
  int local_6;
  char local_4;
  char local_3;
  
  local_8 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  local_6 = FUN_13a8_0000(0xf0002,*(undefined4 *)(iVar3 + 0x20));
  DAT_1610_2d6a = 0;
  cVar1 = FUN_13d0_0000(iVar3,local_8);
  if ((cVar1 == '\0') && ((*(byte *)(iVar3 + 0xc) & 0x40) == 0)) {
    iVar2 = FUN_1250_0d6a(local_226,unaff_SS,((undefined4 *)param_1)[1],iVar3,local_8);
    if (iVar2 == 0) {
      FUN_1170_0f02(local_110,unaff_SS,local_226,unaff_SS);
      lVar4 = FUN_14a8_15ae(local_226,unaff_SS);
      local_3 = lVar4 == 0x2e4d4f56;
      local_4 = lVar4 == 0x2e415649;
      if (!(bool)local_4) {
        FUN_1600_2bb2(0,0xf0002,iVar3 + 0x20,local_8);
        iVar2 = FUN_1440_00f2(local_226,unaff_SS,iVar3,local_8);
        if (iVar2 == 0) {
          local_3 = '\x01';
        }
      }
      if (local_3 == '\0') {
        FUN_1600_2bb2(1,0xf0002,iVar3 + 0x20,local_8);
        iVar2 = FUN_13c0_187c(local_226,unaff_SS,iVar3,local_8);
        if (iVar2 == 0) {
          local_4 = '\x01';
        }
      }
      else {
        FUN_14b0_046a(0x50001,iVar3 + 0x20,local_8);
      }
      if ((local_3 == '\0') && (local_4 == '\0')) {
        FUN_1600_2bb2((long)local_6,0xf0002,iVar3 + 0x20,local_8);
        iVar2 = -0x2b;
      }
      if ((iVar2 == 0) &&
         (lVar4 = FUN_13a8_0000(0xf0002,*(undefined4 *)(iVar3 + 0x20)), lVar4 != local_6)) {
        FUN_1220_0868();
      }
    }
    if (iVar2 != 0) {
      *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 0x40;
      DAT_1610_2d6a = iVar2;
    }
    FUN_1130_0d2a();
  }
  return;
}


