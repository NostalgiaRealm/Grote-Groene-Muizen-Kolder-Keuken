
/* ==== FUN_11b8_254e @ 11b8:254e ==== 
 * signature: undefined __cdecl16far FUN_11b8_254e(void)
 * body: 11b8:254e-11b8:257a;11b8:257c-11b8:2596;11b8:2598-11b8:25a3
 */

int __cdecl16far FUN_11b8_254e(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (*(char *)0x913c != '\0') {
    uVar4 = (undefined2)((ulong)*DAT_1610_2a18 >> 0x10);
    iVar3 = (int)*DAT_1610_2a18;
    iVar1 = *(int *)(iVar3 + 4);
    if (-1 < iVar1) {
      if (iVar1 < 2) {
        uVar2 = *(undefined4 *)*(undefined4 *)(iVar3 + 0x16);
        DAT_1610_2d9a = (1 << (*(byte *)((int)uVar2 + 0x20) & 0x1f)) + -1;
        return DAT_1610_2d9a;
      }
      if (iVar1 == 2) {
        DAT_1610_2d9a = 0xff;
        return 0xff;
      }
    }
  }
  DAT_1610_2d9a = 1;
  return 1;
}


