
/* ==== FUN_11b8_29fc @ 11b8:29fc ==== 
 * signature: undefined __cdecl16far FUN_11b8_29fc(void)
 * body: 11b8:29fc-11b8:2a68;11b8:2a6a-11b8:2a7a
 */

void __cdecl16far FUN_11b8_29fc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if (*(char *)((int)DAT_1610_29f0 + 0x39f) == '\0') {
    *(undefined1 *)((int)DAT_1610_29f0 + 0x39f) = 1;
    *(undefined1 *)((int)DAT_1610_29f0 + 0x3a0) = 1;
    if (DAT_1610_286e == '\0') {
      FUN_1038_0000(0xd);
    }
    *(undefined1 *)((int)DAT_1610_29f0 + 0x39f) = 0;
    FUN_11b8_2abc(0,(int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
    uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    iVar2 = (int)DAT_1610_29f8;
    uVar1 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1468 + iVar2);
    FUN_1018_06ae(iVar2,uVar3,0x70d4,0x1608,
                  *(undefined4 *)((int)(undefined2 *)&DAT_1610_1464 + iVar2),(int)uVar1,
                  (int)((ulong)uVar1 >> 0x10),0x2d);
    if (DAT_1610_286e == '\0') {
      FUN_1018_040a(0,0xffff);
    }
    else {
      FUN_12c8_0d7c();
    }
  }
  FUN_1198_179c();
  return;
}


