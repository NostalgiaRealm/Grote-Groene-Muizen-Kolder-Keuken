
/* ==== FUN_1290_04fe @ 1290:04fe ==== 
 * signature: undefined __cdecl16far FUN_1290_04fe(void)
 * body: 1290:04fe-1290:0535
 */

void __cdecl16far FUN_1290_04fe(void)

{
  int iVar1;
  undefined2 uVar2;
  
  if (DAT_1610_0d52 != '\0') {
    FUN_1038_0000(0xc);
    uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    iVar1 = (int)DAT_1610_29f8;
    FUN_1018_06ae(iVar1,uVar2,0x70d4,0x1608,
                  *(undefined4 *)((int)(undefined2 *)&DAT_1610_1464 + iVar1),
                  *(undefined4 *)((int)(undefined2 *)&DAT_1610_1468 + iVar1),0x2c);
    FUN_1038_00c4();
    DAT_1610_2e26 = 0;
  }
  return;
}


