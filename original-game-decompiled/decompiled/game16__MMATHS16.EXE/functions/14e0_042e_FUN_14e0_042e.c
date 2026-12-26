
/* ==== FUN_14e0_042e @ 14e0:042e ==== 
 * signature: undefined __stdcall16far FUN_14e0_042e(void)
 * body: 14e0:042e-14e0:048a;14e0:048c-14e0:0492
 */

uint __stdcall16far FUN_14e0_042e(undefined1 param_1,uint param_2,uint param_3)

{
  uint in_AX;
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  if (0 < (int)param_2) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
    in_AX = param_2;
    if ((((int)param_2 <= *(int *)(iVar2 + 8)) && (0 < (int)param_3)) &&
       (in_AX = param_3,
       (int)param_3 <=
       *(int *)((int)*DAT_1610_0cc8 + *(int *)(param_2 * 0x18 + iVar2 + 8) * 0x166 + 0xe))) {
      uVar4 = FUN_1010_0122(param_2,param_3);
      uVar1 = FUN_1150_0f94(param_1,uVar4);
      return uVar1;
    }
  }
  return in_AX & 0xff00;
}


