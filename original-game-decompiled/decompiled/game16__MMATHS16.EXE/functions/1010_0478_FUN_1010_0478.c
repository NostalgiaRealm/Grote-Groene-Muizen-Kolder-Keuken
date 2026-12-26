
/* ==== FUN_1010_0478 @ 1010:0478 ==== 
 * signature: undefined __cdecl16far FUN_1010_0478(void)
 * body: 1010:0478-1010:048c;1010:048e-1010:0517
 */

void __cdecl16far FUN_1010_0478(void)

{
  int iVar1;
  undefined2 uVar2;
  
  if (DAT_1610_07f2 == (byte *)0x0) {
    DAT_1610_07f6 = 0;
  }
  else {
    DAT_1610_07f6 = *(undefined2 *)((byte *)DAT_1610_07f2 + 8);
  }
  uVar2 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar1 = (int)DAT_1610_2944;
  if (((*(int *)(iVar1 + 6) < 0) && (*(long *)(iVar1 + 2) != 0)) &&
     (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 2) + 0xe) == -0x4000)) {
    if (((*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 2) + 0x32) & 0x20) == 0) ||
       (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 2) + 0x34) == 0)) {
      DAT_1610_07e6 = 0;
    }
    else {
      DAT_1610_07e6 = 1;
    }
    if (DAT_1610_07e6 != 0) {
      FUN_1018_0000(*(undefined4 *)*(undefined4 *)(iVar1 + 2));
    }
  }
  else {
    DAT_1610_07e6 = 0;
  }
  if (DAT_1610_07e6 != 0) {
    *DAT_1610_07f2 = *DAT_1610_07f2 | 0x80;
  }
  return;
}


