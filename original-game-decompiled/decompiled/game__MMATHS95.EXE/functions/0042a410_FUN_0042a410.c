
/* ==== FUN_0042a410 @ 0042a410 ==== 
 * signature: undefined __stdcall FUN_0042a410(undefined4 param_1)
 * body: 0042a410-0042a4cd
 */

void FUN_0042a410(int param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = **(int **)(*DAT_0051a670 + -0x14a +
                    *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166);
  if ((0xffff < param_1) && ((int)param_1._2_2_ < *(int *)(iVar3 + 8))) {
    FUN_0040a110(param_1);
    psVar1 = (short *)(iVar3 + 0x1c + param_1._2_2_ * 2);
    sVar2 = *psVar1;
    if (0 < sVar2) {
      *psVar1 = 0;
      iVar4 = *(int *)(*DAT_0051a670 + -0x152 +
                      *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166) +
              sVar2 * 0x40;
      *(undefined1 *)(iVar4 + 0xe) = 0;
      *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(iVar3 + 0x18);
      *(short *)(iVar3 + 0x18) = sVar2;
      FUN_00426920((short)param_1);
    }
  }
  return;
}


