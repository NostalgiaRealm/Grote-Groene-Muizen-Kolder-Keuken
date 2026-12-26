
/* ==== FUN_1330_0664 @ 1330:0664 ==== 
 * signature: undefined __cdecl16far FUN_1330_0664(void)
 * body: 1330:0664-1330:06a9
 */

void __cdecl16far FUN_1330_0664(void)

{
  byte *pbVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  pbVar1 = (byte *)DAT_1610_07f2;
  if ((*DAT_1610_07f2 & 2) != 0) {
    FUN_1358_05b4(*(undefined4 *)0x902e,*(undefined2 *)(pbVar1 + 0xec),
                  *(undefined2 *)(pbVar1 + 0xea),0x903a,0x1608);
    return;
  }
  FUN_1358_058c(0x9032,0x1608,*(undefined2 *)(pbVar1 + 0xec),*(undefined2 *)(pbVar1 + 0xea),0x903a,
                0x1608);
  return;
}


