
/* ==== FUN_13a8_0706 @ 13a8:0706 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0706(void)
 * body: 13a8:0706-13a8:07aa;13a8:07ac-13a8:07b2
 */

uint __stdcall16far FUN_13a8_0706(int param_1,int param_2,undefined2 param_3)

{
  uint in_AX;
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  long lVar4;
  
  param_2 = param_1 * 0x18 + param_2;
  if ((*(char *)(param_2 + 0x5e8) == '\x10') && (0 < *(int *)(param_2 + 0x5ea))) {
    in_AX = *(uint *)(param_2 + 0x5ea);
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (((int)in_AX <= *(int *)(iVar1 + 8)) &&
       ((0 < *(int *)(param_2 + 0x5ec) &&
        (in_AX = *(uint *)(param_2 + 0x5ec),
        (int)in_AX <=
        *(int *)((int)*DAT_1610_0cc8 +
                 *(int *)(iVar1 + *(int *)(param_2 + 0x5ea) * 0x18 + 8) * 0x166 + 0xe))))) {
      uVar3 = FUN_1010_0122(*(undefined4 *)(param_2 + 0x5ea));
      uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
      in_AX = (uint)uVar3;
      if (*(char *)(in_AX + 0xe) == '\n') {
        lVar4 = FUN_13a8_0000(0xf0002,*(undefined4 *)(in_AX + 0x20));
        in_AX = (uint)lVar4;
        if (lVar4 == 1) {
          return 1;
        }
      }
    }
  }
  return in_AX & 0xff00;
}


